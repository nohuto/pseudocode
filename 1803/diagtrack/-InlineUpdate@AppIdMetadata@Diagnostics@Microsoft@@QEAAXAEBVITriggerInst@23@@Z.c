/*
 * XREFs of ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800D4328
 * Callers:
 *     ?AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x180154D10 (-AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTriggerInst@.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x180163AD8 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18004170C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180051478 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x1800625AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ??1AppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071AC0 (--1AppIdKey@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18009C7CC (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800D1B60 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@GU-$char_traits.c)
 *     ??$make_shared@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG_K@std@@YA?AV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@$$QEAPEBG$$QEA_K@Z @ 0x1800D1C34 (--$make_shared@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEBG_K@std@@YA-AV-$.c)
 *     ??1ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D2AB4 (--1ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800D2B24 (--4-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_List.c)
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x1800D2CA4 (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D2F28 (-CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKAEBV-$basic_string@GU-$char_tr.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D3030 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ?FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800D30DC (-FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?MarkProcessEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1800D5360 (-MarkProcessEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_L.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x1800D7C20 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801944F4 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180194860 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::AppIdMetadata::InlineUpdate(
        Microsoft::Diagnostics::AppIdMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  __int64 v4; // rax
  char *v5; // rdi
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 *v8; // rax
  unsigned __int16 *v9; // r8
  __int64 v10; // rcx
  int v11; // esi
  unsigned int v12; // edx
  std::_Ref_count_base *v13; // rbx
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // edx
  char v18; // si
  char v19; // al
  __int64 v20; // rax
  unsigned int v21; // edx
  char v22; // al
  unsigned int v23; // edx
  char v24; // al
  unsigned int v25; // edx
  char v26; // al
  __int64 v27; // rbx
  unsigned int v28; // edx
  __int64 v29; // rbx
  unsigned int v30; // edx
  unsigned int v31; // edx
  _QWORD *CacheEntry; // rax
  __int64 *v33; // rax
  unsigned __int16 *v34; // r8
  __int64 v35; // rcx
  unsigned int v36; // edx
  unsigned int v37; // edx
  _QWORD *v38; // rax
  __int64 v39; // rcx
  __int64 *FullyQualifiedName; // rax
  unsigned __int16 *v41; // r8
  __int64 v42; // rcx
  char v43; // si
  std::_Ref_count_base *v44; // rbx
  __int64 *v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rdx
  std::_Ref_count_base *v48; // rcx
  int v49; // eax
  int v50[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v51; // [rsp+30h] [rbp-D8h]
  __m128i v52[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v53; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v54; // [rsp+60h] [rbp-A8h]
  __int64 v55; // [rsp+68h] [rbp-A0h] BYREF
  _Mtx_t v56; // [rsp+70h] [rbp-98h] BYREF
  __int64 v57; // [rsp+78h] [rbp-90h]
  __int64 v58; // [rsp+80h] [rbp-88h]
  std::_Ref_count_base *v59[2]; // [rsp+88h] [rbp-80h] BYREF
  __m128i v60; // [rsp+98h] [rbp-70h]
  __int128 v61; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v62; // [rsp+B8h] [rbp-50h]
  _BYTE v63[4]; // [rsp+C8h] [rbp-40h] BYREF
  int v64; // [rsp+CCh] [rbp-3Ch]
  __int64 v65; // [rsp+D0h] [rbp-38h]
  std::_Ref_count_base *v66; // [rsp+D8h] [rbp-30h]
  std::_Ref_count_base *v67; // [rsp+E0h] [rbp-28h]
  std::_Ref_count_base *v68; // [rsp+E8h] [rbp-20h]
  _QWORD v69[2]; // [rsp+F0h] [rbp-18h] BYREF
  __int128 v70; // [rsp+100h] [rbp-8h] BYREF
  __int64 v71; // [rsp+110h] [rbp+8h]
  __int64 v72; // [rsp+118h] [rbp+10h]
  __int64 v73; // [rsp+120h] [rbp+18h]
  __int128 v74; // [rsp+128h] [rbp+20h]
  __int128 v75; // [rsp+138h] [rbp+30h] BYREF
  __m128i si128; // [rsp+148h] [rbp+40h]
  _OWORD v77[2]; // [rsp+158h] [rbp+50h] BYREF
  _OWORD v78[2]; // [rsp+178h] [rbp+70h] BYREF
  __int64 v79; // [rsp+198h] [rbp+90h]
  _BYTE v80[32]; // [rsp+1A8h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v58 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v56,
    (Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 400));
  v4 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 40LL))(a2);
  if ( !*(_BYTE *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 32LL))(v4, &v55) )
  {
    v5 = (char *)a2 + 8;
    v59[0] = (std::_Ref_count_base *)L"data";
    v59[1] = (std::_Ref_count_base *)4;
    v52[0].m128i_i64[0] = (__int64)a2 + 8;
    v52[0].m128i_i32[2] = 0;
    JsonBuilder::find<>((__int64)a2 + 8, (__int64)&v53, (__int64)v52, (__int64)v59);
    if ( !(_DWORD)v54 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        278LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
        (const char *)0x80070490LL);
      __debugbreak();
    }
    v6 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2);
    v7 = *v6 - *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data1;
    if ( *v6 == *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data1 )
      v7 = v6[1] - *(_QWORD *)Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data4;
    if ( v7 )
    {
      v38 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2);
      v39 = *v38 - *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid.Data1;
      if ( *v38 == *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid.Data1 )
        v39 = v38[1] - *(_QWORD *)Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid.Data4;
      if ( !v39 )
      {
        FullyQualifiedName = (__int64 *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2);
        v41 = (unsigned __int16 *)((char *)this + 128);
        if ( *((_QWORD *)this + 19) >= 8uLL )
          v41 = (unsigned __int16 *)*((_QWORD *)this + 16);
        v42 = (__int64)FullyQualifiedName;
        if ( (unsigned __int64)FullyQualifiedName[3] >= 8 )
          v42 = *FullyQualifiedName;
        if ( std::_Traits_equal<std::char_traits<unsigned short>>(
               v42,
               FullyQualifiedName[2],
               v41,
               *((_QWORD *)this + 18)) )
        {
          v59[0] = (std::_Ref_count_base *)L"AccountId";
          v59[1] = (std::_Ref_count_base *)9;
          JsonBuilder::find<>((__int64)a2 + 8, (__int64)v52, (__int64)&v53, (__int64)v59);
          if ( !v52[0].m128i_i32[2] )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              421LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( *(_BYTE *)(*(_QWORD *)v52[0].m128i_i64[0] + 4LL * v52[0].m128i_u32[2] + 7) == 0xF5 )
          {
            *(_OWORD *)v59 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(&v53);
            v43 = 1;
          }
          else
          {
            v59[0] = 0LL;
            v59[1] = 0LL;
            v43 = 0;
          }
          if ( !v43 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              422LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          LODWORD(v53) = *((_DWORD *)a2 + 92);
          v54 = *((_QWORD *)a2 + 45);
          Microsoft::Diagnostics::AppIdMetadata::FindProcess((__int64)this, (__int64 *)v50, (__int64)&v53);
          v44 = *(std::_Ref_count_base **)v50;
          if ( *(_QWORD *)v50 != *((_QWORD *)this + 39) )
          {
            *(std::_Ref_count_base **)v50 = v59[1];
            v52[0].m128i_i64[0] = (__int64)v59[0];
            v45 = std::make_shared<std::wstring,unsigned short const *,unsigned __int64>(
                    v59,
                    (const void **)v52,
                    (unsigned __int64 *)v50);
            v46 = *v45;
            v47 = v45[1];
            *v45 = 0LL;
            v45[1] = 0LL;
            *((_QWORD *)v44 + 15) = v46;
            v48 = (std::_Ref_count_base *)*((_QWORD *)v44 + 16);
            *((_QWORD *)v44 + 16) = v47;
            if ( v48 )
              std::_Ref_count_base::_Decref(v48);
            if ( v59[1] )
              std::_Ref_count_base::_Decref(v59[1]);
          }
        }
      }
    }
    else
    {
      v8 = (__int64 *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2);
      v9 = (unsigned __int16 *)((char *)this + 64);
      if ( *((_QWORD *)this + 11) >= 8uLL )
        v9 = (unsigned __int16 *)*((_QWORD *)this + 8);
      v10 = (__int64)v8;
      if ( (unsigned __int64)v8[3] >= 8 )
        v10 = *v8;
      if ( std::_Traits_equal<std::char_traits<unsigned short>>(v10, v8[2], v9, *((_QWORD *)this + 10)) )
      {
        LODWORD(v59[0]) = 0;
        v59[1] = 0LL;
        *(_QWORD *)v50 = L"InstanceId";
        v51 = 10LL;
        JsonBuilder::find<>((__int64)a2 + 8, (__int64)v52, (__int64)&v53, (__int64)v50);
        if ( !v52[0].m128i_i32[2] )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            288LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x80070490LL);
          __debugbreak();
        }
        if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                 *(_QWORD *)v52[0].m128i_i64[0] + 4LL * v52[0].m128i_u32[2],
                                 v50) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            289LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x8007070CLL);
          __debugbreak();
        }
        v11 = v50[0];
        LODWORD(v59[0]) = v50[0];
        v52[0].m128i_i64[0] = (__int64)L"ProcessStartKey";
        v52[0].m128i_i64[1] = 15LL;
        v52[0] = *(__m128i *)JsonBuilder::find<>((__int64)a2 + 8, (__int64)v50, (__int64)&v53, (__int64)v52);
        v12 = _mm_cvtsi128_si32(_mm_srli_si128(v52[0], 8));
        if ( !v12 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            294LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x80070490LL);
          __debugbreak();
        }
        if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                 *(_QWORD *)v52[0].m128i_i64[0] + 4LL * v12,
                                 v50) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            295LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x8007070CLL);
          __debugbreak();
        }
        v13 = *(std::_Ref_count_base **)v50;
        v59[1] = *(std::_Ref_count_base **)v50;
        Microsoft::Diagnostics::AppIdMetadata::FindProcess((__int64)this, (__int64 *)v50, (__int64)v59);
        if ( *(_QWORD *)v50 == *((_QWORD *)this + 39) )
        {
          v63[0] = 0;
          v65 = 0LL;
          v66 = 0LL;
          v68 = 0LL;
          v69[0] = 0LL;
          v69[1] = 0LL;
          v71 = 0LL;
          v72 = 7LL;
          LOWORD(v70) = 0;
          v73 = 0LL;
          v74 = 0LL;
          v64 = v11;
          v67 = v13;
          v59[0] = (std::_Ref_count_base *)L"SessionId";
          v59[1] = (std::_Ref_count_base *)9;
          v52[0] = *(__m128i *)JsonBuilder::find<>((__int64)v5, (__int64)v52, (__int64)&v53, (__int64)v59);
          v14 = _mm_cvtsi128_si32(_mm_srli_si128(v52[0], 8));
          if ( !v14 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              310LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v52[0].m128i_i64[0] + 4LL * v14,
                                   v50) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              311LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          LODWORD(v65) = v50[0];
          v59[0] = (std::_Ref_count_base *)L"SessionCreateTime";
          v59[1] = (std::_Ref_count_base *)17;
          v52[0] = *(__m128i *)JsonBuilder::find<>((__int64)v5, (__int64)v52, (__int64)&v53, (__int64)v59);
          v15 = _mm_cvtsi128_si32(_mm_srli_si128(v52[0], 8));
          if ( !v15 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              316LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v52[0].m128i_i64[0] + 4LL * v15,
                                   v50) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              317LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v66 = *(std::_Ref_count_base **)v50;
          v59[0] = (std::_Ref_count_base *)L"InstanceStartTime";
          v59[1] = (std::_Ref_count_base *)17;
          v52[0] = *(__m128i *)JsonBuilder::find<>((__int64)v5, (__int64)v52, (__int64)&v53, (__int64)v59);
          v16 = _mm_cvtsi128_si32(_mm_srli_si128(v52[0], 8));
          if ( !v16 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              322LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v52[0].m128i_i64[0] + 4LL * v16,
                                   v50) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              323LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v68 = *(std::_Ref_count_base **)v50;
          v59[0] = (std::_Ref_count_base *)L"CommandLine";
          v59[1] = (std::_Ref_count_base *)11;
          v52[0] = *(__m128i *)JsonBuilder::find<>((__int64)v5, (__int64)v52, (__int64)&v53, (__int64)v59);
          v17 = _mm_cvtsi128_si32(_mm_srli_si128(v52[0], 8));
          if ( !v17 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              328LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          v18 = 1;
          if ( *(_BYTE *)(*(_QWORD *)v52[0].m128i_i64[0] + 4LL * v17 + 7) == 0xF5 )
          {
            *(_OWORD *)v59 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(v52);
            v19 = 1;
          }
          else
          {
            v59[0] = 0LL;
            v59[1] = 0LL;
            v19 = 0;
          }
          if ( !v19 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              329LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v20 = std::wstring::wstring((__int64)v59, v59[0], (unsigned __int64)v59[1]);
          HIDWORD(v65) = Microsoft::Diagnostics::AppIdMetadata::CalculateCommandLineHash(v20);
          std::wstring::_Tidy_deallocate((__int64)v59);
          v59[0] = (std::_Ref_count_base *)L"UserSid";
          v59[1] = (std::_Ref_count_base *)7;
          v52[0] = *(__m128i *)JsonBuilder::find<>((__int64)v5, (__int64)v52, (__int64)&v53, (__int64)v59);
          v21 = _mm_cvtsi128_si32(_mm_srli_si128(v52[0], 8));
          if ( !v21 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              334LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( *(_BYTE *)(*(_QWORD *)v52[0].m128i_i64[0] + 4LL * v21 + 7) == 0xF5 )
          {
            *(_OWORD *)v59 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(v52);
            v22 = 1;
          }
          else
          {
            v59[0] = 0LL;
            v59[1] = 0LL;
            v22 = 0;
          }
          if ( !v22 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              335LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          std::wstring::wstring((__int64)v80, v59[0], (unsigned __int64)v59[1]);
          std::wstring::operator=(&v70, (__int64)v80);
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          LOWORD(v75) = 0;
          v77[1] = si128;
          LOWORD(v77[0]) = 0;
          v78[1] = si128;
          LOWORD(v78[0]) = 0;
          v79 = 0LL;
          v59[0] = (std::_Ref_count_base *)L"ImageFileName";
          v59[1] = (std::_Ref_count_base *)13;
          v52[0] = *(__m128i *)JsonBuilder::find<>((__int64)v5, (__int64)v52, (__int64)&v53, (__int64)v59);
          v23 = _mm_cvtsi128_si32(_mm_srli_si128(v52[0], 8));
          if ( !v23 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              344LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( *(_BYTE *)(*(_QWORD *)v52[0].m128i_i64[0] + 4LL * v23 + 7) == 0xF5 )
          {
            *(_OWORD *)v59 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(v52);
            v24 = 1;
          }
          else
          {
            v59[0] = 0LL;
            v59[1] = 0LL;
            v24 = 0;
          }
          if ( !v24 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              345LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          std::wstring::wstring((__int64)&v61, v59[0], (unsigned __int64)v59[1]);
          Microsoft::Diagnostics::Utils::String::ToLowercase((char *)&v61);
          *(_OWORD *)v59 = v61;
          v60 = v62;
          v62 = _mm_load_si128((const __m128i *)&_xmm);
          LOWORD(v61) = 0;
          std::wstring::operator=(&v75, (__int64)v59);
          std::wstring::_Tidy_deallocate((__int64)v59);
          v59[0] = (std::_Ref_count_base *)L"PackageName";
          v59[1] = (std::_Ref_count_base *)11;
          v52[0] = *(__m128i *)JsonBuilder::find<>((__int64)v5, (__int64)v52, (__int64)&v53, (__int64)v59);
          v25 = _mm_cvtsi128_si32(_mm_srli_si128(v52[0], 8));
          if ( !v25 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              352LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( *(_BYTE *)(*(_QWORD *)v52[0].m128i_i64[0] + 4LL * v25 + 7) == 0xF5 )
          {
            *(_OWORD *)v59 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(v50);
            v26 = 1;
          }
          else
          {
            v59[0] = 0LL;
            v59[1] = 0LL;
            v26 = 0;
          }
          if ( !v26 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              353LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v27 = std::wstring::wstring((__int64)v52, v59[0], (unsigned __int64)v59[1]);
          std::wstring::operator=(v77, v27);
          std::wstring::_Tidy_deallocate(v27);
          v59[0] = (std::_Ref_count_base *)L"PRAID";
          v59[1] = (std::_Ref_count_base *)5;
          v52[0] = *(__m128i *)JsonBuilder::find<>((__int64)v5, (__int64)v52, (__int64)&v53, (__int64)v59);
          v28 = _mm_cvtsi128_si32(_mm_srli_si128(v52[0], 8));
          if ( !v28 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              358LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( *(_BYTE *)(*(_QWORD *)v52[0].m128i_i64[0] + 4LL * v28 + 7) == 0xF5 )
          {
            *(_OWORD *)v59 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(v50);
          }
          else
          {
            v59[0] = 0LL;
            v59[1] = 0LL;
            v18 = 0;
          }
          if ( !v18 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              359LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v29 = std::wstring::wstring((__int64)v52, v59[0], (unsigned __int64)v59[1]);
          std::wstring::operator=(v78, v29);
          std::wstring::_Tidy_deallocate(v29);
          v59[0] = (std::_Ref_count_base *)L"ImageChecksum";
          v59[1] = (std::_Ref_count_base *)13;
          v52[0] = *(__m128i *)JsonBuilder::find<>((__int64)v5, (__int64)v52, (__int64)&v53, (__int64)v59);
          v30 = _mm_cvtsi128_si32(_mm_srli_si128(v52[0], 8));
          if ( !v30 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              364LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v52[0].m128i_i64[0] + 4LL * v30,
                                   v50) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              365LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          LODWORD(v79) = v50[0];
          v59[0] = (std::_Ref_count_base *)L"ImageTimeDateStamp";
          v59[1] = (std::_Ref_count_base *)18;
          v52[0] = *(__m128i *)JsonBuilder::find<>((__int64)v5, (__int64)v52, (__int64)&v53, (__int64)v59);
          v31 = _mm_cvtsi128_si32(_mm_srli_si128(v52[0], 8));
          if ( !v31 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              370LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v52[0].m128i_i64[0] + 4LL * v31,
                                   v50) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              371LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          HIDWORD(v79) = v50[0];
          CacheEntry = (_QWORD *)Microsoft::Diagnostics::AppIdCache::GetCacheEntry((char *)this + 160, v59, &v75);
          Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::operator=(
            v69,
            CacheEntry);
          Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear((__int64 *)v59);
          Microsoft::Diagnostics::AppIdMetadata::AddProcess((__int64)this, v52, (__int64)v63);
          std::wstring::_Tidy_deallocate((__int64)&v61);
          Microsoft::Diagnostics::AppIdKey::~AppIdKey((Microsoft::Diagnostics::AppIdKey *)&v75);
          std::wstring::_Tidy_deallocate((__int64)v80);
          Microsoft::Diagnostics::AppIdMetadata::ProcessInfo::~ProcessInfo((Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)v63);
        }
      }
      else
      {
        v33 = (__int64 *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2);
        v34 = (unsigned __int16 *)((char *)this + 96);
        if ( *((_QWORD *)this + 15) >= 8uLL )
          v34 = (unsigned __int16 *)*((_QWORD *)this + 12);
        v35 = (__int64)v33;
        if ( (unsigned __int64)v33[3] >= 8 )
          v35 = *v33;
        if ( std::_Traits_equal<std::char_traits<unsigned short>>(v35, v33[2], v34, *((_QWORD *)this + 14)) )
        {
          v59[0] = (std::_Ref_count_base *)L"AppStateChange";
          v59[1] = (std::_Ref_count_base *)14;
          JsonBuilder::find<>((__int64)a2 + 8, (__int64)v52, (__int64)&v53, (__int64)v59);
          if ( !v52[0].m128i_i32[2] )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              385LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v52[0].m128i_i64[0] + 4LL * v52[0].m128i_u32[2],
                                   v50) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              386LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          if ( v50[0] == 3 )
          {
            LODWORD(v59[0]) = 0;
            v59[1] = 0LL;
            v52[0].m128i_i64[0] = (__int64)L"InstanceId";
            v52[0].m128i_i64[1] = 10LL;
            v52[0] = *(__m128i *)JsonBuilder::find<>((__int64)a2 + 8, (__int64)v50, (__int64)&v53, (__int64)v52);
            v36 = _mm_cvtsi128_si32(_mm_srli_si128(v52[0], 8));
            if ( !v36 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                394LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x80070490LL);
              __debugbreak();
            }
            if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                     *(_QWORD *)v52[0].m128i_i64[0] + 4LL * v36,
                                     v50) )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                395LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x8007070CLL);
              __debugbreak();
            }
            LODWORD(v59[0]) = v50[0];
            v52[0].m128i_i64[0] = (__int64)L"ProcessStartKey";
            v52[0].m128i_i64[1] = 15LL;
            v52[0] = *(__m128i *)JsonBuilder::find<>((__int64)a2 + 8, (__int64)v50, (__int64)&v53, (__int64)v52);
            v37 = _mm_cvtsi128_si32(_mm_srli_si128(v52[0], 8));
            if ( !v37 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                400LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x80070490LL);
              __debugbreak();
            }
            if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                     *(_QWORD *)v52[0].m128i_i64[0] + 4LL * v37,
                                     v50) )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                401LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x8007070CLL);
              __debugbreak();
            }
            v59[1] = *(std::_Ref_count_base **)v50;
            Microsoft::Diagnostics::AppIdMetadata::FindProcess((__int64)this, (__int64 *)v50, (__int64)v59);
            if ( *(_QWORD *)v50 != *((_QWORD *)this + 39) && !*(_BYTE *)(*(_QWORD *)v50 + 24LL) )
              Microsoft::Diagnostics::AppIdMetadata::MarkProcessEnded(this, *(_QWORD *)v50);
          }
        }
      }
    }
  }
  if ( (_BYTE)v57 )
  {
    v49 = _Mtx_unlock(v56);
    if ( v49 )
      std::_Throw_C_error(v49);
  }
}
