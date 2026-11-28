/*
 * XREFs of HidpFdoUpdatePdosInStableState @ 0x1C0009290
 * Callers:
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x1C000A064 (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HIDSM_SendingD0ResumingFromS0Idle @ 0x1C000ABD0 (HIDSM_SendingD0ResumingFromS0Idle.c)
 *     HidpPdoPowerUpPoCompletion @ 0x1C000B470 (HidpPdoPowerUpPoCompletion.c)
 *     HidpStartDevice @ 0x1C002E170 (HidpStartDevice.c)
 *     HidpStartCollectionPDO @ 0x1C002EBF0 (HidpStartCollectionPDO.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x1C0004560 (HidFdoRunTimePolicyEngine.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00091B0 (WPP_RECORDER_SF_qd.c)
 */

void __fastcall HidpFdoUpdatePdosInStableState(__int64 a1, char a2)
{
  KIRQL v4; // al
  int v5; // edx
  int v6; // ecx
  KIRQL v7; // [rsp+58h] [rbp+10h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1704));
  v6 = 0;
  v7 = v4;
  if ( a2 == 1 )
    v6 = 512;
  *(_DWORD *)(a1 + 1680) = *(_DWORD *)(a1 + 1680) & 0xFFFFFDFF | v6;
  LOBYTE(v5) = 4;
  WPP_RECORDER_SF_qd(
    *(_QWORD *)(a1 + 600),
    v5,
    9,
    50,
    (__int64)&WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids,
    *(_QWORD *)a1,
    a2);
  if ( *(_QWORD *)(a1 + 1936) )
  {
    if ( (*(_DWORD *)(a1 + 1680) & 0x200) != 0 )
      SleepstudyHelper_ComponentInactive();
    else
      SleepstudyHelper_ComponentActive();
  }
  HidFdoRunTimePolicyEngine(a1, &v7);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1704), v7);
}
