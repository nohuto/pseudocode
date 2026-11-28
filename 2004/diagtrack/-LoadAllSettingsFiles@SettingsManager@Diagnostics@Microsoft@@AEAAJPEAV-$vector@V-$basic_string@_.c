/*
 * XREFs of ?LoadAllSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x18009F7A8
 * Callers:
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1800E1D8C (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@_WU-$c.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180030C80 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180031A28 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18004C8A8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18004D064 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18004D850 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x18004E0E0 (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180074800 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     _lambda_f2c78d25061ef0bf7a2e9c349c18be08_::_lambda_f2c78d25061ef0bf7a2e9c349c18be08_ @ 0x18009DDE4 (_lambda_f2c78d25061ef0bf7a2e9c349c18be08_--_lambda_f2c78d25061ef0bf7a2e9c349c18be08_.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&)_::function_bool___cdecl(AutoFindFile_const_&)___lambda_c6b951828ed34a5c047ae9d5d617e4cd__void_ @ 0x18009DDFC (std--function_bool___cdecl(AutoFindFile_const_-)_--function_bool___cdecl(AutoFindFi_ea_18009DDFC.c)
 *     _lambda_03aef430e95446dff872d83c1b4ad852_::_lambda_03aef430e95446dff872d83c1b4ad852_ @ 0x18009DE2C (_lambda_03aef430e95446dff872d83c1b4ad852_--_lambda_03aef430e95446dff872d83c1b4ad852_.c)
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@@Z @ 0x18009DE4C (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 *     ??0ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18009F668 (--0ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&)_::function_bool___cdecl(AutoFindFile_const_&)___lambda_ba2dbb1818c6bf21600b83eecffcb256__void_ @ 0x18009F6F8 (std--function_bool___cdecl(AutoFindFile_const_-)_--function_bool___cdecl(AutoFindFi_ea_18009F6F8.c)
 *     ??1ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18009F728 (--1ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@123@@Z @ 0x1800A127C (-PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     memset_0 @ 0x18015E5B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::LoadAllSettingsFiles(_QWORD *a1, __int64 a2)
{
  int SettingsFromFile; // eax
  __m128i *v4; // rax
  char **v5; // rax
  _BYTE *v6; // rdx
  int v7; // eax
  _OWORD *v8; // rax
  WCHAR *v9; // rax
  _BYTE *v10; // rdx
  __int128 v12; // [rsp+30h] [rbp-1A8h] BYREF
  __m128i v13; // [rsp+40h] [rbp-198h] BYREF
  __int64 v14; // [rsp+50h] [rbp-188h]
  _BYTE v15[56]; // [rsp+60h] [rbp-178h] BYREF
  _BYTE v16[72]; // [rsp+98h] [rbp-140h] BYREF
  char *v17[2]; // [rsp+E0h] [rbp-F8h] BYREF
  __m128i v18; // [rsp+F0h] [rbp-E8h]
  WCHAR v19[8]; // [rsp+100h] [rbp-D8h] BYREF
  __int64 v20; // [rsp+110h] [rbp-C8h]
  unsigned __int64 v21; // [rsp+118h] [rbp-C0h]
  char *Src[2]; // [rsp+120h] [rbp-B8h] BYREF
  __m128i si128; // [rsp+130h] [rbp-A8h]
  _OWORD v24[2]; // [rsp+140h] [rbp-98h] BYREF
  __int64 v25[4]; // [rsp+160h] [rbp-78h] BYREF
  _BYTE v26[56]; // [rsp+180h] [rbp-58h] BYREF
  _BYTE *v27; // [rsp+1B8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]
  __int64 v29; // [rsp+1E8h] [rbp+10h] BYREF

  v29 = a2;
  Microsoft::Diagnostics::SettingsManager::ParseSettingsState::ParseSettingsState((Microsoft::Diagnostics::SettingsManager::ParseSettingsState *)v15);
  v12 = *(_OWORD *)&off_1802CEC00;
  if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v12) )
  {
    std::wstring::wstring(v17, (__m128i *)&off_1802CEC80);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v17, 1);
    v13 = *(__m128i *)&Microsoft::Diagnostics::SettingsManager::k_utcSettingsFilename;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(Src[0]) = 0;
    LODWORD(v12) = 1;
    std::wstring::reserve(Src, v18.m128i_i64[0] + 1);
    std::wstring::append(Src, v17);
    std::wstring::append(Src, L"\\");
    Microsoft::Diagnostics::operator+(v24, (__int64)Src, &v13);
    std::wstring::_Tidy_deallocate((__int64)Src);
    SettingsFromFile = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(
                         a1,
                         (__int64)v15,
                         (__int64 *)v24,
                         0LL,
                         0);
    if ( SettingsFromFile < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x568,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)SettingsFromFile);
    memset_0(v16, 0, sizeof(v16));
    v4 = (__m128i *)lambda_f2c78d25061ef0bf7a2e9c349c18be08_::_lambda_f2c78d25061ef0bf7a2e9c349c18be08_(
                      Src,
                      (__int64)v24,
                      (__int64)a1,
                      (__int64)v15);
    v13 = *v4;
    v14 = v4[1].m128i_i64[0];
    std::function_bool___cdecl_AutoFindFile_const____::function_bool___cdecl_AutoFindFile_const______lambda_c6b951828ed34a5c047ae9d5d617e4cd__void_(
      (__int64)v26,
      (__int64)&v13);
    v5 = v17;
    if ( v18.m128i_i64[1] >= 8uLL )
      v5 = (char **)v17[0];
    *(_QWORD *)&v12 = v5;
    *((_QWORD *)&v12 + 1) = v18.m128i_i64[0];
    v13 = *(__m128i *)&Microsoft::Diagnostics::SettingsManager::k_settingsWildcard;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
      &v12,
      (__int128 *)v13.m128i_i8,
      (__int64)v26,
      (__int64)v16);
    if ( v27 )
    {
      v6 = v26;
      LOBYTE(v6) = v27 != v26;
      (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v27 + 32LL))(v27, v6);
    }
    std::wstring::_Tidy_deallocate((__int64)v24);
    std::wstring::_Tidy_deallocate((__int64)v17);
  }
  std::wstring::wstring(v19, (__m128i *)&off_1802CEBE0);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v19, 1);
  v13 = *(__m128i *)&Microsoft::Diagnostics::SettingsManager::k_utcSettingsFilename;
  v18 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v17[0]) = 0;
  LODWORD(v12) = 2;
  std::wstring::reserve(v17, v20 + 1);
  std::wstring::append(v17, v19);
  std::wstring::append(v17, L"\\");
  Microsoft::Diagnostics::operator+(v25, (__int64)v17, &v13);
  std::wstring::_Tidy_deallocate((__int64)v17);
  v7 = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(a1, (__int64)v15, v25, 0LL, 1);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5D7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v7);
  memset_0(v16, 0, sizeof(v16));
  v8 = lambda_03aef430e95446dff872d83c1b4ad852_::_lambda_03aef430e95446dff872d83c1b4ad852_(
         v17,
         (__int64)&v29,
         (__int64)v25,
         (__int64)a1,
         (__int64)v15);
  v24[0] = *v8;
  v24[1] = v8[1];
  std::function_bool___cdecl_AutoFindFile_const____::function_bool___cdecl_AutoFindFile_const______lambda_ba2dbb1818c6bf21600b83eecffcb256__void_(
    (__int64)v26,
    v24);
  v9 = v19;
  if ( v21 >= 8 )
    v9 = *(WCHAR **)v19;
  *(_QWORD *)&v12 = v9;
  *((_QWORD *)&v12 + 1) = v20;
  v13 = *(__m128i *)&Microsoft::Diagnostics::SettingsManager::k_settingsWildcard;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
    &v12,
    (__int128 *)v13.m128i_i8,
    (__int64)v26,
    (__int64)v16);
  if ( v27 )
  {
    v10 = v26;
    LOBYTE(v10) = v27 != v26;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v27 + 32LL))(v27, v10);
  }
  Microsoft::Diagnostics::SettingsManager::PublishParseSettingsState(a1, v15);
  std::wstring::_Tidy_deallocate((__int64)v25);
  std::wstring::_Tidy_deallocate((__int64)v19);
  Microsoft::Diagnostics::SettingsManager::ParseSettingsState::~ParseSettingsState((Microsoft::Diagnostics::SettingsManager::ParseSettingsState *)v15);
  return 0LL;
}
