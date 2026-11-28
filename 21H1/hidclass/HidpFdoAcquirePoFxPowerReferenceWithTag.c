/*
 * XREFs of HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0007C40
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0006680 (HidpIrpMajorDeviceControl.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0008330 (HidFdoRunTimePolicyEngine.c)
 *     HidpSubmitInterruptRead @ 0x1C0008D60 (HidpSubmitInterruptRead.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C000D240 (HidpFdoRegisterWithPoFx.c)
 *     HidpFdoStopIdleForIo @ 0x1C001C8F8 (HidpFdoStopIdleForIo.c)
 *     HIDSM_AcquiringPowerReference @ 0x1C001E200 (HIDSM_AcquiringPowerReference.c)
 *     HIDSM_WaitingForRequiredCallbackOrWaitWake @ 0x1C001E520 (HIDSM_WaitingForRequiredCallbackOrWaitWake.c)
 * Callees:
 *     WPP_RECORDER_SF_qLDqDLlll @ 0x1C00081E0 (WPP_RECORDER_SF_qLDqDLlll.c)
 *     WPP_RECORDER_SF_qLDDLlll @ 0x1C0008B30 (WPP_RECORDER_SF_qLDDLlll.c)
 *     HidpDbgBreak @ 0x1C0017B2C (HidpDbgBreak.c)
 *     WPP_RECORDER_SF_qLDD @ 0x1C001DBF4 (WPP_RECORDER_SF_qLDD.c)
 */

__int64 __fastcall HidpFdoAcquirePoFxPowerReferenceWithTag(__int64 a1, int a2, char a3)
{
  int v3; // edi
  int v5; // r9d
  signed __int32 v6; // eax
  signed __int32 v7; // ett

  v3 = a2;
  if ( a2 == 8 )
  {
    if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 1860)) == 1 && *(_QWORD *)(a1 + 2064) )
      SleepstudyHelper_ComponentActive();
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qLDqDLlll(*(_QWORD *)(a1 + 672), a2, a3, 59);
    return PoFxActivateComponent(*(_QWORD *)(a1 + 696), 0LL, 2LL);
  }
  if ( a2 == 4 )
  {
    if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 1856)) == 1 && *(_QWORD *)(a1 + 2056) )
      SleepstudyHelper_ComponentActive();
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v5 = 60;
      LOBYTE(a2) = 5;
LABEL_28:
      WPP_RECORDER_SF_qLDDLlll(*(_QWORD *)(a1 + 672), a2, a3, v5);
    }
  }
  else
  {
    if ( a2 == 16 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 1864));
    }
    else
    {
      if ( a2 == 1 && *(_QWORD *)(a1 + 2072) )
        SleepstudyHelper_ComponentActive();
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qLDD(*(_QWORD *)(a1 + 672), a2, a3, 58);
      _m_prefetchw((const void *)(a1 + 1852));
      v6 = *(_DWORD *)(a1 + 1852);
      do
      {
        v7 = v6;
        v6 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1852), v3 | v6, v6);
      }
      while ( v7 != v6 );
      if ( (v6 & v3) != 0 )
        HidpDbgBreak("A PoFx reference is being acquired for a reason for which there is already a reference acquired");
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = 61;
      LOBYTE(a2) = 4;
      goto LABEL_28;
    }
  }
  return PoFxActivateComponent(*(_QWORD *)(a1 + 696), 0LL, 2LL);
}
