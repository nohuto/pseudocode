/*
 * XREFs of PciBus_PoFxDripsWatchdogCallback @ 0x1C0014870
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_I @ 0x1C0016178 (WPP_RECORDER_SF_I.c)
 */

void __fastcall PciBus_PoFxDripsWatchdogCallback(__int64 a1, int a2, int a3, int a4)
{
  KIRQL v5; // si

  WPP_RECORDER_SF_I(*(_QWORD *)(a1 + 808), a2, a3, a4);
  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 24), (PVOID)0x67685744, File, 1u, 0x20u) >= 0 )
  {
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 536));
    if ( (*(_QWORD *)(a1 + 680) & 0x100000000LL) != 0 )
    {
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 24), (PVOID)0x67685744, 0x20u);
    }
    else
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 680), 0x100000000uLL);
      ExInterlockedInsertTailList(
        (PLIST_ENTRY)(*(_QWORD *)(a1 + 88) + 1232LL),
        (PLIST_ENTRY)(a1 + 496),
        (PKSPIN_LOCK)(*(_QWORD *)(a1 + 88) + 1256LL));
      KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 88) + 1480LL), 0, 0);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 536), v5);
  }
}
