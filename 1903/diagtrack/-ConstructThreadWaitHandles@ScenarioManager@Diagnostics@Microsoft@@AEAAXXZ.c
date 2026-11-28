/*
 * XREFs of ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010E4BC
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180115798 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012B94 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800393D8 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18008E08C (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAPEA_KQEA_KAEB_K@Z @ 0x1800C9D38 (--$_Emplace_reallocate@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@QEAAPEA_KQEA_KAEB_K@Z.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18010E1B8 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180114D04 (-RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindCloseChangeNotification@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18011D604 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindCloseChangeNotificati.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioManager::ConstructThreadWaitHandles(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  char *v2; // rdi
  __int64 v3; // rax
  _BYTE *v4; // rdx
  const WCHAR *v5; // rcx
  HANDLE v6; // rax
  __int64 v7; // rcx
  _BYTE *v8; // rdx
  Microsoft::Diagnostics::ScenarioManager *v9; // rcx
  __int64 v10; // rax
  _BYTE *v11; // rdx
  __int64 v12; // rax
  _BYTE *v13; // rdx
  __int64 v14; // rax
  _BYTE *v15; // rdx
  __int64 v16; // rax
  _BYTE *v17; // rdx
  __int64 v18; // rax
  _BYTE *v19; // rdx
  __int64 v20; // rax
  _BYTE *v21; // rdx
  __m128i v22; // [rsp+20h] [rbp-40h] BYREF
  __int64 v23; // [rsp+30h] [rbp-30h]
  LPCWSTR lpPathName[4]; // [rsp+38h] [rbp-28h] BYREF

  v23 = -2LL;
  v2 = (char *)this + 808;
  v3 = *((_QWORD *)this + 2);
  v22.m128i_i64[0] = v3;
  v4 = (_BYTE *)*((_QWORD *)this + 102);
  if ( *((_BYTE **)this + 103) == v4 )
  {
    std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>((void **)this + 101, v4, v22.m128i_i64);
  }
  else
  {
    *(_QWORD *)v4 = v3;
    *((_QWORD *)this + 102) += 8LL;
  }
  *((_DWORD *)this + 254) = 0;
  std::wstring::wstring((__int64)lpPathName, (const void **)&off_18029BCF0);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpPathName, 1);
  v5 = (const WCHAR *)lpPathName;
  if ( lpPathName[3] >= (LPCWSTR)8 )
    v5 = lpPathName[0];
  v6 = FindFirstChangeNotificationW(v5, 0, 0x11u);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindCloseChangeNotification(void *)>>::reset(
    (char *)this + 120,
    v6);
  v7 = *((_QWORD *)this + 15);
  v8 = (_BYTE *)*((_QWORD *)v2 + 1);
  if ( (unsigned __int64)(v7 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v22.m128i_i64[0] = 0LL;
    if ( *((_BYTE **)v2 + 2) != v8 )
    {
      *(_QWORD *)v8 = 0LL;
      goto LABEL_11;
    }
LABEL_12:
    std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>((void **)v2, v8, v22.m128i_i64);
    goto LABEL_13;
  }
  v22.m128i_i64[0] = *((_QWORD *)this + 15);
  if ( *((_BYTE **)v2 + 2) == v8 )
    goto LABEL_12;
  *(_QWORD *)v8 = v7;
LABEL_11:
  *((_QWORD *)v2 + 1) += 8LL;
LABEL_13:
  *((_DWORD *)this + 255) = 1;
  if ( !*((_BYTE *)this + 585) )
  {
    v22 = *(__m128i *)&off_18029BD00;
    if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v22.m128i_i8) )
    {
      Microsoft::Diagnostics::ScenarioManager::ConfigureSettingsTimer(v9, 1);
      v22 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName;
      Microsoft::Diagnostics::SystemStateManager::SetTimer(xmmword_1803812E0, &v22, 1);
    }
  }
  v10 = *((_QWORD *)this + 5);
  v11 = (_BYTE *)*((_QWORD *)v2 + 1);
  if ( v10 )
  {
    v22.m128i_i64[0] = *((_QWORD *)this + 5);
    if ( *((_BYTE **)v2 + 2) != v11 )
    {
      *(_QWORD *)v11 = v10;
LABEL_21:
      *((_QWORD *)v2 + 1) += 8LL;
      goto LABEL_23;
    }
  }
  else
  {
    v22.m128i_i64[0] = 0LL;
    if ( *((_BYTE **)v2 + 2) != v11 )
    {
      *(_QWORD *)v11 = 0LL;
      goto LABEL_21;
    }
  }
  std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>((void **)v2, v11, v22.m128i_i64);
LABEL_23:
  *((_DWORD *)this + 256) = 2;
  v12 = *((_QWORD *)this + 9);
  v22.m128i_i64[0] = v12;
  v13 = (_BYTE *)*((_QWORD *)v2 + 1);
  if ( *((_BYTE **)v2 + 2) == v13 )
  {
    std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>((void **)v2, v13, v22.m128i_i64);
  }
  else
  {
    *(_QWORD *)v13 = v12;
    *((_QWORD *)v2 + 1) += 8LL;
  }
  *((_DWORD *)this + 257) = 3;
  v14 = *((_QWORD *)this + 10);
  v22.m128i_i64[0] = v14;
  v15 = (_BYTE *)*((_QWORD *)v2 + 1);
  if ( *((_BYTE **)v2 + 2) == v15 )
  {
    std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>((void **)v2, v15, v22.m128i_i64);
  }
  else
  {
    *(_QWORD *)v15 = v14;
    *((_QWORD *)v2 + 1) += 8LL;
  }
  *((_DWORD *)this + 258) = 4;
  Microsoft::Diagnostics::ScenarioManager::RegisterForTelemetryOptInRegKeyListeners(this);
  v16 = *((_QWORD *)this + 6);
  v17 = (_BYTE *)*((_QWORD *)v2 + 1);
  if ( v16 )
  {
    v22.m128i_i64[0] = *((_QWORD *)this + 6);
    if ( *((_BYTE **)v2 + 2) != v17 )
    {
      *(_QWORD *)v17 = v16;
LABEL_34:
      *((_QWORD *)v2 + 1) += 8LL;
      goto LABEL_36;
    }
  }
  else
  {
    v22.m128i_i64[0] = 0LL;
    if ( *((_BYTE **)v2 + 2) != v17 )
    {
      *(_QWORD *)v17 = 0LL;
      goto LABEL_34;
    }
  }
  std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>((void **)v2, v17, v22.m128i_i64);
LABEL_36:
  *((_DWORD *)this + 259) = 5;
  v18 = *((_QWORD *)this + 11);
  v19 = (_BYTE *)*((_QWORD *)v2 + 1);
  if ( v18 )
  {
    v22.m128i_i64[0] = *((_QWORD *)this + 11);
    if ( *((_BYTE **)v2 + 2) != v19 )
    {
      *(_QWORD *)v19 = v18;
LABEL_41:
      *((_QWORD *)v2 + 1) += 8LL;
      goto LABEL_43;
    }
  }
  else
  {
    v22.m128i_i64[0] = 0LL;
    if ( *((_BYTE **)v2 + 2) != v19 )
    {
      *(_QWORD *)v19 = 0LL;
      goto LABEL_41;
    }
  }
  std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>((void **)v2, v19, v22.m128i_i64);
LABEL_43:
  *((_DWORD *)this + 260) = 6;
  v20 = *((_QWORD *)this + 12);
  v21 = (_BYTE *)*((_QWORD *)v2 + 1);
  if ( !v20 )
  {
    v22.m128i_i64[0] = 0LL;
    if ( *((_BYTE **)v2 + 2) != v21 )
    {
      *(_QWORD *)v21 = 0LL;
      goto LABEL_48;
    }
LABEL_49:
    std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>((void **)v2, v21, v22.m128i_i64);
    goto LABEL_50;
  }
  v22.m128i_i64[0] = *((_QWORD *)this + 12);
  if ( *((_BYTE **)v2 + 2) == v21 )
    goto LABEL_49;
  *(_QWORD *)v21 = v20;
LABEL_48:
  *((_QWORD *)v2 + 1) += 8LL;
LABEL_50:
  *((_DWORD *)this + 261) = 7;
  std::wstring::_Tidy_deallocate((__int64)lpPathName);
}
