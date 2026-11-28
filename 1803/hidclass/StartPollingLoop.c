/*
 * XREFs of StartPollingLoop @ 0x1C0010D8C
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0001E00 (HidpIrpMajorDeviceControl.c)
 *     HidpStartCollectionPDO @ 0x1C002B144 (HidpStartCollectionPDO.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall StartPollingLoop(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // r12
  KSPIN_LOCK *v5; // rbp
  KIRQL v7; // bl

  v3 = *(unsigned int *)(a2 + 4);
  v5 = (KSPIN_LOCK *)(a2 + 192);
  if ( a3 )
  {
    *(_QWORD *)(a2 + 184) = a2 + 176;
    *(_QWORD *)(a2 + 176) = a2 + 176;
    KeInitializeSpinLock((PKSPIN_LOCK)(a2 + 192));
    KeInitializeTimer((PKTIMER)(a2 + 48));
  }
  v7 = KeAcquireSpinLockRaiseToDpc(v5);
  KeInitializeDpc(
    (PRKDPC)(a2 + 112),
    (PKDEFERRED_ROUTINE)HidpPolledTimerDpc,
    (PVOID)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8 * v3) + 32LL));
  KeReleaseSpinLock(v5, v7);
  return KeSetTimer(
           (PKTIMER)(a2 + 48),
           (LARGE_INTEGER)((unsigned int)(-10000 * *(_DWORD *)(a2 + 40)) | 0xFFFFFFFF00000000uLL),
           (PKDPC)(a2 + 112));
}
