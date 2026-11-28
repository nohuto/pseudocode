/*
 * XREFs of ?TestQueryData@ProcessTestManager@details@tip@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@@@Z @ 0x1800AE584
 * Callers:
 *     ??$FailTests@VProcessTestManager@details@tip@@@details@tip@@YAXAEAVProcessTestManager@01@GAEBV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@@Z @ 0x18009DEB8 (--$FailTests@VProcessTestManager@details@tip@@@details@tip@@YAXAEAVProcessTestManager@01@GAEBV-$.c)
 *     TestQueryData @ 0x1800B25F0 (TestQueryData.c)
 * Callees:
 *     ?ReleaseTestHandle@ProcessTestManager@details@tip@@AEAAXAEAUProcessTestData@23@@Z @ 0x1800ACF38 (-ReleaseTestHandle@ProcessTestManager@details@tip@@AEAAXAEAUProcessTestData@23@@Z.c)
 *     ?TestQueryDataHelper@ProcessTestManager@details@tip@@AEAAHAEAUProcessTestData@23@W4TestQueryOptions@@IAEAUTestInfo@@@Z @ 0x1800AE7A0 (-TestQueryDataHelper@ProcessTestManager@details@tip@@AEAAHAEAUProcessTestData@23@W4TestQueryOpti.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x1800B177C (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     ReleaseSRWLockExclusive_0 @ 0x1800B2D74 (ReleaseSRWLockExclusive_0.c)
 */

__int64 __fastcall tip::details::ProcessTestManager::TestQueryData(RTL_SRWLOCK *a1, __int64 a2, char a3)
{
  __int64 v6; // rcx
  unsigned int DataHelper; // ebp
  RTL_SRWLOCK *v8; // rcx
  PSRWLOCK SRWLock; // [rsp+48h] [rbp+10h] BYREF

  if ( (a3 & 6) == 0 )
    return tip::details::ProcessTestManager::TestQueryDataHelper(a1);
  RtlAcquireSRWLockExclusive(a1);
  DataHelper = tip::details::ProcessTestManager::TestQueryDataHelper(v6);
  if ( (a3 & 8) != 0 )
  {
    v8 = *(RTL_SRWLOCK **)(a2 + 80);
    *(_QWORD *)(a2 + 80) = 0LL;
    SRWLock = v8;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
      &SRWLock,
      0LL);
    if ( SRWLock )
      ReleaseSRWLockExclusive_0(SRWLock);
  }
  tip::details::ProcessTestManager::ReleaseTestHandle(
    (tip::details::ProcessTestManager *)a1,
    (struct tip::details::ProcessTestData *)a2);
  if ( a1 )
    ReleaseSRWLockExclusive_0(a1);
  return DataHelper;
}
