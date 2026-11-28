/*
 * XREFs of ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180215DB4
 * Callers:
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x18009A71C (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180043338 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA?AU?$pair@_KV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@XZ @ 0x180099784 (-GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA-AU-$pair@_KV-$unique_any_t@V-$uniqu.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800A7628 (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@H@-$_Tree@V_ea_1800A7628.c)
 *     ??$_Try_emplace@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180214474 (--$_Try_emplace@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$V@-$map@$.c)
 *     ?FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802153F4 (-FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV-$basic_string_view@_WU-$.c)
 *     ?GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180215658 (-GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA-AW4SettingState@PrivacySettings@.c)
 *     ?IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18021587C (-IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV-$unique_any_t@.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::PrivacyEvents::OnUserLogon(__int64 a1, __int64 a2)
{
  const GUID *v4; // r8
  const GUID *v5; // r9
  ULONGLONG TickCount64; // r15
  bool v7; // di
  unsigned __int64 v8; // xmm0_8
  int v9; // eax
  __m128i v10; // xmm1
  int v11; // eax
  const GUID *v12; // r8
  const GUID *v13; // r9
  int v14; // ecx
  unsigned __int16 *v15; // rax
  __m128i pData_8; // [rsp+38h] [rbp-D0h] BYREF
  _Mtx_t v17[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-B0h] BYREF
  HANDLE hObject[2]; // [rsp+60h] [rbp-A8h] BYREF
  __m128i v20; // [rsp+70h] [rbp-98h] BYREF
  __int64 pData[2]; // [rsp+80h] [rbp-88h] BYREF
  __m128i si128; // [rsp+90h] [rbp-78h]
  _BYTE v23[32]; // [rsp+A8h] [rbp-60h] BYREF
  _DWORD *v24; // [rsp+C8h] [rbp-40h]
  __int64 v25; // [rsp+D0h] [rbp-38h]
  unsigned __int16 *v26; // [rsp+D8h] [rbp-30h]
  _DWORD v27[2]; // [rsp+E0h] [rbp-28h] BYREF
  __int64 *v28; // [rsp+E8h] [rbp-20h]
  __int64 v29; // [rsp+F0h] [rbp-18h]
  __m128i *p_pData_8; // [rsp+F8h] [rbp-10h]
  __int64 v31; // [rsp+100h] [rbp-8h]
  __int8 *v32; // [rsp+108h] [rbp+0h]
  __int64 v33; // [rsp+110h] [rbp+8h]
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  hObject[1] = (HANDLE)-2LL;
  if ( *(_QWORD *)(a2 + 8) )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x800uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BB9E0, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    TickCount64 = GetTickCount64();
    v20.m128i_i32[0] = 2;
    v20.m128i_i8[4] = 0;
    v20.m128i_i64[1] = 0LL;
    v7 = 1;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v17,
      (struct _Mtx_internal_imp_t *)a1);
    std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<std::wstring_view,std::less<void>,int>(
      a1 + 80,
      &pData_8,
      (unsigned __int16 **)a2);
    if ( pData_8.m128i_i64[0] != *(_QWORD *)(a1 + 80) )
    {
      v20 = *(__m128i *)(pData_8.m128i_i64[0] + 64);
      v8 = _mm_srli_si128(v20, 8).m128i_u64[0];
      if ( TickCount64 - v8 <= 0x240C8400 )
        v7 = v8 == 0;
    }
    if ( LOBYTE(v17[1]) )
    {
      v9 = _Mtx_unlock(v17[0]);
      if ( v9 )
        std::_Throw_C_error(v9);
    }
    if ( v7 )
    {
      Microsoft::Diagnostics::UserManager::GetLoggedInUserInfo((__int64)xmmword_180345010, &v18);
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)v17,
        (struct _Mtx_internal_imp_t *)a1);
      v20.m128i_i8[4] = Microsoft::Diagnostics::Utils::Os::IsPersonalizationAllowedByPolicyForUser(hObject);
      pData_8 = *(__m128i *)a2;
      v20.m128i_i32[0] = Microsoft::Diagnostics::Utils::Os::GetUserPersonalizationLevel(&pData_8);
      v20.m128i_i64[1] = TickCount64;
      v10 = *(__m128i *)a2;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(pData[0]) = 0;
      std::wstring::assign((char *)pData, (const void *)v10.m128i_i64[0], _mm_srli_si128(v10, 8).m128i_u64[0]);
      std::map<std::wstring const,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation>::_Try_emplace<std::wstring const,>(
        (__int64 *)(a1 + 80),
        (__int64)&pData_8,
        pData);
      *(__m128i *)(pData_8.m128i_i64[0] + 64) = v20;
      std::wstring::_Tidy_deallocate((__int64)pData);
      if ( LOBYTE(v17[1]) )
      {
        v11 = _Mtx_unlock(v17[0]);
        if ( v11 )
          std::_Throw_C_error(v11);
      }
      *(_OWORD *)v17 = *(_OWORD *)a2;
      Microsoft::Diagnostics::PrivacyEvents::FirePersonalizationSynthetic((__int128 *)v17);
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x800uLL) )
      {
        v14 = *(_DWORD *)(a2 + 8);
        v15 = *(unsigned __int16 **)a2;
        v24 = v27;
        v25 = 2LL;
        v26 = v15;
        v27[0] = 2 * v14;
        v27[1] = 0;
        v28 = &v20.m128i_i64[1];
        v29 = 8LL;
        pData_8.m128i_i32[0] = v20.m128i_i32[0];
        p_pData_8 = &pData_8;
        v31 = 4LL;
        v32 = &v20.m128i_i8[4];
        v33 = 1LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BB7F4, v12, v13, 7u, (EVENT_DATA_DESCRIPTOR *)v23);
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
