/*
 * XREFs of HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0006520
 * Callers:
 *     HidFdoRunTimePolicyEngine @ 0x1C0004560 (HidFdoRunTimePolicyEngine.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0004F50 (HidpIrpMajorDeviceControl.c)
 *     HidpSubmitInterruptRead @ 0x1C0006860 (HidpSubmitInterruptRead.c)
 *     HidpInterruptWriteComplete @ 0x1C0006A40 (HidpInterruptWriteComplete.c)
 *     HidpFdoSetIoStateToPass @ 0x1C00074C0 (HidpFdoSetIoStateToPass.c)
 *     HIDSM_ReleasingPowerReferenceWithWakePending @ 0x1C000B7E0 (HIDSM_ReleasingPowerReferenceWithWakePending.c)
 *     HidpFdoResumeIdleForIo @ 0x1C0019F54 (HidpFdoResumeIdleForIo.c)
 *     HidpFdoSetIoStateToFailAndFlushSentIo @ 0x1C001A124 (HidpFdoSetIoStateToFailAndFlushSentIo.c)
 *     HidpFdoStopIdleForIo @ 0x1C001A1D4 (HidpFdoStopIdleForIo.c)
 *     PowerDelayedCancelRoutine @ 0x1C001A600 (PowerDelayedCancelRoutine.c)
 *     CheckAndRecoverFromStopS0IdleLeak @ 0x1C001AAD4 (CheckAndRecoverFromStopS0IdleLeak.c)
 * Callees:
 *     WPP_RECORDER_SF_qLDDLlll @ 0x1C0004420 (WPP_RECORDER_SF_qLDDLlll.c)
 *     WPP_RECORDER_SF_qLDqDLlll @ 0x1C0006710 (WPP_RECORDER_SF_qLDqDLlll.c)
 *     HidpDbgBreak @ 0x1C0015BE0 (HidpDbgBreak.c)
 *     WPP_RECORDER_SF_qLDD @ 0x1C001B36C (WPP_RECORDER_SF_qLDD.c)
 */

__int64 __fastcall HidpFdoReleasePoFxPowerReferenceWithTag(__int64 a1, int a2, char a3)
{
  int v3; // edi
  int v5; // eax
  int v7; // eax
  int v8; // r9d

  v3 = a2;
  if ( a2 != 8 )
  {
    if ( a2 == 4 )
    {
      v7 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 1784));
      if ( v7 < 0 )
        return HidpDbgBreak("A PoFx reference is being released for ResetIdleTimer even though none are pending");
      if ( !v7 && *(_QWORD *)(a1 + 1944) )
        SleepstudyHelper_ComponentInactive();
      if ( !LOWORD(WPP_GLOBAL_Control->DeviceType) )
        return PoFxIdleComponent(*(_QWORD *)(a1 + 624), 0LL, 2LL);
      v8 = 61;
      LOBYTE(a2) = 5;
    }
    else
    {
      if ( a2 == 16 )
      {
        if ( _InterlockedDecrement((volatile signed __int32 *)(a1 + 1792)) < 0 )
          return HidpDbgBreak("A PoFx reference is being released for client request even though none are pending");
      }
      else
      {
        if ( a2 == 1 && *(_QWORD *)(a1 + 1960) )
          SleepstudyHelper_ComponentInactive();
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_qLDD(*(_QWORD *)(a1 + 600), a2, a3, 59);
        a2 = ~v3;
        _m_prefetchw((const void *)(a1 + 1780));
        if ( (v3 & _InterlockedAnd((volatile signed __int32 *)(a1 + 1780), ~v3)) != v3 )
          return HidpDbgBreak("A PoFx is being released for a reason for which there is none pending");
      }
      v8 = 62;
      LOBYTE(a2) = 4;
    }
    WPP_RECORDER_SF_qLDDLlll(*(_QWORD *)(a1 + 600), a2, a3, v8);
    return PoFxIdleComponent(*(_QWORD *)(a1 + 624), 0LL, 2LL);
  }
  v5 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 1788));
  if ( v5 >= 0 )
  {
    if ( !v5 )
    {
      if ( *(_QWORD *)(a1 + 1952) )
        SleepstudyHelper_ComponentInactive();
    }
    WPP_RECORDER_SF_qLDqDLlll(*(_QWORD *)(a1 + 600), a2, a3, 60);
    return PoFxIdleComponent(*(_QWORD *)(a1 + 624), 0LL, 2LL);
  }
  return HidpDbgBreak("A PoFx reference is being released for IO even though none are pending");
}
