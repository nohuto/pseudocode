/*
 * XREFs of PciBus_ProcessDeferredPmeEvents @ 0x1C001498C
 * Callers:
 *     PciBus_PoFxActive @ 0x1C0009C70 (PciBus_PoFxActive.c)
 *     PciBus_S0D0 @ 0x1C0014BB0 (PciBus_S0D0.c)
 *     PciBus_StirringD0 @ 0x1C0015260 (PciBus_StirringD0.c)
 * Callees:
 *     <none>
 */

void __fastcall PciBus_ProcessDeferredPmeEvents(__int64 a1)
{
  char v1; // si
  _QWORD *v3; // rdx
  _DWORD *v4; // rax
  __int64 v5; // rdi
  KIRQL v6; // al

  v1 = 0;
  if ( (*(_DWORD *)(a1 + 656) & 0x10000LL) != 0 )
  {
    v3 = *(_QWORD **)(a1 + 96);
    while ( *(_QWORD *)(*(_QWORD *)(*v3 + 56LL) + 96LL) )
    {
      v3 = *(_QWORD **)(*(_QWORD *)(*v3 + 56LL) + 96LL);
      v4 = (_DWORD *)v3[84];
      if ( v4 )
      {
        if ( *v4 == 4 )
          break;
      }
    }
    v5 = v3[84];
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 16LL) + 512LL));
    if ( !*(_BYTE *)(v5 + 1385) )
    {
      *(_DWORD *)(v5 + 1408) = 1;
      v1 = 1;
      *(_BYTE *)(v5 + 1385) = 1;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 16LL) + 512LL), v6);
    if ( v1 )
    {
      if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(**(_QWORD **)(v5 + 8) + 24LL), (PVOID)0x20656D50, File, 1u, 0x20u) >= 0 )
      {
        ExInterlockedInsertTailList(
          (PLIST_ENTRY)(*(_QWORD *)(a1 + 88) + 1104LL),
          (PLIST_ENTRY)(v5 + 1392),
          (PKSPIN_LOCK)(*(_QWORD *)(a1 + 88) + 1256LL));
        KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 88) + 1264LL), 0, 0);
      }
    }
  }
}
