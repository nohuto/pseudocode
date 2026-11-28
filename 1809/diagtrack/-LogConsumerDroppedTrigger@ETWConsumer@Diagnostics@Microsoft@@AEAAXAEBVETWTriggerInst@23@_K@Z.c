/*
 * XREFs of ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x1801AAEC8
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z @ 0x1801A85C4 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800453F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180046EA0 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180054D5C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18005C938 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18005C98C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x1800641FC (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800641FC.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x1800647A0 (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ?GetForwarderAnyKeyword@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@AEA_K@Z @ 0x180111950 (-GetForwarderAnyKeyword@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@AEA_K.c)
 *     ??$_Try_emplace@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@$$V@?$map@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@Z @ 0x1801A5148 (--$_Try_emplace@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@$$V@-$map@UProvide.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@$0A@@std@@@std@@QEAAXXZ @ 0x1801AEA4C (-clear@-$_Tree@V-$_Tmap_traits@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU-.c)
 *     ?IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F6B1C (-IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x180224B8C (-AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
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
  __int64 v25; // r8
  const char *v26; // r9
  int v27; // eax
  unsigned __int64 v28; // [rsp+48h] [rbp-C0h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A8h] BYREF
  __m128i v32; // [rsp+68h] [rbp-A0h]
  _Mtx_t v33; // [rsp+78h] [rbp-90h] BYREF
  char v34; // [rsp+80h] [rbp-88h]
  __int64 v35; // [rsp+88h] [rbp-80h]
  __int64 v36; // [rsp+90h] [rbp-78h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v38[3]; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v39; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v40; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v41; // [rsp+E8h] [rbp-20h] BYREF
  struct _GUID v42; // [rsp+F8h] [rbp-10h] BYREF
  void *Src[2]; // [rsp+108h] [rbp+0h] BYREF
  __m128i si128; // [rsp+118h] [rbp+10h]
  struct _GUID v45; // [rsp+128h] [rbp+20h] BYREF
  int v46; // [rsp+138h] [rbp+30h]
  struct _GUID v47; // [rsp+140h] [rbp+38h] BYREF
  int v48; // [rsp+150h] [rbp+48h]
  struct _GUID v49; // [rsp+158h] [rbp+50h] BYREF
  int v50; // [rsp+168h] [rbp+60h]
  _QWORD v51[4]; // [rsp+170h] [rbp+68h] BYREF
  _QWORD v52[4]; // [rsp+190h] [rbp+88h] BYREF
  _BYTE v53[32]; // [rsp+1B0h] [rbp+A8h] BYREF
  _BYTE v54[32]; // [rsp+1D0h] [rbp+C8h] BYREF
  _BYTE v55[32]; // [rsp+1F0h] [rbp+E8h] BYREF
  _BYTE v56[32]; // [rsp+210h] [rbp+108h] BYREF
  _BYTE v57[32]; // [rsp+230h] [rbp+128h] BYREF
  _QWORD v58[5]; // [rsp+250h] [rbp+148h] BYREF
  _BYTE v59[784]; // [rsp+278h] [rbp+170h] BYREF
  __m128i v60[6]; // [rsp+588h] [rbp+480h] BYREF
  _WORD v61[24]; // [rsp+5F2h] [rbp+4EAh] BYREF
  _WORD v62[3]; // [rsp+622h] [rbp+51Ah] BYREF

  v35 = -2LL;
  Microsoft::Diagnostics::HeartBeat::IncreaseDroppedConsumerCounter(*((Microsoft::Diagnostics::HeartBeat **)this + 3));
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_180344F58, 0LL, 0LL) )
    return;
  v28 = 0LL;
  ForwarderAnyKeyword = Microsoft::Diagnostics::ScenarioManager::GetForwarderAnyKeyword(qword_180344F58, a2, &v28);
  v42 = *(struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v33,
    (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 2064));
  if ( ForwarderAnyKeyword )
  {
    if ( v28 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      a3 &= v28;
      for ( i = a3; i; i &= i - 1 )
      {
        v9 = `Microsoft::Diagnostics::Utils::Math::LogBase2ForExactPowerOf2'::`2'::k_debruinLog2Table6bit[(0x218E4F452CD5DBFLL * (i & -(__int64)i)) >> 58];
        v47 = v42;
        v48 = v9;
        std::map<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long>::_Try_emplace<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,>(
          (__int64 *)this + 269,
          (__int64)&v37,
          &v47);
        ++*(_DWORD *)(v37 + 48);
      }
      goto LABEL_10;
    }
    v49 = v42;
    v50 = -1;
    std::map<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long>::_Try_emplace<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,>(
      (__int64 *)this + 269,
      (__int64)v38,
      &v49);
    v7 = v38[0];
  }
  else
  {
    v45 = v42;
    v46 = -2;
    std::map<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long>::_Try_emplace<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,>(
      (__int64 *)this + 269,
      (__int64)&v36,
      &v45);
    v7 = v36;
  }
  ++*(_DWORD *)(v7 + 48);
LABEL_10:
  Microsoft::Diagnostics::ConsumerDropRateMonitor::AddTrigger(
    *((Microsoft::Diagnostics::ConsumerDropRateMonitor **)this + 249),
    &v42,
    a3);
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  if ( UnbiasedTime / 0x2710 > *((_QWORD *)this + 268) )
  {
    *((_QWORD *)this + 268) = UnbiasedTime / 0x2710 + 1800000;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(Src[0]) = 0;
    v10 = (char *)this + 2152;
    v11 = (__int64 *)*((_QWORD *)this + 269);
    v12 = *v11;
    v30 = *v11;
    while ( (__int64 *)v12 != v11 )
    {
      v13 = v12 + 28;
      v14 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v62, *(_DWORD *)(v12 + 48));
      std::wstring::wstring((__int64)v52, v14, v62);
      v15 = *(_DWORD *)(v13 + 16);
      if ( v15 >= 0 )
      {
        v16 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v61, v15);
      }
      else
      {
        v16 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v61, -v15) - 1;
        *v16 = 45;
      }
      std::wstring::wstring((__int64)v51, v16, v61);
      v17 = (void **)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v58, v13, 1u);
      v18 = (void **)std::operator+<wchar_t>((__int64)v57, v17, L",");
      v19 = (void **)std::operator+<wchar_t>((__int64)v56, v18, v51);
      v20 = (void **)std::operator+<wchar_t>((__int64)v55, v19, L":");
      v21 = (void **)std::operator+<wchar_t>((__int64)v54, v20, v52);
      v22 = std::operator+<wchar_t>((__int64)v53, v21, L"|");
      v23 = (const void *)v22;
      if ( *(_QWORD *)(v22 + 24) >= 8uLL )
        v23 = *(const void **)v22;
      std::wstring::append(Src, v23, *(_QWORD *)(v22 + 16));
      std::wstring::_Tidy_deallocate((__int64)v53);
      std::wstring::_Tidy_deallocate((__int64)v54);
      std::wstring::_Tidy_deallocate((__int64)v55);
      std::wstring::_Tidy_deallocate((__int64)v56);
      std::wstring::_Tidy_deallocate((__int64)v57);
      std::wstring::_Tidy_deallocate((__int64)v58);
      std::wstring::_Tidy_deallocate((__int64)v51);
      std::wstring::_Tidy_deallocate((__int64)v52);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v30);
      v12 = v30;
    }
    v39 = *(_OWORD *)&Microsoft::Diagnostics::ETWConsumer::k_consumerDroppedEventName;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v59,
      &v39,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v32.m128i_i64[0] = (__int64)L"producerMap";
    v32.m128i_i64[1] = 11LL;
    v40 = v32;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v59, v60, &v40, Src);
    v41 = 0LL;
    v24 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                      (unsigned __int64)&v31,
                      (unsigned __int8 **)&v41);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v59,
      *v24,
      v25,
      v26);
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::clear(v10);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v59);
    std::wstring::_Tidy_deallocate((__int64)Src);
  }
  if ( v34 )
  {
    v27 = _Mtx_unlock(v33);
    if ( v27 )
      std::_Throw_C_error(v27);
  }
}
