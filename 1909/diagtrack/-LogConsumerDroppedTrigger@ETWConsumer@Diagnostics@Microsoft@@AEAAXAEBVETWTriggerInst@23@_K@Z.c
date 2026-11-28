/*
 * XREFs of ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x1801B8340
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEA_KAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@VAuthorizationInfo@23@_N55@Z @ 0x1801B91B0 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VETWTriggerInst@Diag.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800200D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180047070 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18004ACE4 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18004F8D0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x180057728 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x1800577AC (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18005EF9C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005EF9C.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x18005F5AC (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ?GetForwarderAnyKeyword@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@AEA_K@Z @ 0x180111020 (-GetForwarderAnyKeyword@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@AEA_K.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$_Try_emplace@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@$$V@?$map@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@Z @ 0x1801B301C (--$_Try_emplace@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@$$V@-$map@UProvide.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@$0A@@std@@@std@@QEAAXXZ @ 0x1801BBEA4 (-clear@-$_Tree@V-$_Tmap_traits@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU-.c)
 *     ?IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180205648 (-IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x180244A3C (-AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWConsumer::LogConsumerDroppedTrigger(
        Microsoft::Diagnostics::ETWConsumer *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2,
        unsigned __int64 a3)
{
  char ForwarderAnyKeyword; // bl
  __int64 v7; // rax
  unsigned __int64 i; // rbx
  int v9; // eax
  char *v10; // rsi
  __int64 *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rdi
  _WORD *v14; // rax
  signed int v15; // edx
  _WORD *v16; // rax
  void **v17; // rax
  void **v18; // rax
  void **v19; // rax
  void **v20; // rax
  void **v21; // rax
  __int64 v22; // rax
  const void *v23; // rdx
  _DWORD *v24; // rax
  int v25; // eax
  unsigned __int64 v26; // [rsp+48h] [rbp-C0h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+58h] [rbp-B0h] BYREF
  int v29; // [rsp+60h] [rbp-A8h] BYREF
  __m128i v30; // [rsp+68h] [rbp-A0h]
  _Mtx_t v31; // [rsp+78h] [rbp-90h] BYREF
  char v32; // [rsp+80h] [rbp-88h]
  __int64 v33; // [rsp+88h] [rbp-80h]
  __int64 v34; // [rsp+90h] [rbp-78h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v36[3]; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v37; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v38; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v39; // [rsp+E8h] [rbp-20h] BYREF
  struct _GUID v40; // [rsp+F8h] [rbp-10h] BYREF
  void *Src[2]; // [rsp+108h] [rbp+0h] BYREF
  __m128i si128; // [rsp+118h] [rbp+10h]
  struct _GUID v43; // [rsp+128h] [rbp+20h] BYREF
  int v44; // [rsp+138h] [rbp+30h]
  struct _GUID v45; // [rsp+140h] [rbp+38h] BYREF
  int v46; // [rsp+150h] [rbp+48h]
  struct _GUID v47; // [rsp+158h] [rbp+50h] BYREF
  int v48; // [rsp+168h] [rbp+60h]
  _QWORD v49[4]; // [rsp+170h] [rbp+68h] BYREF
  _QWORD v50[4]; // [rsp+190h] [rbp+88h] BYREF
  _BYTE v51[32]; // [rsp+1B0h] [rbp+A8h] BYREF
  _BYTE v52[32]; // [rsp+1D0h] [rbp+C8h] BYREF
  _BYTE v53[32]; // [rsp+1F0h] [rbp+E8h] BYREF
  _BYTE v54[32]; // [rsp+210h] [rbp+108h] BYREF
  _BYTE v55[32]; // [rsp+230h] [rbp+128h] BYREF
  _QWORD v56[5]; // [rsp+250h] [rbp+148h] BYREF
  int v57[246]; // [rsp+278h] [rbp+170h] BYREF
  __m128i v58[6]; // [rsp+650h] [rbp+548h] BYREF
  _WORD v59[24]; // [rsp+6B2h] [rbp+5AAh] BYREF
  _WORD v60[3]; // [rsp+6E2h] [rbp+5DAh] BYREF

  v33 = -2LL;
  Microsoft::Diagnostics::HeartBeat::IncreaseDroppedConsumerCounter(*((Microsoft::Diagnostics::HeartBeat **)this + 3));
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_180386358, 0LL, 0LL) )
    return;
  v26 = 0LL;
  ForwarderAnyKeyword = Microsoft::Diagnostics::ScenarioManager::GetForwarderAnyKeyword(qword_180386358, a2, &v26);
  v40 = *(struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v31,
    (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1968));
  if ( ForwarderAnyKeyword )
  {
    if ( v26 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      a3 &= v26;
      for ( i = a3; i; i &= i - 1 )
      {
        v9 = `Microsoft::Diagnostics::Utils::Math::LogBase2ForExactPowerOf2'::`2'::k_debruinLog2Table6bit[(0x218E4F452CD5DBFLL * (i & -(__int64)i)) >> 58];
        v45 = v40;
        v46 = v9;
        std::map<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long>::_Try_emplace<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,>(
          (__int64 *)this + 257,
          (__int64)&v35,
          &v45);
        ++*(_DWORD *)(v35 + 48);
      }
      goto LABEL_10;
    }
    v47 = v40;
    v48 = -1;
    std::map<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long>::_Try_emplace<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,>(
      (__int64 *)this + 257,
      (__int64)v36,
      &v47);
    v7 = v36[0];
  }
  else
  {
    v43 = v40;
    v44 = -2;
    std::map<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long>::_Try_emplace<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,>(
      (__int64 *)this + 257,
      (__int64)&v34,
      &v43);
    v7 = v34;
  }
  ++*(_DWORD *)(v7 + 48);
LABEL_10:
  Microsoft::Diagnostics::ConsumerDropRateMonitor::AddTrigger(
    *((Microsoft::Diagnostics::ConsumerDropRateMonitor **)this + 237),
    &v40,
    a3);
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  if ( UnbiasedTime / 0x2710 > *((_QWORD *)this + 256) )
  {
    *((_QWORD *)this + 256) = UnbiasedTime / 0x2710 + 1800000;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(Src[0]) = 0;
    v10 = (char *)this + 2056;
    v11 = (__int64 *)*((_QWORD *)this + 257);
    v12 = *v11;
    v28 = *v11;
    while ( (__int64 *)v12 != v11 )
    {
      v13 = v12 + 28;
      v14 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v60, *(_DWORD *)(v12 + 48));
      std::wstring::wstring((__int64)v50, v14, v60);
      v15 = *(_DWORD *)(v13 + 16);
      if ( v15 >= 0 )
      {
        v16 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v59, v15);
      }
      else
      {
        v16 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v59, -v15) - 1;
        *v16 = 45;
      }
      std::wstring::wstring((__int64)v49, v16, v59);
      v17 = (void **)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v56, v13, 1u);
      v18 = (void **)std::operator+<wchar_t>((__int64)v55, v17, L",");
      v19 = (void **)std::operator+<wchar_t>((__int64)v54, v18, v49);
      v20 = (void **)std::operator+<wchar_t>((__int64)v53, v19, L":");
      v21 = (void **)std::operator+<wchar_t>((__int64)v52, v20, v50);
      v22 = std::operator+<wchar_t>((__int64)v51, v21, L"|");
      v23 = (const void *)v22;
      if ( *(_QWORD *)(v22 + 24) >= 8uLL )
        v23 = *(const void **)v22;
      std::wstring::append(Src, v23, *(_QWORD *)(v22 + 16));
      std::wstring::_Tidy_deallocate((__int64)v51);
      std::wstring::_Tidy_deallocate((__int64)v52);
      std::wstring::_Tidy_deallocate((__int64)v53);
      std::wstring::_Tidy_deallocate((__int64)v54);
      std::wstring::_Tidy_deallocate((__int64)v55);
      std::wstring::_Tidy_deallocate((__int64)v56);
      std::wstring::_Tidy_deallocate((__int64)v49);
      std::wstring::_Tidy_deallocate((__int64)v50);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v28);
      v12 = v28;
    }
    v37 = *(_OWORD *)&Microsoft::Diagnostics::ETWConsumer::k_consumerDroppedEventName;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v57,
      &v37,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v30.m128i_i64[0] = (__int64)L"producerMap";
    v30.m128i_i64[1] = 11LL;
    v38 = v30;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v57, v58, &v38, Src);
    v39 = 0LL;
    v24 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &v29,
            (__int64)&v39);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v57,
      *v24);
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::clear(v10);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v57);
    std::wstring::_Tidy_deallocate((__int64)Src);
  }
  if ( v32 )
  {
    v25 = _Mtx_unlock(v31);
    if ( v25 )
      std::_Throw_C_error(v25);
  }
}
