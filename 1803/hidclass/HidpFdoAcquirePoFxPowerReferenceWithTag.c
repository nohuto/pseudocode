/*
 * XREFs of HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0002790
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0001E00 (HidpIrpMajorDeviceControl.c)
 *     HidpSubmitInterruptRead @ 0x1C0009FDC (HidpSubmitInterruptRead.c)
 *     HidpFdoStopIdleForIo @ 0x1C0013C00 (HidpFdoStopIdleForIo.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0015054 (HidFdoRunTimePolicyEngine.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C0015970 (HidpFdoRegisterWithPoFx.c)
 *     HIDSM_AcquiringPowerReference @ 0x1C0017960 (HIDSM_AcquiringPowerReference.c)
 *     HIDSM_WaitingForRequiredCallbackOrWaitWake @ 0x1C0017E30 (HIDSM_WaitingForRequiredCallbackOrWaitWake.c)
 * Callees:
 *     WPP_RECORDER_SF_qLDqDLlll @ 0x1C0002930 (WPP_RECORDER_SF_qLDqDLlll.c)
 *     HidpDbgBreak @ 0x1C000BE04 (HidpDbgBreak.c)
 *     WPP_RECORDER_SF_qLDD @ 0x1C001601C (WPP_RECORDER_SF_qLDD.c)
 *     WPP_RECORDER_SF_qLDDLlll @ 0x1C00162CC (WPP_RECORDER_SF_qLDDLlll.c)
 */

__int64 __fastcall HidpFdoAcquirePoFxPowerReferenceWithTag(__int64 a1, unsigned int a2, char a3)
{
  unsigned int v3; // edi
  int v6; // r9d

  v3 = a2;
  if ( a2 == 8 )
  {
    if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 1772)) == 1 && *(_QWORD *)(a1 + 1904) )
      SleepstudyHelper_ComponentActive();
    WPP_RECORDER_SF_qLDqDLlll(*(_QWORD *)(a1 + 600), a2, a3, 53);
    return PoFxActivateComponent(*(_QWORD *)(a1 + 624), 0LL, 2LL);
  }
  if ( a2 != 4 )
  {
    if ( a2 == 16 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 1776));
    }
    else
    {
      if ( a2 == 1 && *(_QWORD *)(a1 + 1912) )
        SleepstudyHelper_ComponentActive();
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qLDD(*(_QWORD *)(a1 + 600), a2, a3, 52);
      _m_prefetchw((const void *)(a1 + 1764));
      if ( (_InterlockedOr((volatile signed __int32 *)(a1 + 1764), v3) & v3) != 0 )
        HidpDbgBreak("A PoFx reference is being acquired for a reason for which there is already a reference acquired");
    }
    v6 = 55;
    LOBYTE(a2) = 4;
    goto LABEL_23;
  }
  if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 1768)) == 1 && *(_QWORD *)(a1 + 1896) )
    SleepstudyHelper_ComponentActive();
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v6 = 54;
    LOBYTE(a2) = 5;
LABEL_23:
    WPP_RECORDER_SF_qLDDLlll(*(_QWORD *)(a1 + 600), a2, a3, v6);
  }
  return PoFxActivateComponent(*(_QWORD *)(a1 + 624), 0LL, 2LL);
}
