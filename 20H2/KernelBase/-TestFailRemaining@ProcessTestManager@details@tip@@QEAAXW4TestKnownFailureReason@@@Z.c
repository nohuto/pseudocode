/*
 * XREFs of ?TestFailRemaining@ProcessTestManager@details@tip@@QEAAXW4TestKnownFailureReason@@@Z @ 0x1800ADFA4
 * Callers:
 *     ??$InitGlobalWithStorage@VProcessTestManager@details@tip@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVProcessTestManager@0tip@@@Z @ 0x18009E30C (--$InitGlobalWithStorage@VProcessTestManager@details@tip@@$$V@details@wil@@YAXW4WilInitializeCom.c)
 *     ?PsmStateChangeNotificationHandler@@YAXEPEAX0@Z @ 0x1800AC780 (-PsmStateChangeNotificationHandler@@YAXEPEAX0@Z.c)
 * Callees:
 *     ??$FailTests@VProcessTestManager@details@tip@@@details@tip@@YAXAEAVProcessTestManager@01@GAEBV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@@Z @ 0x18009DEB8 (--$FailTests@VProcessTestManager@details@tip@@@details@tip@@YAXAEAVProcessTestManager@01@GAEBV-$.c)
 *     ??$FindAllRunningTestsInMap@UProcessTestData@details@tip@@@details@tip@@YAXAEBV?$map@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@AEAV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@3@@Z @ 0x18009DFE4 (--$FindAllRunningTestsInMap@UProcessTestData@details@tip@@@details@tip@@YAXAEBV-$map@IU-$TestCas.c)
 *     ReleaseSRWLockExclusive_0 @ 0x1800B2D74 (ReleaseSRWLockExclusive_0.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x1800B2E88 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 */

void __fastcall tip::details::ProcessTestManager::TestFailRemaining(__int64 a1, __int16 a2)
{
  void *v4; // rdx
  PVOID P[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  v6 = 0LL;
  *(_OWORD *)P = 0LL;
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a1);
  tip::details::FindAllRunningTestsInMap<tip::details::ProcessTestData>((__int64 **)(a1 + 8), (__int64)P);
  if ( a1 )
    ReleaseSRWLockExclusive_0((PSRWLOCK)a1);
  tip::details::FailTests<tip::details::ProcessTestManager>(a1, a2, (unsigned int **)P);
  if ( P[0] )
    tip::details_abi::RtlFreeFastFailOnErr(P[0], v4);
}
