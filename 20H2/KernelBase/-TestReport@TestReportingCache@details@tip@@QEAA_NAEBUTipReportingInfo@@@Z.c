/*
 * XREFs of ?TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x1800AE91C
 * Callers:
 *     TestReport @ 0x1800B2660 (TestReport.c)
 * Callees:
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     ??$_Freenode@U?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@PEAX@std@@SAXAEAU?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@PEAX@std@@@details_abi@tip@@PEAU01@@Z @ 0x1800A6BC0 (--$_Freenode@U-$allocator@U-$_List_node@V-$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@.c)
 *     ??$_Insert@AEBV?$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@@?$list@V?$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@U?$allocator@V?$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@@details_abi@tip@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@@std@@@std@@U_Iterator_base0@2@@1@AEBV?$shared_ptr@VStoredTipReportingInfo@details@tip@@@1@@Z @ 0x1800A6DDC (--$_Insert@AEBV-$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@@-$list@V-$shared_ptr@VSt.c)
 *     ??$allocate_shared@VStoredTipReportingInfo@details@tip@@U?$allocator@VStoredTipReportingInfo@details@tip@@@details_abi@3@AEBUTipReportingInfo@@HAEBI@std@@YA?AV?$shared_ptr@VStoredTipReportingInfo@details@tip@@@0@AEBU?$allocator@VStoredTipReportingInfo@details@tip@@@details_abi@tip@@AEBUTipReportingInfo@@$$QEAHAEBI@Z @ 0x1800A9318 (--$allocate_shared@VStoredTipReportingInfo@details@tip@@U-$allocator@VStoredTipReportingInfo@det.c)
 *     ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@AEBUAggregateReportId@details@tip@@@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUAggregateReportId@details@tip@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800A9588 (--$emplace_hint@AEBUpiecewise_construct_t@std@@V-$tuple@AEBUAggregateReportId@details@tip@@@2@V-.c)
 *     ??0StoredTipReportingInfo@details@tip@@QEAA@AEBUTipReportingInfo@@II@Z @ 0x1800AA4B0 (--0StoredTipReportingInfo@details@tip@@QEAA@AEBUTipReportingInfo@@II@Z.c)
 *     ??4?$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800AAAB8 (--4-$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??Mdetails@tip@@YA_NAEBUAggregateReportId@01@0@Z @ 0x1800AAF18 (--Mdetails@tip@@YA_NAEBUAggregateReportId@01@0@Z.c)
 *     ?lock_exclusive_if_not_shutting_down@details@tip@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVsrwlock@4@@Z @ 0x1800B1098 (-lock_exclusive_if_not_shutting_down@details@tip@@YA-AV-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ReleaseSRWLockExclusive_0 @ 0x1800B2D74 (ReleaseSRWLockExclusive_0.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x1800B2E30 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B6270 (_guard_dispatch_icall_nop.c)
 */

char __fastcall tip::details::TestReportingCache::TestReport(
        tip::details::TestReportingCache *this,
        const struct TipReportingInfo *a2)
{
  unsigned int *v2; // r14
  char v3; // bl
  unsigned int v4; // r12d
  tip::details::TestReportingCache *v5; // r15
  char v7; // al
  bool v8; // di
  char v9; // r13
  __int64 *v10; // r10
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // r9
  __int64 *v14; // r9
  unsigned int *v15; // rdx
  unsigned int v16; // r10d
  __int64 v17; // rcx
  unsigned int *v18; // rax
  unsigned __int64 **v19; // r14
  unsigned __int64 *v20; // rcx
  unsigned __int64 i; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  volatile signed __int32 *FastFailOnErr; // rdi
  volatile signed __int32 *v25; // rbx
  unsigned __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 *v28; // rax
  volatile signed __int32 *v29; // rbx
  unsigned int v31; // [rsp+3Ch] [rbp-25h] BYREF
  _DWORD *v32; // [rsp+40h] [rbp-21h] BYREF
  volatile signed __int32 *v33; // [rsp+48h] [rbp-19h]
  int *v34; // [rsp+50h] [rbp-11h] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp-9h] BYREF
  __int64 v36; // [rsp+60h] [rbp-1h] BYREF
  __int64 v37; // [rsp+68h] [rbp+7h] BYREF
  volatile signed __int32 *v38; // [rsp+70h] [rbp+Fh]
  int v39; // [rsp+78h] [rbp+17h] BYREF
  char v40; // [rsp+7Ch] [rbp+1Bh]
  __int16 v41; // [rsp+7Eh] [rbp+1Dh]
  int v42; // [rsp+80h] [rbp+1Fh]
  int v43; // [rsp+84h] [rbp+23h]

  v2 = (unsigned int *)((char *)a2 + 104);
  v3 = *((_BYTE *)a2 + 40);
  v4 = 0;
  v5 = tip::details::g_ptestReportingCache;
  v39 = *(_DWORD *)a2;
  v41 = *((_WORD *)a2 + 21);
  v42 = *((_DWORD *)a2 + 26);
  v43 = *((_DWORD *)a2 + 27);
  v40 = v3;
  if ( ((v3 - 1) & 0xFC) != 0 || (v7 = 1, v3 == 3) )
    v7 = 0;
  v8 = v7 && (*((_BYTE *)a2 + 16) & 0x18) == 0 || v3 == 3 && (*((_BYTE *)a2 + 16) & 0x84) == 0;
  if ( v7 || v3 == 3 || (v9 = 0, (*((_DWORD *)a2 + 4) & 0x200) != 0) )
    v9 = 1;
  tip::details::lock_exclusive_if_not_shutting_down(&SRWLock, (char *)tip::details::g_ptestReportingCache + 8);
  v10 = (__int64 *)((char *)v5 + 16);
  v11 = *((_QWORD *)v5 + 2);
  v12 = v11;
  v13 = *(_QWORD *)(v11 + 8);
  if ( !*(_BYTE *)(v13 + 25) )
  {
    do
    {
      if ( tip::details::operator<(v13 + 28, (__int64)&v39) )
      {
        v13 = v14[2];
      }
      else
      {
        v11 = (__int64)v14;
        v13 = *v14;
      }
    }
    while ( !*(_BYTE *)(v13 + 25) );
    v12 = *v10;
  }
  if ( v11 == v12 || tip::details::operator<((__int64)&v39, v11 + 28) )
  {
    v34 = &v39;
    v11 = *std::_Tree<std::_Tmap_traits<tip::details::AggregateReportId,tip::details::AggregateReportData,std::less<tip::details::AggregateReportId>,tip::details_abi::allocator<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>>,0>>::emplace_hint<std::piecewise_construct_t const &,std::tuple<tip::details::AggregateReportId const &>,std::tuple<>>(
             v10,
             &v36,
             v11,
             v13,
             (_OWORD **)&v34);
  }
  if ( v9 )
  {
    if ( v8 )
    {
      v16 = 16777619 * (*v2 ^ *((_DWORD *)a2 + 27));
      if ( *(_DWORD *)(v11 + 44) )
        goto LABEL_33;
      v15 = (unsigned int *)*((_QWORD *)v5 + 4);
      v17 = (__int64)(*((_QWORD *)v5 + 5) - (_QWORD)v15) >> 2;
      while ( v17 > 0 )
      {
        v18 = &v15[v17 >> 1];
        if ( *v18 >= v16 )
        {
          v17 >>= 1;
        }
        else
        {
          v15 = v18 + 1;
          v17 += -1 - (v17 >> 1);
        }
      }
      if ( v15 != *((unsigned int **)v5 + 5) && v16 >= *v15 )
LABEL_33:
        v9 = 0;
    }
  }
  ++*(_DWORD *)(v11 + 44);
  *(_DWORD *)(v11 + 48) += *((_DWORD *)a2 + 25);
  if ( v3 == 3 )
  {
    v19 = (unsigned __int64 **)((char *)v5 + 56);
    v20 = (unsigned __int64 *)*((_QWORD *)v5 + 7);
    for ( i = *v20; (unsigned __int64 *)i != v20; i = *(_QWORD *)i )
    {
      v22 = *(_QWORD *)(i + 16);
      if ( *(_DWORD *)(v22 + 124) == *((_DWORD *)a2 + 26) )
      {
        v4 = *(_DWORD *)(v22 + 120);
        **(_QWORD **)(i + 8) = *(_QWORD *)i;
        v23 = *(_QWORD *)i;
        *(_QWORD *)(v23 + 8) = *(_QWORD *)(i + 8);
        --*((_QWORD *)v5 + 8);
        std::_List_node<std::shared_ptr<tip::details::StoredTipReportingInfo>,void *>::_Freenode<tip::details_abi::allocator<std::_List_node<std::shared_ptr<tip::details::StoredTipReportingInfo>,void *>>>(
          v23,
          (_QWORD *)i);
        break;
      }
    }
    FastFailOnErr = (volatile signed __int32 *)tip::details_abi::RtlAllocateFastFailOnErr(0xF8uLL, i);
    *((_DWORD *)FastFailOnErr + 2) = 1;
    *((_DWORD *)FastFailOnErr + 3) = 1;
    *(_QWORD *)FastFailOnErr = &std::_Ref_count_obj_alloc<tip::details::StoredTipReportingInfo,tip::details_abi::allocator<tip::details::StoredTipReportingInfo>>::`vftable';
    memset_0((void *)(FastFailOnErr + 4), 0, 0xE8uLL);
    tip::details::StoredTipReportingInfo::StoredTipReportingInfo(
      (tip::details::StoredTipReportingInfo *)(FastFailOnErr + 4),
      a2,
      v4,
      *((_DWORD *)a2 + 26));
    v32 = FastFailOnErr + 4;
    v33 = FastFailOnErr;
    std::shared_ptr<tip::details::StoredTipReportingInfo>::operator=((_QWORD *)v5 + 9, (__int64 *)&v32);
    if ( v33 )
    {
      if ( _InterlockedExchangeAdd(v33 + 2, 0xFFFFFFFF) == 1 )
      {
        v25 = v33;
        (**(void (__fastcall ***)(volatile signed __int32 *))v33)(v33);
        if ( _InterlockedExchangeAdd(v25 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 8LL))(v33);
      }
    }
    std::list<std::shared_ptr<tip::details::StoredTipReportingInfo>,tip::details_abi::allocator<std::shared_ptr<tip::details::StoredTipReportingInfo>>>::_Insert<std::shared_ptr<tip::details::StoredTipReportingInfo> const &>(
      (__int64)v5 + 56,
      **v19,
      (unsigned __int64 *)v5 + 9);
    if ( *((_QWORD *)v5 + 8) > 0xFuLL )
    {
      v26 = (*v19)[1];
      **(_QWORD **)(v26 + 8) = *(_QWORD *)v26;
      v27 = *(_QWORD *)v26;
      *(_QWORD *)(v27 + 8) = *(_QWORD *)(v26 + 8);
      std::_List_node<std::shared_ptr<tip::details::StoredTipReportingInfo>,void *>::_Freenode<tip::details_abi::allocator<std::_List_node<std::shared_ptr<tip::details::StoredTipReportingInfo>,void *>>>(
        v27,
        (_QWORD *)v26);
      --*((_QWORD *)v5 + 8);
    }
  }
  else if ( *(_BYTE *)v5 )
  {
    v31 = 0;
    v28 = std::allocate_shared<tip::details::StoredTipReportingInfo,tip::details_abi::allocator<tip::details::StoredTipReportingInfo>,TipReportingInfo const &,int,unsigned int const &>(
            &v37,
            (unsigned __int64)v15,
            a2,
            &v31,
            v2);
    std::shared_ptr<tip::details::StoredTipReportingInfo>::operator=((_QWORD *)v5 + 9, v28);
    v29 = v38;
    if ( v38 )
    {
      if ( _InterlockedExchangeAdd(v38 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v29)(v29);
        if ( _InterlockedExchangeAdd(v29 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 8LL))(v29);
      }
    }
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive_0(SRWLock);
  return v9;
}
