/*
 * XREFs of ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180046FA0
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18004E8F0 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV-$shar.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x18022A37C (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x18002C410 (-Short@SpookyHash@@CAXPEBX_KPEA_K2@Z.c)
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18002CDF0 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ?Clear@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x180030A04 (-Clear@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800469C0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x180046CA4 (-Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ?GetNumRateAboveThreshold@EventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ @ 0x180046F4C (-GetNumRateAboveThreshold@EventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??0ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x180047728 (--0ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Insert_unverified@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x18004779C (--$_Insert_unverified@U-$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V-$.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180047930 (-Input@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180048420 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@K@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@@Z @ 0x1800485B0 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@K@std@@PEAU-$_Tree_node@U-$pair@$$CBU_GUID@@K@std@@PEAX.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXXZ @ 0x18005EC30 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D89D8 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x180115660 (-clear@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ?ClearSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012AD18 (-ClearSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcmp_0 @ 0x1802A750B (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::EventRateMonitor::AddTrigger(
        Microsoft::Diagnostics::EventRateMonitor *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  ULONGLONG v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // r8
  _QWORD *v7; // rdi
  __int64 v8; // r12
  _QWORD *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  Microsoft::Diagnostics::EventRateMonitor *v12; // r13
  _QWORD *v13; // rdi
  unsigned __int64 v14; // rcx
  __int64 v15; // r9
  _QWORD *v16; // r8
  _QWORD *v17; // rax
  unsigned __int64 v18; // r10
  char *v19; // rdx
  _QWORD *v20; // rbx
  _QWORD *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  _QWORD *v24; // rcx
  _QWORD *v25; // rbx
  _QWORD *v26; // rsi
  __int64 v27; // rax
  const struct std::nothrow_t *v28; // rdx
  void *v29; // rcx
  __m128i *v30; // rax
  void *v31; // rbx
  char v32; // si
  ULONGLONG v33; // r12
  int v34; // ebx
  unsigned int v35; // eax
  Microsoft::Diagnostics::EventRateMonitor *v36; // rcx
  unsigned __int64 v37; // rdx
  int v38; // eax
  char v39; // r14
  _QWORD *v40; // rax
  __int64 v41; // r8
  __int64 *i; // rdi
  unsigned __int64 v43; // rdx
  __int64 **v44; // rcx
  __int64 *v45; // rax
  __int64 *v46; // rbx
  const struct _GUID *v47; // rdi
  __int64 v48; // rax
  ULONGLONG v49; // rcx
  _QWORD *v50; // r14
  __int64 *v51; // rsi
  __int64 *v52; // rbx
  __int64 *v53; // r12
  unsigned __int64 v54; // rbx
  int v55; // esi
  unsigned int v56; // r8d
  __int64 v57; // rax
  unsigned int v58; // ecx
  __int64 v59; // rax
  __int16 v60; // [rsp+30h] [rbp-39h]
  ULONGLONG UnbiasedTime; // [rsp+38h] [rbp-31h] BYREF
  unsigned __int64 v62; // [rsp+40h] [rbp-29h] BYREF
  unsigned __int64 v63; // [rsp+48h] [rbp-21h] BYREF
  unsigned __int64 v64; // [rsp+50h] [rbp-19h] BYREF
  _QWORD *v65; // [rsp+58h] [rbp-11h]
  void *v66[3]; // [rsp+60h] [rbp-9h] BYREF
  unsigned __int64 v67; // [rsp+78h] [rbp+Fh]

  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v4 = UnbiasedTime / 0x2710;
  UnbiasedTime /= 0x2710uLL;
  v5 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
  v62 = 0LL;
  v63 = 0LL;
  SpookyHash::Short((char *)v5, 0x10uLL, &v63, &v62);
  v6 = *((_QWORD *)this + 18);
  v7 = *(_QWORD **)(v6 + 16 * (v63 & *((_QWORD *)this + 21)));
  v8 = *((_QWORD *)this + 16);
  while ( 1 )
  {
    if ( *(_QWORD *)(v6 + 16 * (v63 & *((_QWORD *)this + 21))) == v8 )
      v9 = (_QWORD *)*((_QWORD *)this + 16);
    else
      v9 = **(_QWORD ***)(v6 + 16 * (v63 & *((_QWORD *)this + 21)) + 8);
    if ( v7 == v9 )
    {
      v62 = *((_QWORD *)this + 16);
      goto LABEL_15;
    }
    v10 = v7[2] - *(_QWORD *)v5;
    if ( !v10 )
      v10 = v7[3] - *(_QWORD *)(v5 + 8);
    if ( !v10 )
      break;
    v7 = (_QWORD *)*v7;
  }
  v11 = *(_QWORD *)v5 - v7[2];
  if ( *(_QWORD *)v5 == v7[2] )
    v11 = *(_QWORD *)(v5 + 8) - v7[3];
  if ( v11 )
    v7 = (_QWORD *)*((_QWORD *)this + 16);
  v62 = (unsigned __int64)v7;
LABEL_15:
  v12 = (Microsoft::Diagnostics::EventRateMonitor *)((char *)this + 120);
  v13 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
  v66[0] = v13;
  v64 = 0LL;
  v63 = 0LL;
  SpookyHash::Hash128((char *)v13, 0x10uLL, &v63, &v64);
  v14 = 16 * (v63 & *((_QWORD *)this + 21));
  v15 = *((_QWORD *)this + 18);
  v16 = *(_QWORD **)(v14 + v15);
  v17 = v16;
  v18 = v14 + 8;
  v19 = (char *)this + 128;
  v20 = (_QWORD *)*((_QWORD *)this + 16);
LABEL_16:
  if ( v16 == v20 )
  {
    v21 = v20;
    goto LABEL_18;
  }
  while ( 1 )
  {
    v21 = **(_QWORD ***)(v18 + v15);
LABEL_18:
    if ( v17 == v21 )
    {
      v17 = v20;
      v24 = v20;
    }
    else
    {
      v22 = v17[2] - *v13;
      if ( !v22 )
        v22 = v17[3] - v13[1];
      if ( v22 )
      {
        v17 = (_QWORD *)*v17;
        goto LABEL_16;
      }
      v23 = *v13 - v17[2];
      if ( *v13 == v17[2] )
        v23 = v13[1] - v17[3];
      if ( v23 )
        v17 = v20;
      v24 = v17;
    }
    if ( v24 == v20 )
    {
      v25 = (_QWORD *)*v20;
      if ( *((_QWORD *)v19 + 1) == 0x222222222222222LL )
        std::_Xlength_error("list<T> too long");
      v26 = (_QWORD *)v25[1];
      v64 = (unsigned __int64)v19;
      v65 = 0LL;
      v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x78uLL);
      v65 = v13;
      *((_OWORD *)v13 + 1) = *(_OWORD *)v66[0];
      *((_OWORD *)v13 + 2) = 0LL;
      *((_OWORD *)v13 + 3) = 0LL;
      *((_OWORD *)v13 + 4) = 0LL;
      *((_OWORD *)v13 + 5) = 0LL;
      *((_OWORD *)v13 + 6) = 0LL;
      v13[14] = 0LL;
      Microsoft::Diagnostics::ThrottleProducerInfo::ThrottleProducerInfo((Microsoft::Diagnostics::ThrottleProducerInfo *)(v13 + 4));
      *v13 = v25;
      v13[1] = v26;
      ++*((_QWORD *)this + 17);
      v25[1] = v13;
      *v26 = v13;
      std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::_Insert_unverified<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>>>>(
        (char *)this + 120,
        v66,
        **((_QWORD **)this + 16) + 16LL);
      v17 = v66[0];
      v4 = UnbiasedTime;
    }
    v20 = v17 + 4;
    if ( v62 == v8 )
    {
      v30 = (__m128i *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, void **))(*(_QWORD *)a2 + 72LL))(
                         a2,
                         v66);
      std::wstring::assign<std::wstring_view,void>((void **)v20, v30);
      LOBYTE(v60) = 1;
      HIBYTE(v60) = *(_BYTE *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 48LL))(a2)
                             + 48);
      *((_WORD *)v20 + 16) = v60;
    }
    v20[10] = v4;
    v27 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, void **))(*(_QWORD *)a2 + 88LL))(
            a2,
            v66);
    Microsoft::Diagnostics::ModeEstimator<std::wstring>::Input(v20 + 5, v27);
    if ( v67 < 8 )
      goto LABEL_70;
    v28 = (const struct std::nothrow_t *)(2 * v67 + 2);
    v29 = v66[0];
    if ( (unsigned __int64)v28 < 0x1000 )
      break;
    v28 = (const struct std::nothrow_t *)(2 * v67 + 41);
    v29 = (void *)*((_QWORD *)v66[0] - 1);
    if ( (unsigned __int64)((char *)v66[0] - (char *)v29 - 8) <= 0x1F )
      break;
    v17 = (_QWORD *)_o__invalid_parameter_noinfo_noreturn(v29, v28);
    __debugbreak();
  }
  operator delete(v29, v28);
LABEL_70:
  v47 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
  v32 = 0;
  v48 = *((_QWORD *)this + 24);
  v33 = UnbiasedTime;
  if ( v48 )
  {
    v49 = (UnbiasedTime - v48) / 0x3E8;
    if ( v49 )
    {
      if ( v49 >= 5 )
      {
        Microsoft::Diagnostics::EventRateMonitor::ClearSlidingWindow(this);
        *((_QWORD *)this + 24) = v33;
        *((_DWORD *)this + 50) = 0;
        Microsoft::Diagnostics::EventRateInfo::Insert(this, v47);
        v32 = 1;
      }
      else
      {
        v54 = v49 - 1;
        v55 = 0;
        if ( v49 != 1 )
        {
          do
          {
            v58 = (*((_DWORD *)this + 50) + 1) % 5u;
            *((_DWORD *)this + 50) = v58;
            v59 = 3LL * v58;
            *((_QWORD *)this + v59) = 0LL;
            std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((char *)this + 8 * v59 + 8);
            *((_QWORD *)this + 24) += 1000LL;
            ++v55;
          }
          while ( v55 < v54 );
        }
        if ( (unsigned int)Microsoft::Diagnostics::EventRateMonitor::GetNumRateAboveThreshold(this) >= 2 )
          Microsoft::Diagnostics::EventRateMonitor::ThrottleNoisiestProviderInSlidingWindow(this);
        v56 = (*((_DWORD *)this + 50) + 1) % 5u;
        *((_DWORD *)this + 50) = v56;
        v57 = 3LL * v56;
        *((_QWORD *)this + v57) = 0LL;
        std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((char *)this + 8 * v57 + 8);
        Microsoft::Diagnostics::EventRateInfo::Insert(
          (Microsoft::Diagnostics::EventRateMonitor *)((char *)this + 24 * *((unsigned int *)this + 50)),
          v47);
        *((_QWORD *)this + 24) += 1000LL;
        v32 = 1;
      }
    }
    else
    {
      v50 = (_QWORD *)((char *)this + 24 * *((unsigned int *)this + 50));
      v51 = (__int64 *)v50[1];
      v52 = (__int64 *)v51[1];
      v53 = v51;
      if ( *((_BYTE *)v52 + 25) )
      {
        v31 = v50 + 1;
      }
      else
      {
        do
        {
          if ( memcmp_0((char *)v52 + 28, v47, 0x10uLL) < 0 )
          {
            v52 = (__int64 *)v52[2];
          }
          else
          {
            v51 = v52;
            v52 = (__int64 *)*v52;
          }
        }
        while ( !*((_BYTE *)v52 + 25) );
        v31 = v50 + 1;
        v53 = (__int64 *)v50[1];
      }
      if ( v51 == v53 || memcmp_0(v47, (char *)v51 + 28, 0x10uLL) < 0 )
      {
        v66[0] = v31;
        v66[1] = 0LL;
        v40 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
        *(struct _GUID *)((char *)v40 + 28) = *v47;
        *((_DWORD *)v40 + 11) = 1;
        *v40 = v53;
        v40[1] = v53;
        v40[2] = v53;
        *((_WORD *)v40 + 12) = 0;
        std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_nohint<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
          v31,
          v66,
          v41,
          (char *)v40 + 28,
          v40);
      }
      else
      {
        ++*((_DWORD *)v51 + 11);
      }
      ++*v50;
      v32 = 0;
      v33 = UnbiasedTime;
    }
  }
  else
  {
    *((_QWORD *)this + 24) = UnbiasedTime;
    Microsoft::Diagnostics::EventRateInfo::Insert(
      (Microsoft::Diagnostics::EventRateMonitor *)((char *)this + 24 * *((unsigned int *)this + 50)),
      v47);
  }
  v34 = 0;
  v35 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((char *)this + 208);
  v36 = this;
  if ( this == v12 )
    goto LABEL_54;
  v37 = v35;
  do
  {
    v38 = v34 + 1;
    if ( *(_QWORD *)v36 <= v37 )
      v38 = v34;
    v34 = v38;
    v36 = (Microsoft::Diagnostics::EventRateMonitor *)((char *)v36 + 24);
  }
  while ( v36 != v12 );
  if ( !v38 )
LABEL_54:
    v39 = 0;
  else
    v39 = 1;
  if ( v32 && v33 - *((_QWORD *)this + 23) >= 0x1388 )
  {
    i = (__int64 *)*((_QWORD *)this + 16);
LABEL_57:
    for ( i = (__int64 *)*i; i != *((__int64 **)this + 16); i = v46 )
    {
      if ( v33 - i[14] < 0x1388 )
      {
        if ( !v39 )
          Microsoft::Diagnostics::ModeEstimator<std::wstring>::Clear((__int64)(i + 9));
        goto LABEL_57;
      }
      v66[0] = 0LL;
      v62 = 0LL;
      SpookyHash::Hash128((char *)i + 16, 0x10uLL, &v62, (unsigned __int64 *)v66);
      v43 = 16 * (*((_QWORD *)this + 21) & v62);
      v44 = (__int64 **)(v43 + *((_QWORD *)this + 18));
      v45 = *v44;
      if ( v44[1] == i )
      {
        if ( v45 == i )
        {
          *v44 = (__int64 *)*((_QWORD *)this + 16);
          *(_QWORD *)(v43 + *((_QWORD *)this + 18) + 8) = *((_QWORD *)this + 16);
        }
        else
        {
          v44[1] = (__int64 *)i[1];
        }
      }
      else if ( v45 == i )
      {
        *v44 = (__int64 *)*i;
      }
      v46 = (__int64 *)*i;
      *(_QWORD *)i[1] = *i;
      *(_QWORD *)(*i + 8) = i[1];
      --*((_QWORD *)this + 17);
      std::vector<std::pair<std::wstring,unsigned long>>::_Tidy(i + 11);
      std::wstring::_Tidy_deallocate(i + 4);
      std::_Deallocate<16,0>(i, 120LL);
    }
    *((_QWORD *)this + 23) = v33;
  }
}
