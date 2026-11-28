/*
 * XREFs of IppRemoveReassembly @ 0x1C01787DC
 * Callers:
 *     IppReassemblyInterfaceCleanup @ 0x1C01783E0 (IppReassemblyInterfaceCleanup.c)
 *     IppReassemblyTimeout @ 0x1C0178574 (IppReassemblyTimeout.c)
 *     IppRemoveFromReassemblySet @ 0x1C0178730 (IppRemoveFromReassemblySet.c)
 * Callees:
 *     TtStopTimer @ 0x1C00906BC (TtStopTimer.c)
 */

void __fastcall IppRemoveReassembly(__int64 a1, __int64 a2)
{
  _RTL_DYNAMIC_HASH_TABLE *v4; // rcx
  __int64 *v5; // rdx

  if ( *(_DWORD *)(a2 + 64) == 1 )
    v4 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 8);
  else
    v4 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 48);
  RtlRemoveEntryHashTable(v4, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2, 0LL);
  v5 = (__int64 *)(a2 + 24);
  if ( (__int64 *)*v5 != v5 )
    TtStopTimer(*(_QWORD *)(a1 + 88), v5);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 96));
  *(_DWORD *)(a1 + 104) -= *(_DWORD *)(a2 + 72);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 96));
}
