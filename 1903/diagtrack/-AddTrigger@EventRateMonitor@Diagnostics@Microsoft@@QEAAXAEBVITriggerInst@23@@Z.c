/*
 * XREFs of ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18023E2D4
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEA_KAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@VAuthorizationInfo@23@_N55@Z @ 0x1801B9490 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VETWTriggerInst@Diag.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x1801BED10 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??R?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@QEBA_KAEBU_GUID@@@Z @ 0x18010C074 (--R-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to@U_GUID@@@3@@std@@QEBA_KAEBU_GUID@@.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@V?$tuple@_K_NE_N@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18011D448 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@V-$tuple@_K_NE_N@std@@V-$_Uhash_compare@U_GUID@@U-$.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801C96AC (-Input@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 *     ?Clear@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801FF028 (-Clear@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 *     ??$emplace@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18023DD6C (--$emplace@AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@2@V-$tuple@$$V@2@@-$_ea_18023DD6C.c)
 *     ?AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z @ 0x18023E114 (-AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z.c)
 *     ?GetNumRateAboveThreshold@EventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ @ 0x18023E55C (-GetNumRateAboveThreshold@EventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?erase@?$list@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18023F4B4 (-erase@-$list@U-$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V-$allocato.c)
 */

void __fastcall Microsoft::Diagnostics::EventRateMonitor::AddTrigger(
        Microsoft::Diagnostics::EventRateMonitor *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  ULONGLONG v4; // rsi
  __int64 v5; // rax
  bool v6; // r12
  __int64 v7; // r15
  __int64 v8; // r8
  ULONGLONG v9; // rdx
  ULONGLONG v10; // r14
  __m128i v11; // xmm1
  __int64 v12; // rax
  const struct _GUID *v13; // rax
  char v14; // bl
  __int64 v15; // rcx
  bool v16; // r14
  ULONGLONG i; // rbx
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int16 v22; // [rsp+30h] [rbp-40h]
  ULONGLONG UnbiasedTime; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v24[4]; // [rsp+40h] [rbp-30h] BYREF

  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v4 = UnbiasedTime / 0x2710;
  v5 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
  std::_Hash<std::_Umap_traits<_GUID,std::tuple<unsigned __int64,bool,unsigned char,bool>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>,0>>::lower_bound(
    (__int64)this + 120,
    &UnbiasedTime,
    v5);
  v6 = UnbiasedTime == *((_QWORD *)this + 16);
  v7 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
  std::_Hash<std::_Umap_traits<_GUID,std::tuple<unsigned __int64,bool,unsigned char,bool>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>,0>>::lower_bound(
    (__int64)this + 120,
    &UnbiasedTime,
    v7);
  v9 = UnbiasedTime;
  if ( UnbiasedTime == *((_QWORD *)this + 16) )
  {
    UnbiasedTime = v7;
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::emplace<std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
      (_QWORD *)this + 15,
      (__int64)v24,
      v8,
      (_OWORD **)&UnbiasedTime);
    v9 = v24[0];
  }
  v10 = v9 + 32;
  if ( v6 )
  {
    v11 = *(__m128i *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, _QWORD *))(*(_QWORD *)a2 + 72LL))(
                        a2,
                        v24);
    std::wstring::assign((char *)v10, (const void *)v11.m128i_i64[0], _mm_srli_si128(v11, 8).m128i_u64[0]);
    LOBYTE(v22) = 1;
    HIBYTE(v22) = *(_BYTE *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 48LL))(a2)
                           + 48);
    *(_WORD *)(v10 + 32) = v22;
  }
  *(_QWORD *)(v10 + 80) = v4;
  v12 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, _QWORD *))(*(_QWORD *)a2 + 88LL))(
          a2,
          v24);
  Microsoft::Diagnostics::ModeEstimator<std::wstring>::Input(v10 + 40, v12);
  std::wstring::_Tidy_deallocate((__int64)v24);
  v13 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
  v14 = Microsoft::Diagnostics::EventRateMonitor::AddProviderToSlidingWindow(this, v13, v4);
  v16 = Microsoft::Diagnostics::EventRateMonitor::GetNumRateAboveThreshold(this) != 0;
  if ( v14 && v4 - *((_QWORD *)this + 23) >= 0x1388 )
  {
    i = *((_QWORD *)this + 16);
LABEL_8:
    for ( i = *(_QWORD *)i; i != *((_QWORD *)this + 16); i = UnbiasedTime )
    {
      if ( v4 - *(_QWORD *)(i + 112) < 0x1388 )
      {
        if ( !v16 )
          Microsoft::Diagnostics::ModeEstimator<std::wstring>::Clear(i + 72);
        goto LABEL_8;
      }
      v18 = std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>::operator()(v15, (char *)(i + 16));
      v19 = *((_QWORD *)this + 18);
      v20 = 2 * (*((_QWORD *)this + 21) & v18);
      if ( *(_QWORD *)(v19 + 16 * (*((_QWORD *)this + 21) & v18) + 8) == i )
      {
        if ( *(_QWORD *)(v19 + 16 * (*((_QWORD *)this + 21) & v18)) == i )
        {
          *(_QWORD *)(v19 + 16 * (*((_QWORD *)this + 21) & v18)) = *((_QWORD *)this + 16);
          v19 = *((_QWORD *)this + 18);
          v21 = *((_QWORD *)this + 16);
        }
        else
        {
          v21 = *(_QWORD *)(i + 8);
        }
        *(_QWORD *)(v19 + 8 * v20 + 8) = v21;
      }
      else if ( *(_QWORD *)(v19 + 16 * (*((_QWORD *)this + 21) & v18)) == i )
      {
        *(_QWORD *)(v19 + 16 * (*((_QWORD *)this + 21) & v18)) = *(_QWORD *)i;
      }
      std::list<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>::erase(
        (char *)this + 128,
        &UnbiasedTime,
        i);
    }
    *((_QWORD *)this + 23) = v4;
  }
}
