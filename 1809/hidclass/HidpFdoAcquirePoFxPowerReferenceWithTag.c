/*
 * XREFs of HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0006340
 * Callers:
 *     HidFdoRunTimePolicyEngine @ 0x1C0004560 (HidFdoRunTimePolicyEngine.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0004F50 (HidpIrpMajorDeviceControl.c)
 *     HidpSubmitInterruptRead @ 0x1C0006860 (HidpSubmitInterruptRead.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C000972C (HidpFdoRegisterWithPoFx.c)
 *     HIDSM_AcquiringPowerReference @ 0x1C000B810 (HIDSM_AcquiringPowerReference.c)
 *     HidpFdoStopIdleForIo @ 0x1C001A1D4 (HidpFdoStopIdleForIo.c)
 *     HIDSM_WaitingForRequiredCallbackOrWaitWake @ 0x1C001C300 (HIDSM_WaitingForRequiredCallbackOrWaitWake.c)
 * Callees:
 *     WPP_RECORDER_SF_qLDDLlll @ 0x1C0004420 (WPP_RECORDER_SF_qLDDLlll.c)
 *     WPP_RECORDER_SF_qLDqDLlll @ 0x1C0006710 (WPP_RECORDER_SF_qLDqDLlll.c)
 *     HidpDbgBreak @ 0x1C0015BE0 (HidpDbgBreak.c)
 *     WPP_RECORDER_SF_qLDD @ 0x1C001B36C (WPP_RECORDER_SF_qLDD.c)
 */

__int64 __fastcall HidpFdoAcquirePoFxPowerReferenceWithTag(__int64 a1, unsigned int a2, char a3)
{
  unsigned int v3; // edi
  int v6; // r9d

  v3 = a2;
  if ( a2 == 8 )
  {
    if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 1788)) == 1 && *(_QWORD *)(a1 + 1952) )
      SleepstudyHelper_ComponentActive();
    WPP_RECORDER_SF_qLDqDLlll(*(_QWORD *)(a1 + 600), a2, a3, 56);
    return PoFxActivateComponent(*(_QWORD *)(a1 + 624), 0LL, 2LL);
  }
  if ( a2 != 4 )
  {
    if ( a2 == 16 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 1792));
    }
    else
    {
      if ( a2 == 1 && *(_QWORD *)(a1 + 1960) )
        SleepstudyHelper_ComponentActive();
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qLDD(*(_QWORD *)(a1 + 600), a2, a3, 55);
      _m_prefetchw((const void *)(a1 + 1780));
      if ( (_InterlockedOr((volatile signed __int32 *)(a1 + 1780), v3) & v3) != 0 )
        HidpDbgBreak("A PoFx reference is being acquired for a reason for which there is already a reference acquired");
    }
    v6 = 58;
    LOBYTE(a2) = 4;
    goto LABEL_20;
  }
  if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 1784)) == 1 && *(_QWORD *)(a1 + 1944) )
    SleepstudyHelper_ComponentActive();
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v6 = 57;
    LOBYTE(a2) = 5;
LABEL_20:
    WPP_RECORDER_SF_qLDDLlll(*(_QWORD *)(a1 + 600), a2, a3, v6);
  }
  return PoFxActivateComponent(*(_QWORD *)(a1 + 624), 0LL, 2LL);
}
