/*
 * XREFs of ReleaseSRWLockExclusive_0 @ 0x1800B2D74
 * Callers:
 *     ??$_Freenode@U?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@std@@SAXAEAU?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@PEAU01@@Z @ 0x1800A6CB0 (--$_Freenode@U-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@.c)
 *     ??1key_cache@TipRegistryStorage@details@tip@@QEAA@XZ @ 0x1800AAA50 (--1key_cache@TipRegistryStorage@details@tip@@QEAA@XZ.c)
 *     ?EnsureRootKey@TipRegistryStorage@details@tip@@AEAA_NXZ @ 0x1800AB630 (-EnsureRootKey@TipRegistryStorage@details@tip@@AEAA_NXZ.c)
 *     ?OpenTestKey@TipRegistryStorage@details@tip@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x1800AC27C (-OpenTestKey@TipRegistryStorage@details@tip@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     ?Record@TestReportingCache@details@tip@@QEAA?AV?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@std@@XZ @ 0x1800ACC98 (-Record@TestReportingCache@details@tip@@QEAA-AV-$map@UAggregateReportId@details@tip@@UAggregateR.c)
 *     ?StartTimer@TestExpirationTimer@details@tip@@AEAAXXZ @ 0x1800ADB78 (-StartTimer@TestExpirationTimer@details@tip@@AEAAXXZ.c)
 *     ?TestCreate@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x1800ADC9C (-TestCreate@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST.c)
 *     ?TestCreate@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x1800ADDC4 (-TestCreate@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestP.c)
 *     ?TestExpirationTimerCallback@details@tip@@YA_NI@Z @ 0x1800ADE90 (-TestExpirationTimerCallback@details@tip@@YA_NI@Z.c)
 *     ?TestFailRemaining@ProcessTestManager@details@tip@@QEAAXW4TestKnownFailureReason@@@Z @ 0x1800ADFA4 (-TestFailRemaining@ProcessTestManager@details@tip@@QEAAXW4TestKnownFailureReason@@@Z.c)
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x1800AE01C (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__.c)
 *     ?TestOpen@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x1800AE280 (-TestOpen@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID.c)
 *     ?TestQueryData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@@@Z @ 0x1800AE3B4 (-TestQueryData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAHPEAUHTIP.c)
 *     ?TestQueryData@ProcessTestManager@details@tip@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@@@Z @ 0x1800AE584 (-TestQueryData@ProcessTestManager@details@tip@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTes.c)
 *     ?TestQueryDataHelper@ProcessTestManager@details@tip@@AEAAHAEAUProcessTestData@23@W4TestQueryOptions@@IAEAUTestInfo@@@Z @ 0x1800AE7A0 (-TestQueryDataHelper@ProcessTestManager@details@tip@@AEAAHAEAUProcessTestData@23@W4TestQueryOpti.c)
 *     ?TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x1800AE91C (-TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 *     ?TestUnlockData@ProcessTestManager@details@tip@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@@@Z @ 0x1800AEFA8 (-TestUnlockData@ProcessTestManager@details@tip@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAE.c)
 *     ?lock_exclusive_if_not_shutting_down@details@tip@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVsrwlock@4@@Z @ 0x1800B1098 (-lock_exclusive_if_not_shutting_down@details@tip@@YA-AV-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x1800B177C (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     TestClose @ 0x1800B2340 (TestClose.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall ReleaseSRWLockExclusive_0(PSRWLOCK SRWLock)
{
  RtlReleaseSRWLockExclusive(SRWLock);
}
