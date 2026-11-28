/*
 * XREFs of ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180227EBC
 * Callers:
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x180086288 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180039524 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA?AU?$pair@_KV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@XZ @ 0x1800851D4 (-GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA-AU-$pair@_KV-$unique_any_t@V-$uniqu.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180094290 (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@H@-$_Tree@V_ea_180094290.c)
 *     ??$_Try_emplace@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180226520 (--$_Try_emplace@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std_ea_180226520.c)
 *     ?FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802273B8 (-FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV-$basic_string_view@_WU-$.c)
 *     ?GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18022778C (-GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA-AW4SettingState@PrivacySettings@.c)
 *     ?IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180227984 (-IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV-$unique_any_t@.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::PrivacyEvents::OnUserLogon(__int64 a1, __m128i *a2)
{
  __int64 v4; // rsi
  const GUID *v5; // r8
  const GUID *v6; // r9
  ULONGLONG TickCount64; // r12
  bool v8; // bl
  unsigned __int64 v9; // xmm0_8
  int v10; // eax
  __int64 v11; // rax
  int v12; // eax
  const GUID *v13; // r8
  const GUID *v14; // r9
  __int64 v15; // rax
  __m128i pData_8; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v17; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-B0h] BYREF
  HANDLE hObject[2]; // [rsp+60h] [rbp-A8h] BYREF
  __m128i v20; // [rsp+70h] [rbp-98h] BYREF
  char v21[32]; // [rsp+88h] [rbp-80h] BYREF
  _DWORD *v22; // [rsp+A8h] [rbp-60h]
  __int64 v23; // [rsp+B0h] [rbp-58h]
  __int64 v24; // [rsp+B8h] [rbp-50h]
  _DWORD v25[2]; // [rsp+C0h] [rbp-48h] BYREF
  __int64 *v26; // [rsp+C8h] [rbp-40h]
  __int64 v27; // [rsp+D0h] [rbp-38h]
  __m128i *p_pData_8; // [rsp+D8h] [rbp-30h]
  __int64 v29; // [rsp+E0h] [rbp-28h]
  __int8 *v30; // [rsp+E8h] [rbp-20h]
  __int64 v31; // [rsp+F0h] [rbp-18h]
  _BYTE pData[32]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  hObject[1] = (HANDLE)-2LL;
  v4 = a2->m128i_i64[1];
  if ( v4 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x800uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E3BFC, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    TickCount64 = GetTickCount64();
    v20.m128i_i8[4] = 0;
    v20.m128i_i64[1] = 0LL;
    v8 = 1;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v17,
      (struct _Mtx_internal_imp_t *)a1);
    std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<std::wstring_view,std::less<void>,int>(
      a1 + 80,
      &pData_8,
      a2);
    if ( pData_8.m128i_i64[0] != *(_QWORD *)(a1 + 80) )
    {
      v20 = *(__m128i *)(pData_8.m128i_i64[0] + 64);
      v9 = _mm_srli_si128(v20, 8).m128i_u64[0];
      if ( TickCount64 - v9 <= 0x240C8400 )
        v8 = v9 == 0;
    }
    if ( v17.m128i_i8[8] )
    {
      v10 = _Mtx_unlock((_Mtx_t)v17.m128i_i64[0]);
      if ( v10 )
        std::_Throw_C_error(v10);
    }
    if ( v8 )
    {
      Microsoft::Diagnostics::UserManager::GetLoggedInUserInfo((__int64)xmmword_180381300, &v18);
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v17,
        (struct _Mtx_internal_imp_t *)a1);
      v20.m128i_i8[4] = Microsoft::Diagnostics::Utils::Os::IsPersonalizationAllowedByPolicyForUser(hObject);
      pData_8 = *a2;
      v20.m128i_i32[0] = Microsoft::Diagnostics::Utils::Os::GetUserPersonalizationLevel((const void **)&pData_8);
      v20.m128i_i64[1] = TickCount64;
      v11 = std::wstring::wstring((__int64)pData, (const void **)a2);
      std::map<std::wstring const,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation>::_Try_emplace<std::wstring const,>(
        (__int64 **)(a1 + 80),
        (__int64)&pData_8,
        v11);
      *(__m128i *)(pData_8.m128i_i64[0] + 64) = v20;
      std::wstring::_Tidy_deallocate((__int64)pData);
      if ( v17.m128i_i8[8] )
      {
        v12 = _Mtx_unlock((_Mtx_t)v17.m128i_i64[0]);
        if ( v12 )
          std::_Throw_C_error(v12);
      }
      v17 = *a2;
      Microsoft::Diagnostics::PrivacyEvents::FirePersonalizationSynthetic((__int128 *)v17.m128i_i8);
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x800uLL) )
      {
        v15 = a2->m128i_i64[0];
        v22 = v25;
        v23 = 2LL;
        v24 = v15;
        v25[0] = 2 * v4;
        v25[1] = 0;
        v26 = &v20.m128i_i64[1];
        v27 = 8LL;
        pData_8.m128i_i32[0] = v20.m128i_i32[0];
        p_pData_8 = &pData_8;
        v29 = 4LL;
        v30 = &v20.m128i_i8[4];
        v31 = 1LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E3A59, v13, v14, 7u, (EVENT_DATA_DESCRIPTOR *)v21);
      }
      if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(hObject[0]);
    }
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      141LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\privacyevents.cpp",
      (const char *)0x80070057LL);
  }
}
