/*
 * XREFs of ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x1800ADC0C
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1800A9378 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 *     ?RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800AD770 (-RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Enable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1801DF6F0 (-Enable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x18004191C (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x180064560 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??$emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@$$QEAV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18009ED30 (--$emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$unique_ptr@VSettingsEndpoin.c)
 *     ??$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV45@AEAVSettingsType@23@AEAVSettingsPriority@23@AEAVSettingsRegistrationType@23@AEAVSettingsPayloadType@23@AEAVSettingsParseType@23@AEA_NAEA_N$0A@@std@@YA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0AEAVSettingsType@Diagnostics@Microsoft@@AEAVSettingsPriority@45@AEAVSettingsRegistrationType@45@AEAVSettingsPayloadType@45@AEAVSettingsParseType@45@AEA_N6@Z @ 0x18009F464 (--$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$char_traits.c)
 *     ??1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A1090 (--1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x1800A5F94 (-LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z.c)
 *     ?PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800AC064 (-PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-.c)
 */

// Hidden C++ exception states: #wind=3
void Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int16 a4,
        ...)
{
  unsigned __int64 v6; // rax
  __int64 v7; // r10
  unsigned __int64 v8; // rbx
  const GUID *v9; // r8
  const GUID *v10; // r9
  int v11; // eax
  Microsoft::Diagnostics::SettingsEndpoint *v12; // rbx
  const GUID *v13; // r8
  const GUID *v14; // r9
  int v15; // r10d
  struct _Mtx_internal_imp_t *v16; // r11
  char v17[16]; // [rsp+50h] [rbp-B0h] BYREF
  _Mtx_t v18[2]; // [rsp+60h] [rbp-A0h] BYREF
  Microsoft::Diagnostics::SettingsEndpoint *v19[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v20; // [rsp+80h] [rbp-80h] BYREF
  __m128i v21; // [rsp+90h] [rbp-70h] BYREF
  __int64 v22; // [rsp+A0h] [rbp-60h]
  _BYTE pData[32]; // [rsp+B0h] [rbp-50h] BYREF
  int *v24; // [rsp+D0h] [rbp-30h]
  int v25; // [rsp+D8h] [rbp-28h]
  int v26; // [rsp+DCh] [rbp-24h]
  _Mtx_t v27; // [rsp+E0h] [rbp-20h]
  int v28; // [rsp+E8h] [rbp-18h] BYREF
  int v29; // [rsp+ECh] [rbp-14h]
  _DWORD *v30; // [rsp+F0h] [rbp-10h]
  int v31; // [rsp+F8h] [rbp-8h]
  int v32; // [rsp+FCh] [rbp-4h]
  __int64 v33; // [rsp+100h] [rbp+0h]
  _DWORD v34[2]; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int16 v35; // [rsp+160h] [rbp+60h] BYREF
  __int16 v36; // [rsp+168h] [rbp+68h] BYREF
  __int64 v37; // [rsp+170h] [rbp+70h] BYREF
  va_list va; // [rsp+170h] [rbp+70h]
  __int64 v39; // [rsp+178h] [rbp+78h] BYREF
  va_list va1; // [rsp+178h] [rbp+78h]
  __int64 v41; // [rsp+180h] [rbp+80h] BYREF
  va_list va2; // [rsp+180h] [rbp+80h]
  __int64 v43; // [rsp+188h] [rbp+88h]
  va_list va3; // [rsp+190h] [rbp+90h] BYREF

  va_start(va3, a4);
  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v37 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v39 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v41 = va_arg(va3, _QWORD);
  v43 = va_arg(va3, _QWORD);
  v36 = a4;
  v35 = a3;
  v22 = -2LL;
  v17[0] = 0;
  v6 = std::_Traits_find_ch<std::char_traits<wchar_t>>(*(_QWORD *)a2, *(_QWORD *)(a2 + 8), 0LL, 46);
  v8 = v6;
  if ( v6 - 1 > 0xFFFFFFFFFFFFFFFDuLL || v6 >= v7 - 1 )
  {
    if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
    {
      v24 = &v28;
      v25 = (int)v14;
      v26 = 0;
      v27 = v16;
      v28 = 2 * v15;
      v29 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DB7F3, v13, v14, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    std::wstring_view::substr((_QWORD *)a2, (__int64 *)v18, 0LL, v6);
    std::wstring_view::substr((_QWORD *)a2, (__int64 *)&v20, v8 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    *(_OWORD *)v19 = v20;
    v21 = *(__m128i *)v18;
    if ( Microsoft::Diagnostics::SettingsEndpoint::PartnerAndFeatureAreValid(&v21, (__m128i *)v19) )
    {
      std::make_unique<Microsoft::Diagnostics::SettingsEndpoint,std::wstring_view &,std::wstring_view &,Microsoft::Diagnostics::SettingsType &,Microsoft::Diagnostics::SettingsPriority &,Microsoft::Diagnostics::SettingsRegistrationType &,Microsoft::Diagnostics::SettingsPayloadType &,Microsoft::Diagnostics::SettingsParseType &,bool &,bool &,0>(
        v19,
        (__int128 *)v18,
        &v20,
        &v35,
        &v36,
        (__int16 *)va,
        (__int16 *)va1,
        (__int16 *)va2,
        va3,
        v17);
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)v18,
        (struct _Mtx_internal_imp_t *)(a1 + 600));
      Microsoft::Diagnostics::SettingsEndpoint::LoadFromRegistry((__int64)v19[0], v43, 0xFu);
      std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::emplace<std::wstring_view &,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>(
        a1 + 680,
        (__int64)&v21,
        (const void **)a2,
        (__int64 *)v19);
      if ( LOBYTE(v18[1]) )
      {
        v11 = _Mtx_unlock(v18[0]);
        if ( v11 )
          std::_Throw_C_error(v11);
      }
      v12 = v19[0];
      if ( v19[0] )
      {
        Microsoft::Diagnostics::SettingsEndpoint::~SettingsEndpoint(v19[0]);
        operator delete(v12);
      }
    }
    else if ( hProvider > 2u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v24 = &v28;
        v25 = (int)v10;
        v26 = 0;
        v27 = v18[0];
        v28 = 2 * LODWORD(v18[1]);
        v29 = 0;
        v30 = v34;
        v31 = (int)v10;
        v32 = 0;
        v33 = v20;
        v34[0] = 2 * DWORD2(v20);
        v34[1] = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DB91E, v9, v10, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
