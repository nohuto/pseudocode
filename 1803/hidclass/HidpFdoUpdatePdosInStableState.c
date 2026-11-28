/*
 * XREFs of HidpFdoUpdatePdosInStableState @ 0x1C0015DCC
 * Callers:
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x1C0013464 (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HidpPdoPowerUpPoCompletion @ 0x1C0014640 (HidpPdoPowerUpPoCompletion.c)
 *     HIDSM_SendingD0ResumingFromS0Idle @ 0x1C0017B50 (HIDSM_SendingD0ResumingFromS0Idle.c)
 *     HidpStartCollectionPDO @ 0x1C002B144 (HidpStartCollectionPDO.c)
 *     HidpStartDevice @ 0x1C002B390 (HidpStartDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C001201C (WPP_RECORDER_SF_qd_ea_1C001201C.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0015054 (HidFdoRunTimePolicyEngine.c)
 */

void __fastcall HidpFdoUpdatePdosInStableState(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // al
  int v6; // edx
  int v7; // r8d
  KIRQL NewIrql; // [rsp+58h] [rbp+10h] BYREF

  v2 = (KSPIN_LOCK *)(a1 + 1696);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1696));
  v7 = 0;
  NewIrql = v5;
  if ( a2 == 1 )
    v7 = 512;
  *(_DWORD *)(a1 + 1680) = *(_DWORD *)(a1 + 1680) & 0xFFFFFDFF | v7;
  LOBYTE(v6) = 4;
  WPP_RECORDER_SF_qd(
    *(_QWORD *)(a1 + 600),
    v6,
    9,
    47,
    (__int64)&WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids,
    *(_QWORD *)a1,
    a2);
  if ( *(_QWORD *)(a1 + 1888) )
  {
    if ( (*(_DWORD *)(a1 + 1680) & 0x200) != 0 )
      SleepstudyHelper_ComponentInactive();
    else
      SleepstudyHelper_ComponentActive();
  }
  HidFdoRunTimePolicyEngine(a1, &NewIrql);
  KeReleaseSpinLock(v2, NewIrql);
}
