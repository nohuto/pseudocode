/*
 * XREFs of TipInitializeGlobals @ 0x1800B281C
 * Callers:
 *     TipInitialize @ 0x18009D260 (TipInitialize.c)
 * Callees:
 *     ??$InitGlobalWithStorage@V?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$DurableTestManager@VTipRegistryStorage@details@tip@@@0tip@@@Z @ 0x18009E278 (--$InitGlobalWithStorage@V-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@$$.c)
 *     ??$InitGlobalWithStorage@VProcessTestManager@details@tip@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVProcessTestManager@0tip@@@Z @ 0x18009E30C (--$InitGlobalWithStorage@VProcessTestManager@details@tip@@$$V@details@wil@@YAXW4WilInitializeCom.c)
 *     ??$InitGlobalWithStorage@VShutdownTestReporter@details@tip@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVShutdownTestReporter@0tip@@@Z @ 0x18009E3BC (--$InitGlobalWithStorage@VShutdownTestReporter@details@tip@@$$V@details@wil@@YAXW4WilInitializeC.c)
 *     ??$InitGlobalWithStorage@VTestExpirationTimer@details@tip@@P6A_NI@_E@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVTestExpirationTimer@0tip@@$$QEAP6A_NI@_E@Z @ 0x18009E408 (--$InitGlobalWithStorage@VTestExpirationTimer@details@tip@@P6A_NI@_E@details@wil@@YAXW4WilInitia.c)
 *     ??$InitGlobalWithStorage@VTestReportingCache@details@tip@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVTestReportingCache@0tip@@@Z @ 0x18009E468 (--$InitGlobalWithStorage@VTestReportingCache@details@tip@@$$V@details@wil@@YAXW4WilInitializeCom.c)
 */

void __fastcall TipInitializeGlobals(unsigned int a1, unsigned __int64 a2, __int64 a3)
{
  bool v4; // dl
  unsigned __int64 v5; // rdx
  bool v6; // dl
  __int64 v7; // rdx
  __int64 v8; // r8
  bool (__fastcall *v9)(tip::details *); // [rsp+38h] [rbp+10h] BYREF

  if ( a1 )
  {
    wil::details::InitGlobalWithStorage<tip::details::ProcessTestManager,>(a1, a2);
    wil::details::InitGlobalWithStorage<tip::details::DurableTestManager<tip::details::TipRegistryStorage>,>(a1);
    wil::details::InitGlobalWithStorage<tip::details::ShutdownTestReporter,>((tip::details::ShutdownTestReporter *)a1);
    wil::details::InitGlobalWithStorage<tip::details::TestReportingCache,>(a1, v6);
    v9 = tip::details::TestExpirationTimerCallback;
    ___InitGlobalWithStorage_VTestExpirationTimer_details_tip__P6A_NI__E_details_wil__YAXW4WilInitializeCommand_1_PEAXAEAPEAVTestExpirationTimer_0tip____QEAP6A_NI__E_Z(
      a1,
      v7,
      v8,
      &v9);
  }
  else
  {
    v9 = tip::details::TestExpirationTimerCallback;
    ___InitGlobalWithStorage_VTestExpirationTimer_details_tip__P6A_NI__E_details_wil__YAXW4WilInitializeCommand_1_PEAXAEAPEAVTestExpirationTimer_0tip____QEAP6A_NI__E_Z(
      0,
      a2,
      a3,
      &v9);
    wil::details::InitGlobalWithStorage<tip::details::TestReportingCache,>(0, v4);
    wil::details::InitGlobalWithStorage<tip::details::ShutdownTestReporter,>(0LL);
    wil::details::InitGlobalWithStorage<tip::details::DurableTestManager<tip::details::TipRegistryStorage>,>(0);
    wil::details::InitGlobalWithStorage<tip::details::ProcessTestManager,>(0, v5);
  }
}
