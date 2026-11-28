/*
 * XREFs of ?TestQueryDataHelper@ProcessTestManager@details@tip@@AEAAHAEAUProcessTestData@23@W4TestQueryOptions@@IAEAUTestInfo@@@Z @ 0x1800AE7A0
 * Callers:
 *     ?TestQueryData@ProcessTestManager@details@tip@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@@@Z @ 0x1800AE584 (-TestQueryData@ProcessTestManager@details@tip@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTes.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800AABDC (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?duplicate_string@details@tip@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800B08BC (-duplicate_string@details@tip@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AX.c)
 *     CoTaskMemFree @ 0x1800B2D10 (CoTaskMemFree.c)
 *     ReleaseSRWLockExclusive_0 @ 0x1800B2D74 (ReleaseSRWLockExclusive_0.c)
 */

__int64 __fastcall tip::details::ProcessTestManager::TestQueryDataHelper(
        RTL_SRWLOCK *a1,
        __int64 a2,
        char a3,
        int a4,
        _OWORD *a5)
{
  unsigned int v8; // esi
  PSRWLOCK *p_SRWLock; // rax
  char v10; // bp
  RTL_SRWLOCK *v11; // rbx
  int *v12; // r15
  int v13; // eax
  int v14; // r14d
  _OWORD *v15; // rbp
  __int64 *v16; // rax
  __int64 v17; // rcx
  PSRWLOCK v19; // [rsp+20h] [rbp-48h] BYREF
  RTL_SRWLOCK *v20; // [rsp+70h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+78h] [rbp+10h] BYREF
  int v22; // [rsp+80h] [rbp+18h]

  v20 = a1;
  v22 = 0;
  v8 = 1;
  if ( (a3 & 8) != 0 )
  {
    p_SRWLock = &v19;
    v10 = 1;
    v11 = 0LL;
  }
  else
  {
    v11 = (RTL_SRWLOCK *)(a2 + 72);
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a2 + 72));
    p_SRWLock = &SRWLock;
    v10 = 2;
  }
  *p_SRWLock = 0LL;
  v20 = v11;
  if ( (v10 & 2) != 0 )
  {
    v10 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive_0(SRWLock);
  }
  if ( (v10 & 1) != 0 && v19 )
    ReleaseSRWLockExclusive_0(v19);
  v12 = (int *)(a2 + 60);
  v13 = *(_DWORD *)(a2 + 60);
  if ( (v13 & 0x100) != 0 || (v14 = 4, (a3 & 4) != 0) && *(_DWORD *)a2 > 1u )
  {
    v8 = 0;
  }
  else
  {
    if ( (a3 & 6) != 0 )
      *v12 = v13 | 0x100;
    v15 = a5;
    *a5 = *(_OWORD *)(a2 + 12);
    if ( *(_DWORD *)(a2 + 56) == a4 )
    {
      v17 = 0LL;
      v14 = 0;
    }
    else
    {
      v16 = (__int64 *)tip::details::duplicate_string(
                         &SRWLock,
                         *(_QWORD *)(a2 + 48),
                         *(unsigned int *)(a2 + 40),
                         a2 + 60);
      v17 = *v16;
      *v16 = 0LL;
    }
    *((_QWORD *)v15 + 3) = v17;
    if ( v14 && SRWLock )
      CoTaskMemFree(SRWLock);
    *((_DWORD *)v15 + 4) = *(_DWORD *)(a2 + 56);
    *((_DWORD *)v15 + 5) = *v12;
    *((_QWORD *)v15 + 4) = *(_QWORD *)(a2 + 32);
    *((_DWORD *)v15 + 10) = *(_DWORD *)(a2 + 64);
    if ( (a3 & 1) != 0 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
        (_QWORD *)(a2 + 80),
        &v20);
      v11 = v20;
    }
  }
  if ( v11 )
    ReleaseSRWLockExclusive_0(v11);
  return v8;
}
