/*
 * XREFs of ?TestOpen@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x1800AE280
 * Callers:
 *     ??$FailTests@VProcessTestManager@details@tip@@@details@tip@@YAXAEAVProcessTestManager@01@GAEBV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@@Z @ 0x18009DEB8 (--$FailTests@VProcessTestManager@details@tip@@@details@tip@@YAXAEAVProcessTestManager@01@GAEBV-$.c)
 *     TestOpen @ 0x1800B2520 (TestOpen.c)
 * Callees:
 *     ??$FindLatestTestInMap@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IAEAV?$map@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@PEBU_GUID@@W4TestRetrievalOptions@@@Z @ 0x18009E1A0 (--$FindLatestTestInMap@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IAEAV-.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800AABDC (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?duplicate_string@details@tip@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800B08BC (-duplicate_string@details@tip@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AX.c)
 *     CoTaskMemFree @ 0x1800B2D10 (CoTaskMemFree.c)
 *     ReleaseSRWLockExclusive_0 @ 0x1800B2D74 (ReleaseSRWLockExclusive_0.c)
 */

_QWORD *__fastcall tip::details::ProcessTestManager::TestOpen(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rdi
  _DWORD *v10; // r14
  __int64 v11; // rsi
  RTL_SRWLOCK *v12; // rbx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 *v15; // rax
  __int64 v16; // rcx
  LPVOID pv[5]; // [rsp+20h] [rbp-28h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+8h] BYREF

  RtlAcquireSRWLockExclusive(a1);
  v8 = tip::details::FindLatestTestInMap<tip::details::StoredTestData>(a2, (__int64)&a1[1]);
  v9 = v8;
  if ( !v8 || (v10 = (_DWORD *)v8 + 15, (*((_DWORD *)v8 + 15) & 0x100) != 0) )
  {
    v9 = 0LL;
  }
  else
  {
    ++*(_DWORD *)v8;
    v11 = a5;
    if ( (a3 & 1) != 0 )
    {
      v12 = (RTL_SRWLOCK *)(v8 + 9);
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v8 + 9);
      v13 = *((unsigned int *)v9 + 10);
      v14 = v9[6];
      SRWLock = v12;
      v15 = (__int64 *)tip::details::duplicate_string(pv, v14, v13, v10);
      v16 = *v15;
      *v15 = 0LL;
      *(_QWORD *)(v11 + 24) = v16;
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      *(_DWORD *)(v11 + 16) = *((_DWORD *)v9 + 14);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
        v9 + 10,
        &SRWLock);
      if ( SRWLock )
        ReleaseSRWLockExclusive_0(SRWLock);
    }
    *(_OWORD *)v11 = *(_OWORD *)((char *)v9 + 12);
    *(_DWORD *)(v11 + 20) = *v10;
    *(_QWORD *)(v11 + 32) = v9[4];
    *(_DWORD *)(v11 + 40) = *((_DWORD *)v9 + 16);
    if ( (a3 & 0x200000) != 0 )
      *(_DWORD *)(v11 + 44) = *((_DWORD *)v9 + 10);
  }
  if ( a1 )
    ReleaseSRWLockExclusive_0(a1);
  return v9;
}
