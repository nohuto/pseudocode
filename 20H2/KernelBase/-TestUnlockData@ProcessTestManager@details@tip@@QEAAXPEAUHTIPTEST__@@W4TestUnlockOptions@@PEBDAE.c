/*
 * XREFs of ?TestUnlockData@ProcessTestManager@details@tip@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@@@Z @ 0x1800AEFA8
 * Callers:
 *     TestUnlockData @ 0x1800B27C0 (TestUnlockData.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800AAB6C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??A?$map@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@QEAAAEAU?$TestCase@UProcessTestData@details@tip@@@details@tip@@AEBI@Z @ 0x1800AAD10 (--A-$map@IU-$TestCase@UProcessTestData@details@tip@@@details@tip@@U-$less@I@std@@U-$allocator@U-.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800AAECC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@UProc.c)
 *     ?duplicate_string@details@tip@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800B08BC (-duplicate_string@details@tip@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AX.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x1800B177C (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     CoTaskMemFree @ 0x1800B2D10 (CoTaskMemFree.c)
 *     ReleaseSRWLockExclusive_0 @ 0x1800B2D74 (ReleaseSRWLockExclusive_0.c)
 */

void __fastcall tip::details::ProcessTestManager::TestUnlockData(void *a1, __int64 a2, char a3, __int64 a4, __int64 a5)
{
  PRTL_SRWLOCK v5; // r13
  _DWORD *v6; // r12
  __int64 v7; // r15
  char v10; // bl
  _QWORD *v11; // rax
  __int128 v12; // xmm0
  RTL_SRWLOCK *v13; // rax
  LPVOID **v14; // rax
  __int64 v15; // r9
  LPVOID *v16; // rsi
  LPVOID *v17; // rbx
  LPVOID *v18; // rdi
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+68h] [rbp+10h] BYREF

  pv = a1;
  v5 = tip::details::g_ptestsProcess;
  v6 = (_DWORD *)(a2 + 60);
  v7 = a5;
  if ( (*(_DWORD *)(a2 + 60) & 0x100) != 0 )
  {
    v10 = 0;
  }
  else
  {
    ++*(_DWORD *)(a2 + 56);
    v10 = 1;
    v11 = (_QWORD *)tip::details::duplicate_string(&pv, a4, *(unsigned int *)(a2 + 40), a2 + 60);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
      (_QWORD *)(a2 + 48),
      v11);
    if ( pv )
      CoTaskMemFree(pv);
    *v6 |= 0x800u;
    v12 = *(_OWORD *)(a2 + 12);
    *(_QWORD *)(v7 + 24) = 0LL;
    *(_OWORD *)v7 = v12;
    *(_DWORD *)(v7 + 16) = *(_DWORD *)(a2 + 56);
    *(_DWORD *)(v7 + 20) = *v6;
    *(_QWORD *)(v7 + 32) = *(_QWORD *)(a2 + 32);
    *(_DWORD *)(v7 + 40) = *(_DWORD *)(a2 + 64);
  }
  v13 = *(RTL_SRWLOCK **)(a2 + 80);
  *(_QWORD *)(a2 + 80) = 0LL;
  SRWLock = v13;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
    &SRWLock,
    0LL);
  if ( (a3 & 1) != 0 && v10 )
  {
    RtlAcquireSRWLockExclusive(v5);
    v14 = (LPVOID **)std::map<unsigned int,tip::details::TestCase<tip::details::ProcessTestData>,std::less<unsigned int>,tip::details_abi::allocator<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>>>::operator[](
                       (__int64)&v5[1],
                       a2 + 8);
    v15 = 0LL;
    v16 = *v14;
    v17 = (LPVOID *)**v14;
    v18 = v17;
    pv = v17;
    while ( v18 != v16 )
    {
      if ( (*((_DWORD *)v18 + 27) & 0x100) == 0 && v15 != -1 && v15 != 0 )
      {
        pv = v17;
        while ( v17 != v16 )
        {
          RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v17 + 15);
          if ( (*((_DWORD *)v18 + 27) & 0x100) == 0 )
            *((_DWORD *)v17 + 27) |= 0x400u;
          if ( *(LPVOID *)(a2 + 12) == *(LPVOID *)((char *)v17 + 60)
            && *(LPVOID *)(a2 + 20) == *(LPVOID *)((char *)v17 + 68) )
          {
            *(_DWORD *)(v7 + 20) = *v6;
          }
          if ( v17 != (LPVOID *)-120LL )
            ReleaseSRWLockExclusive_0((PSRWLOCK)v17 + 15);
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::ProcessTestData>>>,std::_Iterator_base0>::operator++((__int64 *)&pv);
          v17 = (LPVOID *)pv;
        }
        break;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::ProcessTestData>>>,std::_Iterator_base0>::operator++((__int64 *)&pv);
      v18 = (LPVOID *)pv;
    }
    if ( v5 )
      ReleaseSRWLockExclusive_0(v5);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive_0(SRWLock);
}
