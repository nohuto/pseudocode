/*
 * XREFs of ?TestExpirationTimerCallback@details@tip@@YA_NI@Z @ 0x1800ADE90
 * Callers:
 *     <none>
 * Callees:
 *     ??$FailTests@V?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@@details@tip@@YAXAEAV?$DurableTestManager@VTipRegistryStorage@details@tip@@@01@GAEBV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@@Z @ 0x18009DD88 (--$FailTests@V-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@@details@tip@@.c)
 *     ??$FailTests@VProcessTestManager@details@tip@@@details@tip@@YAXAEAVProcessTestManager@01@GAEBV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@@Z @ 0x18009DEB8 (--$FailTests@VProcessTestManager@details@tip@@@details@tip@@YAXAEAVProcessTestManager@01@GAEBV-$.c)
 *     ??$FindExpiredTestsInMap@UStoredTestData@details@tip@@@details@tip@@YA_NAEBUExpiredTestContext@01@AEAV?$map@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@AEAV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@4@@Z @ 0x18009E0A0 (--$FindExpiredTestsInMap@UStoredTestData@details@tip@@@details@tip@@YA_NAEBUExpiredTestContext@0.c)
 *     ??0ExpiredTestContext@details@tip@@QEAA@XZ @ 0x1800AA2B8 (--0ExpiredTestContext@details@tip@@QEAA@XZ.c)
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x1800AD458 (-ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 *     ReleaseSRWLockExclusive_0 @ 0x1800B2D74 (ReleaseSRWLockExclusive_0.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x1800B2E88 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 */

bool __fastcall tip::details::TestExpirationTimerCallback(tip::details *this)
{
  int v1; // ebx
  PRTL_SRWLOCK v2; // rbx
  char v3; // si
  void *v4; // rdx
  PRTL_SRWLOCK v5; // rdi
  char v6; // bl
  void *v7; // rdx
  tip::details::ShutdownTestReporter *v8; // rcx
  PVOID P[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+30h] [rbp-30h]
  _BYTE v12[28]; // [rsp+38h] [rbp-28h] BYREF
  int v13; // [rsp+54h] [rbp-Ch]

  v1 = (int)this;
  tip::details::ExpiredTestContext::ExpiredTestContext((tip::details::ExpiredTestContext *)v12);
  v11 = 0LL;
  v13 = v1;
  v2 = tip::details::g_ptestsProcess;
  *(_OWORD *)P = 0LL;
  RtlAcquireSRWLockExclusive(tip::details::g_ptestsProcess);
  v3 = tip::details::FindExpiredTestsInMap<tip::details::StoredTestData>((__int64)v12, (__int64 **)&v2[1], (__int64)P);
  if ( v2 )
    ReleaseSRWLockExclusive_0(v2);
  tip::details::FailTests<tip::details::ProcessTestManager>((__int64)v2, 16404, (unsigned int **)P);
  if ( P[0] )
    tip::details_abi::RtlFreeFastFailOnErr(P[0], v4);
  v5 = tip::details::g_ptestsMachine;
  v11 = 0LL;
  *(_OWORD *)P = 0LL;
  RtlAcquireSRWLockExclusive(tip::details::g_ptestsMachine);
  v6 = tip::details::FindExpiredTestsInMap<tip::details::StoredTestData>((__int64)v12, (__int64 **)&v5[1], (__int64)P);
  if ( v5 )
    ReleaseSRWLockExclusive_0(v5);
  tip::details::FailTests<tip::details::DurableTestManager<tip::details::TipRegistryStorage>>(
    (int)v5,
    16404,
    (__int64)P);
  v8 = (tip::details::ShutdownTestReporter *)P[0];
  if ( P[0] )
    tip::details_abi::RtlFreeFastFailOnErr(P[0], v7);
  tip::details::ShutdownTestReporter::ReportCachedResults(v8);
  return v3 | v6;
}
