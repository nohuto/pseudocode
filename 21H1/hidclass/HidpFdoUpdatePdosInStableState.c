/*
 * XREFs of HidpFdoUpdatePdosInStableState @ 0x1C000EAF0
 * Callers:
 *     HidpFdoSendD0IrpInS0Idle @ 0x1C001C3AC (HidpFdoSendD0IrpInS0Idle.c)
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x1C001C434 (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HidpPdoPowerUpPoCompletion @ 0x1C001CEE0 (HidpPdoPowerUpPoCompletion.c)
 *     HidpStartCollectionPDO @ 0x1C0031550 (HidpStartCollectionPDO.c)
 *     HidpStartDevice @ 0x1C0032830 (HidpStartDevice.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x1C0008330 (HidFdoRunTimePolicyEngine.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000A390 (WPP_RECORDER_SF_qd.c)
 */

void __fastcall HidpFdoUpdatePdosInStableState(__int64 a1, char a2)
{
  KIRQL v4; // al
  int v5; // edx
  int v6; // r8d
  KIRQL v7; // [rsp+58h] [rbp+10h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1776));
  v6 = 0;
  v7 = v4;
  if ( a2 == 1 )
    v6 = 512;
  *(_DWORD *)(a1 + 1752) = *(_DWORD *)(a1 + 1752) & 0xFFFFFDFF | v6;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 672),
      v5,
      9,
      52,
      (__int64)&WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids,
      *(_QWORD *)a1,
      a2);
  }
  if ( *(_QWORD *)(a1 + 2048) )
  {
    if ( (*(_DWORD *)(a1 + 1752) & 0x200) != 0 )
      SleepstudyHelper_ComponentInactive();
    else
      SleepstudyHelper_ComponentActive();
  }
  HidFdoRunTimePolicyEngine(a1, &v7);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1776), v7);
}
