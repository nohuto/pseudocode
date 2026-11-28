/*
 * XREFs of ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010E11C
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801153F8 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180043770 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18009906C (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAPEA_KQEA_KAEB_K@Z @ 0x1800D1258 (--$_Emplace_reallocate@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@QEAAPEA_KQEA_KAEB_K@Z.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18010DE18 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180114964 (-RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindCloseChangeNotification@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18011D274 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindCloseChangeNotificati.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioManager::ConstructThreadWaitHandles(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  char *v2; // rdi
  __int64 v3; // rax
  _BYTE *v4; // rdx
  __int64 *v5; // rbx
  const WCHAR *v6; // rcx
  HANDLE v7; // rax
  __int64 v8; // rcx
  _BYTE *v9; // rdx
  Microsoft::Diagnostics::ScenarioManager *v10; // rcx
  __int64 v11; // rax
  _BYTE *v12; // rdx
  __int64 v13; // rax
  _BYTE *v14; // rdx
  __int64 v15; // rax
  _BYTE *v16; // rdx
  __int64 v17; // rax
  _BYTE *v18; // rdx
  __int64 v19; // rax
  _BYTE *v20; // rdx
  __int64 v21; // rax
  _BYTE *v22; // rdx
  __m128i v23; // [rsp+20h] [rbp-40h] BYREF
  __int64 v24; // [rsp+30h] [rbp-30h]
  LPCWSTR lpPathName[4]; // [rsp+38h] [rbp-28h] BYREF

  v24 = -2LL;
  v2 = (char *)this + 816;
  v3 = *((_QWORD *)this + 2);
  v23.m128i_i64[0] = v3;
  v4 = (_BYTE *)*((_QWORD *)this + 103);
  if ( *((_BYTE **)this + 104) == v4 )
  {
    std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>((void **)this + 102, v4, v23.m128i_i64);
  }
  else
  {
    *(_QWORD *)v4 = v3;
    *((_QWORD *)this + 103) += 8LL;
  }
  *((_DWORD *)this + 256) = 0;
  std::wstring::wstring((__int64)lpPathName, (const void **)&off_18029FED0);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpPathName, 1);
  v5 = (__int64 *)((char *)this + 128);
  v6 = (const WCHAR *)lpPathName;
  if ( lpPathName[3] >= (LPCWSTR)8 )
    v6 = lpPathName[0];
  v7 = FindFirstChangeNotificationW(v6, 0, 0x11u);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindCloseChangeNotification(void *)>>::reset(
    (char *)this + 128,
    v7);
  v8 = *v5;
  v9 = (_BYTE *)*((_QWORD *)v2 + 1);
  if ( (unsigned __int64)(*v5 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v23.m128i_i64[0] = 0LL;
    if ( *((_BYTE **)v2 + 2) != v9 )
    {
      *(_QWORD *)v9 = 0LL;
      goto LABEL_11;
    }
LABEL_12:
    std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>((void **)v2, v9, v23.m128i_i64);
    goto LABEL_13;
  }
  v23.m128i_i64[0] = *v5;
  if ( *((_BYTE **)v2 + 2) == v9 )
    goto LABEL_12;
  *(_QWORD *)v9 = v8;
LABEL_11:
  *((_QWORD *)v2 + 1) += 8LL;
LABEL_13:
  *((_DWORD *)this + 257) = 1;
  if ( !*((_BYTE *)this + 593) )
  {
    v23 = *(__m128i *)&off_18029FEE0;
    if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v23.m128i_i8) )
    {
      Microsoft::Diagnostics::ScenarioManager::ConfigureSettingsTimer(v10, 1);
      v23 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName;
      Microsoft::Diagnostics::SystemStateManager::SetTimer(xmmword_1803863F0, &v23, 1);
    }
  }
  v11 = *((_QWORD *)this + 5);
  v12 = (_BYTE *)*((_QWORD *)v2 + 1);
  if ( v11 )
  {
    v23.m128i_i64[0] = *((_QWORD *)this + 5);
    if ( *((_BYTE **)v2 + 2) != v12 )
    {
      *(_QWORD *)v12 = v11;
LABEL_21:
      *((_QWORD *)v2 + 1) += 8LL;
      goto LABEL_23;
    }
  }
  else
  {
    v23.m128i_i64[0] = 0LL;
    if ( *((_BYTE **)v2 + 2) != v12 )
    {
      *(_QWORD *)v12 = 0LL;
      goto LABEL_21;
    }
  }
  std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>((void **)v2, v12, v23.m128i_i64);
LABEL_23:
  *((_DWORD *)this + 258) = 2;
  v13 = *((_QWORD *)this + 9);
  v23.m128i_i64[0] = v13;
  v14 = (_BYTE *)*((_QWORD *)v2 + 1);
  if ( *((_BYTE **)v2 + 2) == v14 )
  {
    std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>((void **)v2, v14, v23.m128i_i64);
  }
  else
  {
    *(_QWORD *)v14 = v13;
    *((_QWORD *)v2 + 1) += 8LL;
  }
  *((_DWORD *)this + 259) = 3;
  v15 = *((_QWORD *)this + 10);
  v23.m128i_i64[0] = v15;
  v16 = (_BYTE *)*((_QWORD *)v2 + 1);
  if ( *((_BYTE **)v2 + 2) == v16 )
  {
    std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>((void **)v2, v16, v23.m128i_i64);
  }
  else
  {
    *(_QWORD *)v16 = v15;
    *((_QWORD *)v2 + 1) += 8LL;
  }
  *((_DWORD *)this + 260) = 4;
  Microsoft::Diagnostics::ScenarioManager::RegisterForTelemetryOptInRegKeyListeners(this);
  v17 = *((_QWORD *)this + 6);
  v18 = (_BYTE *)*((_QWORD *)v2 + 1);
  if ( v17 )
  {
    v23.m128i_i64[0] = *((_QWORD *)this + 6);
    if ( *((_BYTE **)v2 + 2) != v18 )
    {
      *(_QWORD *)v18 = v17;
LABEL_34:
      *((_QWORD *)v2 + 1) += 8LL;
      goto LABEL_36;
    }
  }
  else
  {
    v23.m128i_i64[0] = 0LL;
    if ( *((_BYTE **)v2 + 2) != v18 )
    {
      *(_QWORD *)v18 = 0LL;
      goto LABEL_34;
    }
  }
  std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>((void **)v2, v18, v23.m128i_i64);
LABEL_36:
  *((_DWORD *)this + 261) = 5;
  v19 = *((_QWORD *)this + 11);
  v20 = (_BYTE *)*((_QWORD *)v2 + 1);
  if ( v19 )
  {
    v23.m128i_i64[0] = *((_QWORD *)this + 11);
    if ( *((_BYTE **)v2 + 2) != v20 )
    {
      *(_QWORD *)v20 = v19;
LABEL_41:
      *((_QWORD *)v2 + 1) += 8LL;
      goto LABEL_43;
    }
  }
  else
  {
    v23.m128i_i64[0] = 0LL;
    if ( *((_BYTE **)v2 + 2) != v20 )
    {
      *(_QWORD *)v20 = 0LL;
      goto LABEL_41;
    }
  }
  std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>((void **)v2, v20, v23.m128i_i64);
LABEL_43:
  *((_DWORD *)this + 262) = 6;
  v21 = *((_QWORD *)this + 12);
  v22 = (_BYTE *)*((_QWORD *)v2 + 1);
  if ( !v21 )
  {
    v23.m128i_i64[0] = 0LL;
    if ( *((_BYTE **)v2 + 2) != v22 )
    {
      *(_QWORD *)v22 = 0LL;
      goto LABEL_48;
    }
LABEL_49:
    std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>((void **)v2, v22, v23.m128i_i64);
    goto LABEL_50;
  }
  v23.m128i_i64[0] = *((_QWORD *)this + 12);
  if ( *((_BYTE **)v2 + 2) == v22 )
    goto LABEL_49;
  *(_QWORD *)v22 = v21;
LABEL_48:
  *((_QWORD *)v2 + 1) += 8LL;
LABEL_50:
  *((_DWORD *)this + 263) = 7;
  std::wstring::_Tidy_deallocate((__int64)lpPathName);
}
