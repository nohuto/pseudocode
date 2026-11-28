/*
 * XREFs of ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x1800B87C4
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1800B23C0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180019A14 (-PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800404A4 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18006935C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??$emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@$$QEAV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800A717C (--$emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$unique_ptr@VSettingsEndpoin.c)
 *     ??$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV45@AEAVSettingsType@23@AEAVSettingsPriority@23@AEAVSettingsRegistrationType@23@AEAVSettingsPayloadType@23@AEAVSettingsParseType@23@AEA_NAEA_N$0A@@std@@YA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0AEAVSettingsType@Diagnostics@Microsoft@@AEAVSettingsPriority@45@AEAVSettingsRegistrationType@45@AEAVSettingsPayloadType@45@AEAVSettingsParseType@45@AEA_N6@Z @ 0x1800A783C (--$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$char_traits.c)
 *     ??1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A94E8 (--1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x1800AF658 (-LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
        __int64 a1,
        __m128i *a2,
        unsigned __int16 a3,
        __int16 a4,
        __int16 a5,
        __int16 a6,
        __int16 a7,
        __int16 a8)
{
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r8
  __int64 v12; // r10
  unsigned __int64 v13; // rbx
  const GUID *v14; // r8
  const GUID *v15; // r9
  int v16; // eax
  Microsoft::Diagnostics::SettingsEndpoint *v17; // rbx
  const GUID *v18; // r8
  const GUID *v19; // r9
  int v20; // r10d
  struct _Mtx_internal_imp_t *v21; // r11
  char v22[8]; // [rsp+50h] [rbp-B0h] BYREF
  char v23[8]; // [rsp+58h] [rbp-A8h] BYREF
  _Mtx_t v24[2]; // [rsp+60h] [rbp-A0h] BYREF
  Microsoft::Diagnostics::SettingsEndpoint *v25[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v26; // [rsp+80h] [rbp-80h] BYREF
  __int128 v27; // [rsp+90h] [rbp-70h] BYREF
  __int64 v28; // [rsp+A0h] [rbp-60h]
  _BYTE pData[32]; // [rsp+B0h] [rbp-50h] BYREF
  int *v30; // [rsp+D0h] [rbp-30h]
  int v31; // [rsp+D8h] [rbp-28h]
  int v32; // [rsp+DCh] [rbp-24h]
  _Mtx_t v33; // [rsp+E0h] [rbp-20h]
  int v34; // [rsp+E8h] [rbp-18h] BYREF
  int v35; // [rsp+ECh] [rbp-14h]
  _DWORD *v36; // [rsp+F0h] [rbp-10h]
  int v37; // [rsp+F8h] [rbp-8h]
  int v38; // [rsp+FCh] [rbp-4h]
  __int64 v39; // [rsp+100h] [rbp+0h]
  _DWORD v40[2]; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int16 v41; // [rsp+160h] [rbp+60h] BYREF
  __int16 v42; // [rsp+168h] [rbp+68h] BYREF

  v42 = a4;
  v41 = a3;
  v28 = -2LL;
  v22[0] = 0;
  v23[0] = 1;
  v10 = std::_Traits_find_ch<std::char_traits<wchar_t>>(a2->m128i_i64[0], a2->m128i_u64[1], 0LL, 46);
  v13 = v10;
  if ( v10 - 1 > 0xFFFFFFFFFFFFFFFDuLL || v10 >= v12 - 1 )
  {
    if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
    {
      v30 = &v34;
      v31 = (int)v19;
      v32 = 0;
      v33 = v21;
      v34 = 2 * v20;
      v35 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AD968, v18, v19, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    std::wstring_view::substr(a2, (__int64 *)v24, v11, v10);
    std::wstring_view::substr(a2, (__int64 *)&v26, v13 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    *(_OWORD *)v25 = v26;
    v27 = *(_OWORD *)v24;
    if ( Microsoft::Diagnostics::SettingsEndpoint::PartnerAndFeatureAreValid(&v27, (__int128 *)v25) )
    {
      std::make_unique<Microsoft::Diagnostics::SettingsEndpoint,std::wstring_view &,std::wstring_view &,Microsoft::Diagnostics::SettingsType &,Microsoft::Diagnostics::SettingsPriority &,Microsoft::Diagnostics::SettingsRegistrationType &,Microsoft::Diagnostics::SettingsPayloadType &,Microsoft::Diagnostics::SettingsParseType &,bool &,bool &,0>(
        v25,
        (__int128 *)v24,
        &v26,
        &v41,
        &v42,
        &a5,
        &a6,
        &a7,
        v23,
        v22);
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)v24,
        (struct _Mtx_internal_imp_t *)(a1 + 608));
      Microsoft::Diagnostics::SettingsEndpoint::LoadFromRegistry((__int64)v25[0], a8, 0xFu);
      std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::emplace<std::wstring_view &,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>(
        a1 + 688,
        (__int64)&v27,
        a2,
        (__int64 *)v25);
      if ( LOBYTE(v24[1]) )
      {
        v16 = _Mtx_unlock(v24[0]);
        if ( v16 )
          std::_Throw_C_error(v16);
      }
      v17 = v25[0];
      if ( v25[0] )
      {
        Microsoft::Diagnostics::SettingsEndpoint::~SettingsEndpoint(v25[0]);
        operator delete(v17, (const struct std::nothrow_t *)0xC8);
      }
    }
    else if ( hProvider > 2u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v30 = &v34;
        v31 = (int)v15;
        v32 = 0;
        v33 = v24[0];
        v34 = 2 * LODWORD(v24[1]);
        v35 = 0;
        v36 = v40;
        v37 = (int)v15;
        v38 = 0;
        v39 = v26;
        v40[0] = 2 * DWORD2(v26);
        v40[1] = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AD918, v14, v15, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
