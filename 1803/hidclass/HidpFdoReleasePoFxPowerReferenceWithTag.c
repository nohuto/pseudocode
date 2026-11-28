/*
 * XREFs of HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0002860
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0001E00 (HidpIrpMajorDeviceControl.c)
 *     HidpSubmitInterruptRead @ 0x1C0009FDC (HidpSubmitInterruptRead.c)
 *     HidpFdoResumeIdleForIo @ 0x1C00133A0 (HidpFdoResumeIdleForIo.c)
 *     HidpFdoSetIoStateToFailAndFlushSentIo @ 0x1C00137E0 (HidpFdoSetIoStateToFailAndFlushSentIo.c)
 *     HidpFdoSetIoStateToPass @ 0x1C001387C (HidpFdoSetIoStateToPass.c)
 *     HidpFdoStopIdleForIo @ 0x1C0013C00 (HidpFdoStopIdleForIo.c)
 *     PowerDelayedCancelRoutine @ 0x1C00148B0 (PowerDelayedCancelRoutine.c)
 *     CheckAndRecoverFromStopS0IdleLeak @ 0x1C0014FD8 (CheckAndRecoverFromStopS0IdleLeak.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0015054 (HidFdoRunTimePolicyEngine.c)
 *     HIDSM_ReleasingPowerReferenceWithWakePending @ 0x1C0017A50 (HIDSM_ReleasingPowerReferenceWithWakePending.c)
 * Callees:
 *     WPP_RECORDER_SF_qLDqDLlll @ 0x1C0002930 (WPP_RECORDER_SF_qLDqDLlll.c)
 *     HidpDbgBreak @ 0x1C000BE04 (HidpDbgBreak.c)
 *     WPP_RECORDER_SF_qLDD @ 0x1C001601C (WPP_RECORDER_SF_qLDD.c)
 *     WPP_RECORDER_SF_qLDDLlll @ 0x1C00162CC (WPP_RECORDER_SF_qLDDLlll.c)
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
      v7 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 1768));
      if ( v7 < 0 )
        return HidpDbgBreak("A PoFx reference is being released for ResetIdleTimer even though none are pending");
      if ( !v7 && *(_QWORD *)(a1 + 1896) )
        SleepstudyHelper_ComponentInactive();
      if ( !LOWORD(WPP_GLOBAL_Control->DeviceType) )
        return PoFxIdleComponent(*(_QWORD *)(a1 + 624), 0LL, 2LL);
      v8 = 58;
      LOBYTE(a2) = 5;
    }
    else
    {
      if ( a2 == 16 )
      {
        if ( _InterlockedDecrement((volatile signed __int32 *)(a1 + 1776)) < 0 )
          return HidpDbgBreak("A PoFx reference is being released for client request even though none are pending");
      }
      else
      {
        if ( a2 == 1 && *(_QWORD *)(a1 + 1912) )
          SleepstudyHelper_ComponentInactive();
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_qLDD(*(_QWORD *)(a1 + 600), a2, a3, 56);
        a2 = ~v3;
        _m_prefetchw((const void *)(a1 + 1764));
        if ( (v3 & _InterlockedAnd((volatile signed __int32 *)(a1 + 1764), ~v3)) != v3 )
          return HidpDbgBreak("A PoFx is being released for a reason for which there is none pending");
      }
      v8 = 59;
      LOBYTE(a2) = 4;
    }
    WPP_RECORDER_SF_qLDDLlll(*(_QWORD *)(a1 + 600), a2, a3, v8);
    return PoFxIdleComponent(*(_QWORD *)(a1 + 624), 0LL, 2LL);
  }
  v5 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 1772));
  if ( v5 >= 0 )
  {
    if ( !v5 )
    {
      if ( *(_QWORD *)(a1 + 1904) )
        SleepstudyHelper_ComponentInactive();
    }
    WPP_RECORDER_SF_qLDqDLlll(*(_QWORD *)(a1 + 600), a2, a3, 57);
    return PoFxIdleComponent(*(_QWORD *)(a1 + 624), 0LL, 2LL);
  }
  return HidpDbgBreak("A PoFx reference is being released for IO even though none are pending");
}
