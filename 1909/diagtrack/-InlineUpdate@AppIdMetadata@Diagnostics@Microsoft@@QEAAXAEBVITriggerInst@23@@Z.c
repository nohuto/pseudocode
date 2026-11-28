/*
 * XREFs of ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800FCA40
 * Callers:
 *     ?AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x1801B4A00 (-AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTriggerInst@.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x1801BEB60 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18004CE4C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005F57C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800684FC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007D6CC (--1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18009F230 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800AF2F8 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$make_shared@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_W_K@std@@YA?AV?$shared_ptr@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@$$QEAPEB_W$$QEA_K@Z @ 0x1800FA008 (--$make_shared@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@PEB_W_K@std@@YA-.c)
 *     ??1ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FAFC4 (--1ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800FB040 (--4-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_List.c)
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x1800FB17C (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800FB3F4 (-CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FB534 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ?FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800FB618 (-FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?MarkProcessEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1800FDAC8 (-MarkProcessEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_L.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x1801012D0 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801F7504 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBVJsonValue@@@Z @ 0x1801F78B0 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AV-$b.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::AppIdMetadata::InlineUpdate(
        Microsoft::Diagnostics::AppIdMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  char *v4; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  char *v7; // r15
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
  _QWORD *v20; // rax
  _QWORD *v21; // rcx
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
  char *v38; // r15
  __int64 v39; // rbx
  __m128i v40; // xmm1
  unsigned int v41; // edx
  unsigned int v42; // edx
  _QWORD *v43; // rax
  __int64 v44; // rcx
  char *v45; // r15
  __int64 v46; // rbx
  char **FullyQualifiedName; // rax
  __int64 v48; // rdx
  char v49; // bl
  __int64 v50; // rbx
  __int64 *v51; // rax
  __int64 v52; // rcx
  __int64 v53; // rdx
  std::_Ref_count_base *v54; // rcx
  int v55; // eax
  int v56[4]; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v57; // [rsp+38h] [rbp-D0h] BYREF
  int v58[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v59; // [rsp+50h] [rbp-B8h]
  __int128 v60; // [rsp+58h] [rbp-B0h] BYREF
  _Mtx_t v61; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v62; // [rsp+70h] [rbp-98h]
  __int64 v63; // [rsp+78h] [rbp-90h]
  __m128i v64[2]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v65[4]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v66[4]; // [rsp+C8h] [rbp-40h] BYREF
  int v67; // [rsp+CCh] [rbp-3Ch]
  __int64 v68; // [rsp+D0h] [rbp-38h]
  __int64 v69; // [rsp+D8h] [rbp-30h]
  __int64 v70; // [rsp+E0h] [rbp-28h]
  __int64 v71; // [rsp+E8h] [rbp-20h]
  _QWORD v72[2]; // [rsp+F0h] [rbp-18h] BYREF
  __int128 v73; // [rsp+100h] [rbp-8h] BYREF
  __int64 v74; // [rsp+110h] [rbp+8h]
  __int64 v75; // [rsp+118h] [rbp+10h]
  __int64 v76; // [rsp+120h] [rbp+18h]
  __int128 v77; // [rsp+128h] [rbp+20h]
  char v78[16]; // [rsp+138h] [rbp+30h] BYREF
  __m128i si128; // [rsp+148h] [rbp+40h]
  char v80[16]; // [rsp+158h] [rbp+50h] BYREF
  __m128i v81; // [rsp+168h] [rbp+60h]
  char v82[16]; // [rsp+178h] [rbp+70h] BYREF
  __m128i v83; // [rsp+188h] [rbp+80h]
  __int64 v84; // [rsp+198h] [rbp+90h]
  _BYTE v85[32]; // [rsp+1A8h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v63 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v61,
    (Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 400));
  if ( !*(_BYTE *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 48LL))(a2)
                 + 48) )
  {
    v4 = (char *)a2 + 8;
    v64[0].m128i_i64[0] = (__int64)L"data";
    v64[0].m128i_i64[1] = 4LL;
    *(_QWORD *)v58 = (char *)a2 + 8;
    LODWORD(v59) = 0;
    JsonBuilder::find<>((__int64)a2 + 8, (__int64)&v60, (__int64)v58, (__int64)v64);
    if ( !DWORD2(v60) )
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
        v45 = (char *)this + 128;
        if ( *((_QWORD *)this + 19) >= 8uLL )
          v45 = (char *)*((_QWORD *)this + 16);
        v46 = *((_QWORD *)this + 18);
        FullyQualifiedName = (char **)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v57);
        if ( std::_Traits_equal<std::char_traits<wchar_t>>(
               *FullyQualifiedName,
               _mm_srli_si128(*(__m128i *)FullyQualifiedName, 8).m128i_i64[0],
               v45,
               v46) )
        {
          *(_QWORD *)&v57 = L"AccountId";
          *((_QWORD *)&v57 + 1) = 9LL;
          JsonBuilder::find<>((__int64)a2 + 8, (__int64)v56, (__int64)&v60, (__int64)&v57);
          if ( !v56[2] )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              421LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          v48 = **(_QWORD **)v56 + 4LL * (unsigned int)v56[2];
          if ( *(_BYTE *)(v48 + 7) == 0xF5 )
          {
            v60 = *(_OWORD *)JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::GetUnchecked(
                               &v57,
                               v48);
            v49 = 0;
          }
          else
          {
            v57 = 0uLL;
            v60 = 0u;
            v49 = 1;
          }
          if ( v49 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              422LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          LODWORD(v57) = *((_DWORD *)a2 + 140);
          *((_QWORD *)&v57 + 1) = *((_QWORD *)a2 + 69);
          Microsoft::Diagnostics::AppIdMetadata::FindProcess((__int64)this, (__int64 *)v58, (__int64)&v57);
          v50 = *(_QWORD *)v58;
          if ( *(_QWORD *)v58 != *((_QWORD *)this + 39) )
          {
            *(_QWORD *)v58 = *((_QWORD *)&v60 + 1);
            v64[0].m128i_i64[0] = v60;
            v51 = std::make_shared<std::wstring,wchar_t const *,unsigned __int64>(
                    &v57,
                    (const void **)v64,
                    (unsigned __int64 *)v58);
            v52 = *v51;
            v53 = v51[1];
            *v51 = 0LL;
            v51[1] = 0LL;
            *(_QWORD *)(v50 + 120) = v52;
            v54 = *(std::_Ref_count_base **)(v50 + 128);
            *(_QWORD *)(v50 + 128) = v53;
            if ( v54 )
              std::_Ref_count_base::_Decref(v54);
            if ( *((_QWORD *)&v57 + 1) )
              std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v57 + 1));
          }
        }
      }
    }
    else
    {
      v7 = (char *)this + 64;
      if ( *((_QWORD *)this + 11) >= 8uLL )
        v7 = (char *)*((_QWORD *)this + 8);
      v8 = *((_QWORD *)this + 10);
      v9 = *(__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v57);
      if ( std::_Traits_equal<std::char_traits<wchar_t>>(
             (char *)v9.m128i_i64[0],
             _mm_srli_si128(v9, 8).m128i_i64[0],
             v7,
             v8) )
      {
        *(_QWORD *)v58 = L"InstanceId";
        v59 = 10LL;
        JsonBuilder::find<>((__int64)a2 + 8, (__int64)v64, (__int64)&v60, (__int64)v58);
        if ( !v64[0].m128i_i32[2] )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            288LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x80070490LL);
          __debugbreak();
        }
        if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                 *(_QWORD *)v64[0].m128i_i64[0] + 4LL * v64[0].m128i_u32[2],
                                 v58) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            289LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x8007070CLL);
          __debugbreak();
        }
        v10 = v58[0];
        v56[0] = v58[0];
        v64[0].m128i_i64[0] = (__int64)L"ProcessStartKey";
        v64[0].m128i_i64[1] = 15LL;
        v64[0] = *(__m128i *)JsonBuilder::find<>((__int64)v4, (__int64)&v57, (__int64)&v60, (__int64)v64);
        v11 = _mm_cvtsi128_si32(_mm_srli_si128(v64[0], 8));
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
                                 *(_QWORD *)v64[0].m128i_i64[0] + 4LL * v11,
                                 v58) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            295LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x8007070CLL);
          __debugbreak();
        }
        v12 = *(_QWORD *)v58;
        *(_QWORD *)&v56[2] = *(_QWORD *)v58;
        Microsoft::Diagnostics::AppIdMetadata::FindProcess((__int64)this, (__int64 *)v58, (__int64)v56);
        if ( *(_QWORD *)v58 == *((_QWORD *)this + 39) )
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
          *(_QWORD *)v56 = L"SessionId";
          *(_QWORD *)&v56[2] = 9LL;
          v64[0] = *(__m128i *)JsonBuilder::find<>((__int64)v4, (__int64)&v57, (__int64)&v60, (__int64)v56);
          v13 = _mm_cvtsi128_si32(_mm_srli_si128(v64[0], 8));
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
                                   *(_QWORD *)v64[0].m128i_i64[0] + 4LL * v13,
                                   v58) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              311LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          LODWORD(v68) = v58[0];
          *(_QWORD *)v56 = L"SessionCreateTime";
          *(_QWORD *)&v56[2] = 17LL;
          v64[0] = *(__m128i *)JsonBuilder::find<>((__int64)v4, (__int64)&v57, (__int64)&v60, (__int64)v56);
          v14 = _mm_cvtsi128_si32(_mm_srli_si128(v64[0], 8));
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
                                   *(_QWORD *)v64[0].m128i_i64[0] + 4LL * v14,
                                   v58) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              317LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v69 = *(_QWORD *)v58;
          *(_QWORD *)v56 = L"InstanceStartTime";
          *(_QWORD *)&v56[2] = 17LL;
          v64[0] = *(__m128i *)JsonBuilder::find<>((__int64)v4, (__int64)&v57, (__int64)&v60, (__int64)v56);
          v15 = _mm_cvtsi128_si32(_mm_srli_si128(v64[0], 8));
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
                                   *(_QWORD *)v64[0].m128i_i64[0] + 4LL * v15,
                                   v58) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              323LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v71 = *(_QWORD *)v58;
          *(_QWORD *)v56 = L"CommandLine";
          *(_QWORD *)&v56[2] = 11LL;
          v64[0] = *(__m128i *)JsonBuilder::find<>((__int64)v4, (__int64)&v57, (__int64)&v60, (__int64)v56);
          v16 = _mm_cvtsi128_si32(_mm_srli_si128(v64[0], 8));
          if ( !v16 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              328LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          v17 = *(_QWORD *)v64[0].m128i_i64[0] + 4LL * v16;
          v18 = 1;
          if ( *(_BYTE *)(v17 + 7) == 0xF5 )
          {
            v64[0] = *(__m128i *)JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::GetUnchecked(
                                   &v57,
                                   v17);
            v19 = 0;
          }
          else
          {
            *(_OWORD *)v56 = 0uLL;
            v64[0] = 0u;
            v19 = 1;
          }
          if ( v19 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              329LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v20 = (_QWORD *)std::wstring::wstring((__int64)v64, (const void *)v64[0].m128i_i64[0], v64[0].m128i_u64[1]);
          v21 = v20;
          if ( v20[3] >= 8uLL )
            v21 = (_QWORD *)*v20;
          v22 = v20[2];
          *(_QWORD *)v56 = v21;
          *(_QWORD *)&v56[2] = v22;
          v57 = *(_OWORD *)v56;
          HIDWORD(v68) = Microsoft::Diagnostics::AppIdMetadata::CalculateCommandLineHash((const void **)&v57);
          std::wstring::_Tidy_deallocate((__int64)v64);
          *(_QWORD *)v56 = L"UserSid";
          *(_QWORD *)&v56[2] = 7LL;
          v64[0] = *(__m128i *)JsonBuilder::find<>((__int64)v4, (__int64)&v57, (__int64)&v60, (__int64)v56);
          v23 = _mm_cvtsi128_si32(_mm_srli_si128(v64[0], 8));
          if ( !v23 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              334LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          v24 = *(_QWORD *)v64[0].m128i_i64[0] + 4LL * v23;
          if ( *(_BYTE *)(v24 + 7) == 0xF5 )
          {
            v64[0] = *(__m128i *)JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::GetUnchecked(
                                   &v57,
                                   v24);
            v25 = 0;
          }
          else
          {
            *(_OWORD *)v56 = 0uLL;
            v64[0] = 0u;
            v25 = 1;
          }
          if ( v25 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              335LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          std::wstring::wstring((__int64)v85, (const void *)v64[0].m128i_i64[0], v64[0].m128i_u64[1]);
          std::wstring::operator=(&v73, (__int64)v85);
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          *(_WORD *)v78 = 0;
          v81 = si128;
          *(_WORD *)v80 = 0;
          v83 = si128;
          *(_WORD *)v82 = 0;
          v84 = 0LL;
          *(_QWORD *)v56 = L"ImageFileName";
          *(_QWORD *)&v56[2] = 13LL;
          v64[0] = *(__m128i *)JsonBuilder::find<>((__int64)v4, (__int64)&v57, (__int64)&v60, (__int64)v56);
          v26 = _mm_cvtsi128_si32(_mm_srli_si128(v64[0], 8));
          if ( !v26 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              344LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          v27 = *(_QWORD *)v64[0].m128i_i64[0] + 4LL * v26;
          if ( *(_BYTE *)(v27 + 7) == 0xF5 )
          {
            v64[0] = *(__m128i *)JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::GetUnchecked(
                                   &v57,
                                   v27);
            v28 = 0;
          }
          else
          {
            *(_OWORD *)v56 = 0uLL;
            v64[0] = 0u;
            v28 = 1;
          }
          if ( v28 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              345LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          std::wstring::wstring((__int64)v65, (const void *)v64[0].m128i_i64[0], v64[0].m128i_u64[1]);
          Microsoft::Diagnostics::Utils::String::ToLowercase(v65);
          v29 = v65;
          if ( v65[3] >= 8uLL )
            v29 = (_QWORD *)v65[0];
          std::wstring::assign(v78, v29, v65[2]);
          *(_QWORD *)v56 = L"PackageName";
          *(_QWORD *)&v56[2] = 11LL;
          v64[0] = *(__m128i *)JsonBuilder::find<>((__int64)v4, (__int64)&v57, (__int64)&v60, (__int64)v56);
          v30 = _mm_cvtsi128_si32(_mm_srli_si128(v64[0], 8));
          if ( !v30 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              352LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          v31 = *(_QWORD *)v64[0].m128i_i64[0] + 4LL * v30;
          if ( *(_BYTE *)(v31 + 7) == 0xF5 )
          {
            v64[0] = *(__m128i *)JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::GetUnchecked(
                                   &v57,
                                   v31);
            v32 = 0;
          }
          else
          {
            *(_OWORD *)v56 = 0uLL;
            v64[0] = 0u;
            v32 = 1;
          }
          if ( v32 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              353LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          std::wstring::assign(v80, (const void *)v64[0].m128i_i64[0], v64[0].m128i_u64[1]);
          *(_QWORD *)v56 = L"PRAID";
          *(_QWORD *)&v56[2] = 5LL;
          v64[0] = *(__m128i *)JsonBuilder::find<>((__int64)v4, (__int64)&v57, (__int64)&v60, (__int64)v56);
          v33 = _mm_cvtsi128_si32(_mm_srli_si128(v64[0], 8));
          if ( !v33 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              358LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          v34 = *(_QWORD *)v64[0].m128i_i64[0] + 4LL * v33;
          if ( *(_BYTE *)(v34 + 7) == 0xF5 )
          {
            v64[0] = *(__m128i *)JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::GetUnchecked(
                                   &v57,
                                   v34);
            v18 = 0;
          }
          else
          {
            *(_OWORD *)v56 = 0uLL;
            v64[0] = 0u;
          }
          if ( v18 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              359LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          std::wstring::assign(v82, (const void *)v64[0].m128i_i64[0], v64[0].m128i_u64[1]);
          *(_QWORD *)v56 = L"ImageChecksum";
          *(_QWORD *)&v56[2] = 13LL;
          v64[0] = *(__m128i *)JsonBuilder::find<>((__int64)v4, (__int64)&v57, (__int64)&v60, (__int64)v56);
          v35 = _mm_cvtsi128_si32(_mm_srli_si128(v64[0], 8));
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
                                   *(_QWORD *)v64[0].m128i_i64[0] + 4LL * v35,
                                   v58) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              365LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          LODWORD(v84) = v58[0];
          *(_QWORD *)v56 = L"ImageTimeDateStamp";
          *(_QWORD *)&v56[2] = 18LL;
          v64[0] = *(__m128i *)JsonBuilder::find<>((__int64)v4, (__int64)&v57, (__int64)&v60, (__int64)v56);
          v36 = _mm_cvtsi128_si32(_mm_srli_si128(v64[0], 8));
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
                                   *(_QWORD *)v64[0].m128i_i64[0] + 4LL * v36,
                                   v58) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              371LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          HIDWORD(v84) = v58[0];
          CacheEntry = (_QWORD *)Microsoft::Diagnostics::AppIdCache::GetCacheEntry((char *)this + 160, &v57, v78);
          Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::operator=(
            v72,
            CacheEntry);
          Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear((__int64 *)&v57);
          Microsoft::Diagnostics::AppIdMetadata::AddProcess((__int64)this, v64, (__int64)v66);
          std::wstring::_Tidy_deallocate((__int64)v65);
          Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord((Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)v78);
          std::wstring::_Tidy_deallocate((__int64)v85);
          Microsoft::Diagnostics::AppIdMetadata::ProcessInfo::~ProcessInfo((Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)v66);
        }
      }
      else
      {
        v38 = (char *)this + 96;
        if ( *((_QWORD *)this + 15) >= 8uLL )
          v38 = (char *)*((_QWORD *)this + 12);
        v39 = *((_QWORD *)this + 14);
        v40 = *(__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v57);
        if ( std::_Traits_equal<std::char_traits<wchar_t>>(
               (char *)v40.m128i_i64[0],
               _mm_srli_si128(v40, 8).m128i_i64[0],
               v38,
               v39) )
        {
          *(_QWORD *)v56 = L"AppStateChange";
          *(_QWORD *)&v56[2] = 14LL;
          JsonBuilder::find<>((__int64)a2 + 8, (__int64)v64, (__int64)&v60, (__int64)v56);
          if ( !v64[0].m128i_i32[2] )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              385LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v64[0].m128i_i64[0] + 4LL * v64[0].m128i_u32[2],
                                   v58) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              386LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          if ( v58[0] == 3 )
          {
            *(_QWORD *)v56 = L"InstanceId";
            *(_QWORD *)&v56[2] = 10LL;
            v64[0] = *(__m128i *)JsonBuilder::find<>((__int64)a2 + 8, (__int64)&v57, (__int64)&v60, (__int64)v56);
            v41 = _mm_cvtsi128_si32(_mm_srli_si128(v64[0], 8));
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
                                     *(_QWORD *)v64[0].m128i_i64[0] + 4LL * v41,
                                     v58) )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                395LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x8007070CLL);
              __debugbreak();
            }
            LODWORD(v57) = v58[0];
            *(_QWORD *)v56 = L"ProcessStartKey";
            *(_QWORD *)&v56[2] = 15LL;
            v64[0] = *(__m128i *)JsonBuilder::find<>((__int64)a2 + 8, (__int64)v64, (__int64)&v60, (__int64)v56);
            v42 = _mm_cvtsi128_si32(_mm_srli_si128(v64[0], 8));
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
                                     *(_QWORD *)v64[0].m128i_i64[0] + 4LL * v42,
                                     v58) )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                401LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x8007070CLL);
              __debugbreak();
            }
            *((_QWORD *)&v57 + 1) = *(_QWORD *)v58;
            Microsoft::Diagnostics::AppIdMetadata::FindProcess((__int64)this, (__int64 *)v58, (__int64)&v57);
            if ( *(_QWORD *)v58 != *((_QWORD *)this + 39) && !*(_BYTE *)(*(_QWORD *)v58 + 24LL) )
              Microsoft::Diagnostics::AppIdMetadata::MarkProcessEnded(this, *(_QWORD *)v58);
          }
        }
      }
    }
  }
  if ( (_BYTE)v62 )
  {
    v55 = _Mtx_unlock(v61);
    if ( v55 )
      std::_Throw_C_error(v55);
  }
}
