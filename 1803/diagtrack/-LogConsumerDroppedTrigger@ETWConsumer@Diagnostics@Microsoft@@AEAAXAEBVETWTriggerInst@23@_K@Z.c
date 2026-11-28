/*
 * XREFs of ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x180158EEC
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180156ABC (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180037B84 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180038D5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBQEBG@Z @ 0x18003C4F0 (--$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$b.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x1800439FC (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18004ACF4 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004ACF4.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x18005FE00 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180083F00 (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ?GetForwarderAnyKeyword@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@AEA_K@Z @ 0x1800E7654 (-GetForwarderAnyKeyword@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@AEA_K.c)
 *     ??$_Try_emplace@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@$$V@?$map@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@Z @ 0x1801533BC (--$_Try_emplace@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@$$V@-$map@UProvide.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@$0A@@std@@@std@@QEAAXXZ @ 0x18015CA0C (-clear@-$_Tree@V-$_Tmap_traits@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU-.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 *     ?IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019B270 (-IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x1801C6554 (-AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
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
  ULONGLONG TickCount64; // rax
  __int64 v11; // r9
  char *v12; // rsi
  __int64 *v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rdi
  _WORD *v16; // rax
  signed int v17; // edx
  _WORD *v18; // rax
  const void **v19; // rax
  __int64 v20; // rax
  const void **v21; // rax
  __int64 v22; // rax
  const void **v23; // rax
  __int64 v24; // rax
  const void *v25; // rdx
  const void **v26; // rax
  __int64 v27; // r8
  const char *v28; // r9
  int v29; // eax
  unsigned __int64 v30; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v31; // [rsp+40h] [rbp-C8h] BYREF
  const void **v32; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v33; // [rsp+50h] [rbp-B8h] BYREF
  _Mtx_t v34; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+68h] [rbp-A0h]
  __int64 v36; // [rsp+70h] [rbp-98h]
  __int64 v37; // [rsp+78h] [rbp-90h] BYREF
  __int64 v38; // [rsp+88h] [rbp-80h] BYREF
  __int64 v39; // [rsp+98h] [rbp-70h] BYREF
  struct _GUID v40; // [rsp+A8h] [rbp-60h] BYREF
  const void *Src[2]; // [rsp+B8h] [rbp-50h] BYREF
  __m128i si128; // [rsp+C8h] [rbp-40h]
  struct _GUID v43; // [rsp+D8h] [rbp-30h] BYREF
  int v44; // [rsp+E8h] [rbp-20h]
  struct _GUID v45; // [rsp+F0h] [rbp-18h] BYREF
  int v46; // [rsp+100h] [rbp-8h]
  struct _GUID v47; // [rsp+108h] [rbp+0h] BYREF
  int v48; // [rsp+118h] [rbp+10h]
  _QWORD v49[4]; // [rsp+120h] [rbp+18h] BYREF
  _QWORD v50[4]; // [rsp+140h] [rbp+38h] BYREF
  _BYTE v51[32]; // [rsp+160h] [rbp+58h] BYREF
  _BYTE v52[32]; // [rsp+180h] [rbp+78h] BYREF
  _BYTE v53[32]; // [rsp+1A0h] [rbp+98h] BYREF
  _BYTE v54[32]; // [rsp+1C0h] [rbp+B8h] BYREF
  _BYTE v55[32]; // [rsp+1E0h] [rbp+D8h] BYREF
  _QWORD v56[5]; // [rsp+200h] [rbp+F8h] BYREF
  _BYTE v57[672]; // [rsp+228h] [rbp+120h] BYREF
  _BYTE v58[106]; // [rsp+4C8h] [rbp+3C0h] BYREF
  _WORD v59[24]; // [rsp+532h] [rbp+42Ah] BYREF
  _WORD v60[3]; // [rsp+562h] [rbp+45Ah] BYREF

  v36 = -2LL;
  Microsoft::Diagnostics::HeartBeat::IncreaseDroppedConsumerCounter(*((Microsoft::Diagnostics::HeartBeat **)this + 3));
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D67F8, 0LL, 0LL) )
    return;
  v30 = 0LL;
  ForwarderAnyKeyword = Microsoft::Diagnostics::ScenarioManager::GetForwarderAnyKeyword(xmmword_1802D67F8, a2, &v30);
  v40 = *(struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 56LL))(a2);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v34,
    (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1800));
  if ( ForwarderAnyKeyword )
  {
    if ( v30 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      a3 &= v30;
      for ( i = a3; i; i &= i - 1 )
      {
        v9 = `Microsoft::Diagnostics::Utils::Math::LogBase2ForExactPowerOf2'::`2'::k_debruinLog2Table6bit[(0x218E4F452CD5DBFLL * (i & -(__int64)i)) >> 58];
        v45 = v40;
        v46 = v9;
        std::map<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long>::_Try_emplace<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,>(
          (__int64 *)this + 236,
          (__int64)&v38,
          &v45);
        ++*(_DWORD *)(v38 + 48);
      }
      goto LABEL_10;
    }
    v47 = v40;
    v48 = -1;
    std::map<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long>::_Try_emplace<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,>(
      (__int64 *)this + 236,
      (__int64)&v39,
      &v47);
    v7 = v39;
  }
  else
  {
    v43 = v40;
    v44 = -2;
    std::map<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long>::_Try_emplace<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,>(
      (__int64 *)this + 236,
      (__int64)&v37,
      &v43);
    v7 = v37;
  }
  ++*(_DWORD *)(v7 + 48);
LABEL_10:
  Microsoft::Diagnostics::ConsumerDropRateMonitor::AddTrigger(
    *((Microsoft::Diagnostics::ConsumerDropRateMonitor **)this + 216),
    &v40,
    a3);
  TickCount64 = GetTickCount64();
  if ( TickCount64 > *((_QWORD *)this + 235) )
  {
    *((_QWORD *)this + 235) = TickCount64 + 1800000;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(Src[0]) = 0;
    v12 = (char *)this + 1888;
    v13 = (__int64 *)*((_QWORD *)this + 236);
    v14 = *v13;
    v31 = *v13;
    while ( (__int64 *)v14 != v13 )
    {
      v15 = v14 + 28;
      v16 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v60, *(_DWORD *)(v14 + 48));
      std::wstring::wstring((__int64)v50, v16, v60);
      v17 = *(_DWORD *)(v15 + 16);
      if ( v17 >= 0 )
      {
        v18 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v59, v17);
      }
      else
      {
        v18 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v59, -v17) - 1;
        *v18 = 45;
      }
      std::wstring::wstring((__int64)v49, v18, v59);
      v19 = (const void **)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v56, v15, 1u);
      v20 = std::operator+<unsigned short>((__int64)v55, v19, L",");
      v21 = (const void **)std::operator+<unsigned short>((__int64)v54, v20, v49);
      v22 = std::operator+<unsigned short>((__int64)v53, v21, L":");
      v23 = (const void **)std::operator+<unsigned short>((__int64)v52, v22, v50);
      v24 = std::operator+<unsigned short>((__int64)v51, v23, L"|");
      v25 = (const void *)v24;
      if ( *(_QWORD *)(v24 + 24) >= 8uLL )
        v25 = *(const void **)v24;
      std::wstring::append(Src, v25, *(_QWORD *)(v24 + 16));
      std::wstring::_Tidy_deallocate((__int64)v51);
      std::wstring::_Tidy_deallocate((__int64)v52);
      std::wstring::_Tidy_deallocate((__int64)v53);
      std::wstring::_Tidy_deallocate((__int64)v54);
      std::wstring::_Tidy_deallocate((__int64)v55);
      std::wstring::_Tidy_deallocate((__int64)v56);
      std::wstring::_Tidy_deallocate((__int64)v49);
      std::wstring::_Tidy_deallocate((__int64)v50);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v31);
      v14 = v31;
    }
    LOBYTE(v11) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v57,
      L"ConsumerDroppedProviderCounts_1",
      0x400000000000LL,
      v11,
      0,
      0);
    v26 = Src;
    if ( si128.m128i_i64[1] >= 8uLL )
      v26 = (const void **)Src[0];
    v32 = v26;
    *(_QWORD *)&v33 = L"producerMap";
    *((_QWORD *)&v33 + 1) = 11LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(
      (__int64)v57,
      (__int64)v58,
      &v33,
      (__int64 *)&v32);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v57,
      1,
      v27,
      v28);
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::clear(v12);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v57);
    std::wstring::_Tidy_deallocate((__int64)Src);
  }
  if ( (_BYTE)v35 )
  {
    v29 = _Mtx_unlock(v34);
    if ( v29 )
      std::_Throw_C_error(v29);
  }
}
