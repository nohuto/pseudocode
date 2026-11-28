/*
 * XREFs of ?Get@?$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ @ 0x18013C44C
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1801086E0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x18021EBDC (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1802261AC (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180227770 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV-$shar.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002B048 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetValueByInitType@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAE@Z @ 0x18013C4E4 (-GetValueByInitType@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AE.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned char>::Get(unsigned __int16 *a1)
{
  std::_Mutex_base *v2; // rdi
  const char *v3; // r9
  unsigned __int16 *i; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = (std::_Mutex_base *)(a1 + 4);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 4));
  for ( i = a1 + 44; ; ++i )
  {
    if ( i == a1 + 47 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x157,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v3);
      JUMPOUT(0x18013C4DDLL);
    }
    v7 = 0;
    if ( (unsigned __int8)Microsoft::Diagnostics::DynamicConfig<unsigned char>::GetValueByInitType(a1, *i, &v7) )
      break;
  }
  std::_Mutex_base::unlock(v2);
  return v7;
}
