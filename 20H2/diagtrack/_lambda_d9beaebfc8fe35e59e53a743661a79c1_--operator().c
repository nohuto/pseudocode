/*
 * XREFs of _lambda_d9beaebfc8fe35e59e53a743661a79c1_::operator() @ 0x1801BE138
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_d9beaebfc8fe35e59e53a743661a79c1__void_long__GUID__GUID_::_Do_call @ 0x1801D03D0 (std--_Func_impl_no_alloc__lambda_d9beaebfc8fe35e59e53a743661a79c1__void_long__GUID__GUID_--_Do_c.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByRef@$0BA@@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByRef@$0BA@@@4@Z @ 0x180007DC4 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByRef@$0BA@@@U2@@-$_tlgWriteTemplate@$$A6A.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800322BC (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F7520 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1801D0904 (-lower_bound@-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@U_GUID@@J@std@@ULessGuid@@V-$allocator@U-$p.c)
 *     memcmp_0 @ 0x1802A899B (memcmp_0.c)
 */

void __fastcall lambda_d9beaebfc8fe35e59e53a743661a79c1_::operator()(__int64 a1, int a2, const void *a3, _QWORD *a4)
{
  wil::details *v4; // rsi
  __int64 v9; // r8
  __int64 v10; // r9
  int *v11; // rax
  int v12; // ecx
  unsigned int *v13; // rax
  __int64 *v14; // rdi
  void *v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // rax
  int v18; // [rsp+50h] [rbp-30h] BYREF
  int v19; // [rsp+54h] [rbp-2Ch] BYREF
  unsigned int v20; // [rsp+58h] [rbp-28h] BYREF
  __int64 v21; // [rsp+60h] [rbp-20h] BYREF
  __int64 v22[3]; // [rsp+68h] [rbp-18h] BYREF

  v4 = 0LL;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
  {
    v11 = *(int **)(a1 + 48);
    v18 = a2;
    v22[0] = v10;
    v21 = v9;
    v12 = *v11;
    v13 = *(unsigned int **)(a1 + 32);
    v19 = v12;
    v20 = *v13;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
      v20,
      byte_180328E29,
      v9,
      v10,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v18,
      &v21,
      v22);
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v22,
    *(struct _Mtx_internal_imp_t **)(a1 + 80));
  v14 = *(__int64 **)(a1 + 64);
  std::_Tree<std::_Tmap_traits<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>,0>>::lower_bound(
    v14,
    &v21);
  v16 = v21;
  if ( v21 == *v14 || memcmp_0(a3, (const void *)(v21 + 28), 0x10uLL) < 0 )
    v16 = *v14;
  if ( v16 != *v14 )
  {
    v17 = *(_QWORD *)(v16 + 44) - *a4;
    if ( !v17 )
      v17 = *(_QWORD *)(v16 + 52) - a4[1];
    if ( !v17 )
      *(_DWORD *)(v16 + 60) = a2;
  }
  ++**(_DWORD **)(a1 + 32);
  if ( a2 < 0 )
    **(_DWORD **)(a1 + 16) = a2;
  if ( **(_DWORD **)(a1 + 32) >= **(_DWORD **)(a1 + 48) )
  {
    if ( *(_QWORD *)a1 )
      v4 = **(wil::details ***)a1;
    wil::details::SetEvent(v4, v15);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v22);
}
