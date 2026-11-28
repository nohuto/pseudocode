/*
 * XREFs of ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800FB318
 * Callers:
 *     ?AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N1_K@Z @ 0x1801A69F8 (-AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTriggerInst@.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x1801B69F0 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180052CC4 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180064754 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180072BD4 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180072D48 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x180088B78 (--1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800B9AC8 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$make_shared@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_W_K@std@@YA?AV?$shared_ptr@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@$$QEAPEB_W$$QEA_K@Z @ 0x1800F8AA8 (--$make_shared@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@PEB_W_K@std@@YA-.c)
 *     ??1ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F9A34 (--1ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800F9AB0 (--4-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_List.c)
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x1800F9BEC (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F9E60 (-CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800F9F9C (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ?FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800FA05C (-FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?MarkProcessEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1800FC3A0 (-MarkProcessEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_L.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x1800FF960 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801EF6DC (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBVJsonValue@@@Z @ 0x1801EFA70 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AV-$b.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::AppIdMetadata::InlineUpdate(
        Microsoft::Diagnostics::AppIdMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  char *v4; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  unsigned __int16 *v7; // r15
  __int64 v8; // rbx
  __m128i v9; // xmm1
  int v10; // esi
  unsigned int v11; // edx
  __int64 v12; // rbx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // edx
  __int64 v17; // rdx
  char v18; // bl
  char v19; // al
  __int64 *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  unsigned int v23; // edx
  __int64 v24; // rdx
  char v25; // al
  unsigned int v26; // edx
  __int64 v27; // rdx
  char v28; // al
  _QWORD *v29; // rdx
  unsigned int v30; // edx
  __int64 v31; // rdx
  char v32; // al
  unsigned int v33; // edx
  __int64 v34; // rdx
  unsigned int v35; // edx
  unsigned int v36; // edx
  _QWORD *CacheEntry; // rax
  unsigned __int16 *v38; // r15
  __int64 v39; // rbx
  __m128i v40; // xmm1
  unsigned int v41; // edx
  unsigned int v42; // edx
  _QWORD *v43; // rax
  __int64 v44; // rcx
  unsigned __int16 *v45; // r15
  __int64 v46; // rbx
  __m128i *FullyQualifiedName; // rax
  __int64 v48; // rdx
  char v49; // bl
  __int64 v50; // rbx
  __int64 *v51; // rax
  __int64 v52; // rcx
  __int64 v53; // rdx
  std::_Ref_count_base *v54; // rcx
  int v55; // eax
  __m128i v56; // [rsp+28h] [rbp-E0h] BYREF
  __m128i v57; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v58; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v59; // [rsp+50h] [rbp-B8h]
  _Mtx_t v60; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v61; // [rsp+60h] [rbp-A8h]
  __int64 v62; // [rsp+68h] [rbp-A0h]
  int v63[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v64; // [rsp+78h] [rbp-90h]
  _QWORD v65[5]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v66[4]; // [rsp+B8h] [rbp-50h] BYREF
  int v67; // [rsp+BCh] [rbp-4Ch]
  __int64 v68; // [rsp+C0h] [rbp-48h]
  __int64 v69; // [rsp+C8h] [rbp-40h]
  __int64 v70; // [rsp+D0h] [rbp-38h]
  __int64 v71; // [rsp+D8h] [rbp-30h]
  _QWORD v72[2]; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v73; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v74; // [rsp+100h] [rbp-8h]
  __int64 v75; // [rsp+108h] [rbp+0h]
  __int64 v76; // [rsp+110h] [rbp+8h]
  __int128 v77; // [rsp+118h] [rbp+10h]
  char v78[16]; // [rsp+128h] [rbp+20h] BYREF
  __m128i si128; // [rsp+138h] [rbp+30h]
  __int16 v80[8]; // [rsp+148h] [rbp+40h] BYREF
  __m128i v81; // [rsp+158h] [rbp+50h]
  __int16 v82[8]; // [rsp+168h] [rbp+60h] BYREF
  __m128i v83; // [rsp+178h] [rbp+70h]
  __int64 v84; // [rsp+188h] [rbp+80h]
  _BYTE v85[32]; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v62 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v60,
    (Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 400));
  if ( !*(_BYTE *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 48LL))(a2)
                 + 48) )
  {
    v4 = (char *)a2 + 8;
    v56.m128i_i64[0] = (__int64)L"data";
    v56.m128i_i64[1] = 4LL;
    v57.m128i_i64[0] = (__int64)a2 + 8;
    v57.m128i_i32[2] = 0;
    JsonBuilder::find<>((__int64)a2 + 8, (__int64)&v58, (__int64)&v57, (__int64)&v56);
    if ( !(_DWORD)v59 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        278LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
        (const char *)0x80070490LL);
      __debugbreak();
    }
    v5 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
    v6 = *v5 - *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data1;
    if ( *v5 == *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data1 )
      v6 = v5[1] - *(_QWORD *)Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data4;
    if ( v6 )
    {
      v43 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
      v44 = *v43 - *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid.Data1;
      if ( *v43 == *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid.Data1 )
        v44 = v43[1] - *(_QWORD *)Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid.Data4;
      if ( !v44 )
      {
        v45 = (unsigned __int16 *)((char *)this + 128);
        if ( *((_QWORD *)this + 19) >= 8uLL )
          v45 = (unsigned __int16 *)*((_QWORD *)this + 16);
        v46 = *((_QWORD *)this + 18);
        FullyQualifiedName = (__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v56);
        if ( std::_Traits_equal<std::char_traits<wchar_t>>(
               FullyQualifiedName->m128i_i64[0],
               _mm_srli_si128(*FullyQualifiedName, 8).m128i_i64[0],
               v45,
               v46) )
        {
          v56.m128i_i64[0] = (__int64)L"AccountId";
          v56.m128i_i64[1] = 9LL;
          JsonBuilder::find<>((__int64)a2 + 8, (__int64)&v57, (__int64)&v58, (__int64)&v56);
          if ( !v57.m128i_i32[2] )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              421LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          v48 = *(_QWORD *)v57.m128i_i64[0] + 4LL * v57.m128i_u32[2];
          if ( *(_BYTE *)(v48 + 7) == 0xF5 )
          {
            v56 = *(__m128i *)JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::GetUnchecked(
                                &v58,
                                v48);
            v49 = 1;
          }
          else
          {
            v56 = 0uLL;
            v49 = 0;
          }
          if ( !v49 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              422LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          LODWORD(v58) = *((_DWORD *)a2 + 92);
          v59 = *((_QWORD *)a2 + 45);
          Microsoft::Diagnostics::AppIdMetadata::FindProcess((__int64)this, (__int64 *)v63, (__int64)&v58);
          v50 = *(_QWORD *)v63;
          if ( *(_QWORD *)v63 != *((_QWORD *)this + 39) )
          {
            *(_QWORD *)v63 = v56.m128i_i64[1];
            v57.m128i_i64[0] = v56.m128i_i64[0];
            v51 = std::make_shared<std::wstring,wchar_t const *,unsigned __int64>(
                    &v56,
                    (const void **)&v57,
                    (unsigned __int64 *)v63);
            v52 = *v51;
            v53 = v51[1];
            *v51 = 0LL;
            v51[1] = 0LL;
            *(_QWORD *)(v50 + 120) = v52;
            v54 = *(std::_Ref_count_base **)(v50 + 128);
            *(_QWORD *)(v50 + 128) = v53;
            if ( v54 )
              std::_Ref_count_base::_Decref(v54);
            if ( v56.m128i_i64[1] )
              std::_Ref_count_base::_Decref((std::_Ref_count_base *)v56.m128i_i64[1]);
          }
        }
      }
    }
    else
    {
      v7 = (unsigned __int16 *)((char *)this + 64);
      if ( *((_QWORD *)this + 11) >= 8uLL )
        v7 = (unsigned __int16 *)*((_QWORD *)this + 8);
      v8 = *((_QWORD *)this + 10);
      v9 = *(__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v56);
      if ( std::_Traits_equal<std::char_traits<wchar_t>>(v9.m128i_i64[0], _mm_srli_si128(v9, 8).m128i_i64[0], v7, v8) )
      {
        v56.m128i_i32[0] = 0;
        v56.m128i_i64[1] = 0LL;
        *(_QWORD *)v63 = L"InstanceId";
        v64 = 10LL;
        JsonBuilder::find<>((__int64)a2 + 8, (__int64)&v57, (__int64)&v58, (__int64)v63);
        if ( !v57.m128i_i32[2] )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            288LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x80070490LL);
          __debugbreak();
        }
        if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                 *(_QWORD *)v57.m128i_i64[0] + 4LL * v57.m128i_u32[2],
                                 v63) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            289LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x8007070CLL);
          __debugbreak();
        }
        v10 = v63[0];
        v56.m128i_i32[0] = v63[0];
        v57.m128i_i64[0] = (__int64)L"ProcessStartKey";
        v57.m128i_i64[1] = 15LL;
        v57 = *(__m128i *)JsonBuilder::find<>((__int64)v4, (__int64)v63, (__int64)&v58, (__int64)&v57);
        v11 = _mm_cvtsi128_si32(_mm_srli_si128(v57, 8));
        if ( !v11 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            294LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x80070490LL);
          __debugbreak();
        }
        if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                 *(_QWORD *)v57.m128i_i64[0] + 4LL * v11,
                                 v63) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            295LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x8007070CLL);
          __debugbreak();
        }
        v12 = *(_QWORD *)v63;
        v56.m128i_i64[1] = *(_QWORD *)v63;
        Microsoft::Diagnostics::AppIdMetadata::FindProcess((__int64)this, (__int64 *)v63, (__int64)&v56);
        if ( *(_QWORD *)v63 == *((_QWORD *)this + 39) )
        {
          v66[0] = 0;
          v68 = 0LL;
          v69 = 0LL;
          v71 = 0LL;
          v72[0] = 0LL;
          v72[1] = 0LL;
          v74 = 0LL;
          v75 = 7LL;
          LOWORD(v73) = 0;
          v76 = 0LL;
          v77 = 0LL;
          v67 = v10;
          v70 = v12;
          v56.m128i_i64[0] = (__int64)L"SessionId";
          v56.m128i_i64[1] = 9LL;
          v57 = *(__m128i *)JsonBuilder::find<>((__int64)v4, (__int64)&v57, (__int64)&v58, (__int64)&v56);
          v13 = _mm_cvtsi128_si32(_mm_srli_si128(v57, 8));
          if ( !v13 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              310LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v57.m128i_i64[0] + 4LL * v13,
                                   v63) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              311LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          LODWORD(v68) = v63[0];
          v56.m128i_i64[0] = (__int64)L"SessionCreateTime";
          v56.m128i_i64[1] = 17LL;
          v57 = *(__m128i *)JsonBuilder::find<>((__int64)v4, (__int64)&v57, (__int64)&v58, (__int64)&v56);
          v14 = _mm_cvtsi128_si32(_mm_srli_si128(v57, 8));
          if ( !v14 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              316LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v57.m128i_i64[0] + 4LL * v14,
                                   v63) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              317LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v69 = *(_QWORD *)v63;
          v56.m128i_i64[0] = (__int64)L"InstanceStartTime";
          v56.m128i_i64[1] = 17LL;
          v57 = *(__m128i *)JsonBuilder::find<>((__int64)v4, (__int64)&v57, (__int64)&v58, (__int64)&v56);
          v15 = _mm_cvtsi128_si32(_mm_srli_si128(v57, 8));
          if ( !v15 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              322LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v57.m128i_i64[0] + 4LL * v15,
                                   v63) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              323LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v71 = *(_QWORD *)v63;
          v56.m128i_i64[0] = (__int64)L"CommandLine";
          v56.m128i_i64[1] = 11LL;
          v57 = *(__m128i *)JsonBuilder::find<>((__int64)v4, (__int64)&v57, (__int64)&v58, (__int64)&v56);
          v16 = _mm_cvtsi128_si32(_mm_srli_si128(v57, 8));
          if ( !v16 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              328LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          v17 = *(_QWORD *)v57.m128i_i64[0] + 4LL * v16;
          v18 = 1;
          if ( *(_BYTE *)(v17 + 7) == 0xF5 )
          {
            v56 = *(__m128i *)JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::GetUnchecked(
                                &v57,
                                v17);
            v19 = 1;
          }
          else
          {
            v56 = 0uLL;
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
          v20 = (__int64 *)std::wstring::wstring((__int64)v63, (const void *)v56.m128i_i64[0], v56.m128i_u64[1]);
          v21 = (__int64)v20;
          if ( (unsigned __int64)v20[3] >= 8 )
            v21 = *v20;
          v22 = v20[2];
          v56.m128i_i64[0] = v21;
          v56.m128i_i64[1] = v22;
          HIDWORD(v68) = Microsoft::Diagnostics::AppIdMetadata::CalculateCommandLineHash(&v56);
          std::wstring::_Tidy_deallocate((__int64)v63);
          v56.m128i_i64[0] = (__int64)L"UserSid";
          v56.m128i_i64[1] = 7LL;
          v57 = *(__m128i *)JsonBuilder::find<>((__int64)v4, (__int64)&v57, (__int64)&v58, (__int64)&v56);
          v23 = _mm_cvtsi128_si32(_mm_srli_si128(v57, 8));
          if ( !v23 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              334LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          v24 = *(_QWORD *)v57.m128i_i64[0] + 4LL * v23;
          if ( *(_BYTE *)(v24 + 7) == 0xF5 )
          {
            v56 = *(__m128i *)JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::GetUnchecked(
                                &v57,
                                v24);
            v25 = 1;
          }
          else
          {
            v56 = 0uLL;
            v25 = 0;
          }
          if ( !v25 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              335LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          std::wstring::wstring((__int64)v85, (const void *)v56.m128i_i64[0], v56.m128i_u64[1]);
          std::wstring::operator=(&v73, (__int64)v85);
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          *(_WORD *)v78 = 0;
          v81 = si128;
          v80[0] = 0;
          v83 = si128;
          v82[0] = 0;
          v84 = 0LL;
          v56.m128i_i64[0] = (__int64)L"ImageFileName";
          v56.m128i_i64[1] = 13LL;
          v57 = *(__m128i *)JsonBuilder::find<>((__int64)v4, (__int64)&v57, (__int64)&v58, (__int64)&v56);
          v26 = _mm_cvtsi128_si32(_mm_srli_si128(v57, 8));
          if ( !v26 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              344LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          v27 = *(_QWORD *)v57.m128i_i64[0] + 4LL * v26;
          if ( *(_BYTE *)(v27 + 7) == 0xF5 )
          {
            v56 = *(__m128i *)JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::GetUnchecked(
                                &v57,
                                v27);
            v28 = 1;
          }
          else
          {
            v56 = 0uLL;
            v28 = 0;
          }
          if ( !v28 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              345LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          std::wstring::wstring((__int64)v65, (const void *)v56.m128i_i64[0], v56.m128i_u64[1]);
          Microsoft::Diagnostics::Utils::String::ToLowercase(v65);
          v29 = v65;
          if ( v65[3] >= 8uLL )
            v29 = (_QWORD *)v65[0];
          std::wstring::assign(v78, v29, v65[2]);
          v56.m128i_i64[0] = (__int64)L"PackageName";
          v56.m128i_i64[1] = 11LL;
          v57 = *(__m128i *)JsonBuilder::find<>((__int64)v4, (__int64)&v57, (__int64)&v58, (__int64)&v56);
          v30 = _mm_cvtsi128_si32(_mm_srli_si128(v57, 8));
          if ( !v30 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              352LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          v31 = *(_QWORD *)v57.m128i_i64[0] + 4LL * v30;
          if ( *(_BYTE *)(v31 + 7) == 0xF5 )
          {
            v56 = *(__m128i *)JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::GetUnchecked(
                                &v57,
                                v31);
            v32 = 1;
          }
          else
          {
            v56 = 0uLL;
            v32 = 0;
          }
          if ( !v32 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              353LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          std::wstring::assign((char *)v80, (const void *)v56.m128i_i64[0], v56.m128i_u64[1]);
          v56.m128i_i64[0] = (__int64)L"PRAID";
          v56.m128i_i64[1] = 5LL;
          v57 = *(__m128i *)JsonBuilder::find<>((__int64)v4, (__int64)&v57, (__int64)&v58, (__int64)&v56);
          v33 = _mm_cvtsi128_si32(_mm_srli_si128(v57, 8));
          if ( !v33 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              358LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          v34 = *(_QWORD *)v57.m128i_i64[0] + 4LL * v33;
          if ( *(_BYTE *)(v34 + 7) == 0xF5 )
          {
            v56 = *(__m128i *)JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::GetUnchecked(
                                &v57,
                                v34);
          }
          else
          {
            v56 = 0uLL;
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
          std::wstring::assign((char *)v82, (const void *)v56.m128i_i64[0], v56.m128i_u64[1]);
          v56.m128i_i64[0] = (__int64)L"ImageChecksum";
          v56.m128i_i64[1] = 13LL;
          v57 = *(__m128i *)JsonBuilder::find<>((__int64)v4, (__int64)&v57, (__int64)&v58, (__int64)&v56);
          v35 = _mm_cvtsi128_si32(_mm_srli_si128(v57, 8));
          if ( !v35 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              364LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v57.m128i_i64[0] + 4LL * v35,
                                   v63) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              365LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          LODWORD(v84) = v63[0];
          v56.m128i_i64[0] = (__int64)L"ImageTimeDateStamp";
          v56.m128i_i64[1] = 18LL;
          v57 = *(__m128i *)JsonBuilder::find<>((__int64)v4, (__int64)&v57, (__int64)&v58, (__int64)&v56);
          v36 = _mm_cvtsi128_si32(_mm_srli_si128(v57, 8));
          if ( !v36 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              370LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v57.m128i_i64[0] + 4LL * v36,
                                   v63) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              371LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          HIDWORD(v84) = v63[0];
          CacheEntry = (_QWORD *)Microsoft::Diagnostics::AppIdCache::GetCacheEntry((char *)this + 160, &v56, v78);
          Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::operator=(
            v72,
            CacheEntry);
          Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(v56.m128i_i64);
          Microsoft::Diagnostics::AppIdMetadata::AddProcess((__int64)this, &v57, (__int64)v66);
          std::wstring::_Tidy_deallocate((__int64)v65);
          Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord((Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)v78);
          std::wstring::_Tidy_deallocate((__int64)v85);
          Microsoft::Diagnostics::AppIdMetadata::ProcessInfo::~ProcessInfo((Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)v66);
        }
      }
      else
      {
        v38 = (unsigned __int16 *)((char *)this + 96);
        if ( *((_QWORD *)this + 15) >= 8uLL )
          v38 = (unsigned __int16 *)*((_QWORD *)this + 12);
        v39 = *((_QWORD *)this + 14);
        v40 = *(__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v56);
        if ( std::_Traits_equal<std::char_traits<wchar_t>>(
               v40.m128i_i64[0],
               _mm_srli_si128(v40, 8).m128i_i64[0],
               v38,
               v39) )
        {
          v56.m128i_i64[0] = (__int64)L"AppStateChange";
          v56.m128i_i64[1] = 14LL;
          JsonBuilder::find<>((__int64)a2 + 8, (__int64)&v57, (__int64)&v58, (__int64)&v56);
          if ( !v57.m128i_i32[2] )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              385LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v57.m128i_i64[0] + 4LL * v57.m128i_u32[2],
                                   v63) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              386LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          if ( v63[0] == 3 )
          {
            v56.m128i_i32[0] = 0;
            v56.m128i_i64[1] = 0LL;
            v57.m128i_i64[0] = (__int64)L"InstanceId";
            v57.m128i_i64[1] = 10LL;
            v57 = *(__m128i *)JsonBuilder::find<>((__int64)a2 + 8, (__int64)v63, (__int64)&v58, (__int64)&v57);
            v41 = _mm_cvtsi128_si32(_mm_srli_si128(v57, 8));
            if ( !v41 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                394LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x80070490LL);
              __debugbreak();
            }
            if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                     *(_QWORD *)v57.m128i_i64[0] + 4LL * v41,
                                     v63) )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                395LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x8007070CLL);
              __debugbreak();
            }
            v56.m128i_i32[0] = v63[0];
            v57.m128i_i64[0] = (__int64)L"ProcessStartKey";
            v57.m128i_i64[1] = 15LL;
            v57 = *(__m128i *)JsonBuilder::find<>((__int64)a2 + 8, (__int64)v63, (__int64)&v58, (__int64)&v57);
            v42 = _mm_cvtsi128_si32(_mm_srli_si128(v57, 8));
            if ( !v42 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                400LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x80070490LL);
              __debugbreak();
            }
            if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                     *(_QWORD *)v57.m128i_i64[0] + 4LL * v42,
                                     v63) )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                401LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x8007070CLL);
              __debugbreak();
            }
            v56.m128i_i64[1] = *(_QWORD *)v63;
            Microsoft::Diagnostics::AppIdMetadata::FindProcess((__int64)this, (__int64 *)v63, (__int64)&v56);
            if ( *(_QWORD *)v63 != *((_QWORD *)this + 39) && !*(_BYTE *)(*(_QWORD *)v63 + 24LL) )
              Microsoft::Diagnostics::AppIdMetadata::MarkProcessEnded(this, *(_QWORD *)v63);
          }
        }
      }
    }
  }
  if ( (_BYTE)v61 )
  {
    v55 = _Mtx_unlock(v60);
    if ( v55 )
      std::_Throw_C_error(v55);
  }
}
