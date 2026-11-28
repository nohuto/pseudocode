/*
 * XREFs of ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BAFF8
 * Callers:
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x180080C20 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180036370 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA?AU?$pair@_KV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@XZ @ 0x18007FCC4 (-GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA-AU-$pair@_KV-$unique_any_t@V-$uniqu.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180116DAC (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMin.c)
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@U?$less@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801B9780 (--$_Try_emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$V@-$map@$$CBV.c)
 *     ?FireFirstLogonPrivacySynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BA434 (-FireFirstLogonPrivacySynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-$c.c)
 *     ?FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BA72C (-FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-$cha.c)
 *     ?GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BA8FC (-GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA-AW4SettingState@PrivacySettings@.c)
 *     ?IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1801BAA84 (-IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV-$unique_any_t@.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::PrivacyEvents::OnUserLogon(
        __int64 a1,
        __int64 *a2,
        const GUID *a3,
        const GUID *a4)
{
  ULONGLONG TickCount64; // r14
  bool v7; // di
  unsigned __int64 v8; // xmm0_8
  int v9; // eax
  int v10; // eax
  const WCHAR *v11; // rax
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  __m128i *v14; // [rsp+38h] [rbp-A9h] BYREF
  _Mtx_t v15; // [rsp+48h] [rbp-99h] BYREF
  __int64 v16; // [rsp+50h] [rbp-91h]
  __int64 v17; // [rsp+58h] [rbp-89h]
  __m128i v18; // [rsp+60h] [rbp-81h] BYREF
  __int64 pData; // [rsp+70h] [rbp-71h] BYREF
  HANDLE hObject; // [rsp+78h] [rbp-69h] BYREF
  _BYTE v21[32]; // [rsp+98h] [rbp-49h] BYREF
  _BYTE v22[16]; // [rsp+B8h] [rbp-29h] BYREF
  __int64 *v23; // [rsp+C8h] [rbp-19h]
  __int64 v24; // [rsp+D0h] [rbp-11h]
  __m128i **v25; // [rsp+D8h] [rbp-9h]
  __int64 v26; // [rsp+E0h] [rbp-1h]
  __int8 *v27; // [rsp+E8h] [rbp+7h]
  __int64 v28; // [rsp+F0h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+5Fh]

  v17 = -2LL;
  if ( a2[2] )
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x800) != 0 && (qword_1802D0108 & 0x800) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802396D4, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
    Microsoft::Diagnostics::PrivacyEvents::FireFirstLogonPrivacySynthetic(a2);
    TickCount64 = GetTickCount64();
    v18.m128i_i32[0] = 2;
    v18.m128i_i8[4] = 0;
    v18.m128i_i64[1] = 0LL;
    v7 = 1;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v15,
      (struct _Mtx_internal_imp_t *)a1);
    std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace>>,0>>::find(
      (__int64 *)(a1 + 80),
      &v14,
      a2);
    if ( v14 != *(__m128i **)(a1 + 80) )
    {
      v18 = v14[4];
      v8 = _mm_srli_si128(v18, 8).m128i_u64[0];
      if ( TickCount64 - v8 <= 0x240C8400 )
        v7 = v8 == 0;
    }
    if ( (_BYTE)v16 )
    {
      v9 = _Mtx_unlock(v15);
      if ( v9 )
        std::_Throw_C_error(v9);
    }
    if ( v7 )
    {
      Microsoft::Diagnostics::UserManager::GetLoggedInUserInfo((__int64)*(&xmmword_1802D68A8 + 1), &pData);
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v15,
        (struct _Mtx_internal_imp_t *)a1);
      v18.m128i_i8[4] = Microsoft::Diagnostics::Utils::Os::IsPersonalizationAllowedByPolicyForUser(&hObject);
      v18.m128i_i32[0] = Microsoft::Diagnostics::Utils::Os::GetUserPersonalizationLevel(a2);
      v18.m128i_i64[1] = TickCount64;
      std::map<std::wstring const,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation>::_Try_emplace<std::wstring const &,>(
        (__int64 *)(a1 + 80),
        (__int64)&v14,
        a2);
      v14[4] = v18;
      if ( (_BYTE)v16 )
      {
        v10 = _Mtx_unlock(v15);
        if ( v10 )
          std::_Throw_C_error(v10);
      }
      Microsoft::Diagnostics::PrivacyEvents::FirePersonalizationSynthetic((__int64)a2);
      if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x800) != 0 && (qword_1802D0108 & 0x800) == qword_1802D0108 )
      {
        v11 = (const WCHAR *)std::wstring::c_str(a2);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, v11);
        v23 = &v18.m128i_i64[1];
        v24 = 8LL;
        LODWORD(v14) = v18.m128i_i32[0];
        v25 = &v14;
        v26 = 4LL;
        v27 = &v18.m128i_i8[4];
        v28 = 1LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802395A0, v12, v13, 6u, (EVENT_DATA_DESCRIPTOR *)v21);
      }
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
    }
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      147LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\privacyevents.cpp",
      (const char *)0x80070057LL);
  }
}
