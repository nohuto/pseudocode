/*
 * XREFs of ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E5918
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800EAD00 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180036240 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800885B0 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@st.c)
 *     ??$emplace_back@AEBQEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAAEAPEAXAEBQEAX@Z @ 0x1800E0AFC (--$emplace_back@AEBQEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAAEAPEAXAEBQEAX@Z.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800E55AC (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EA468 (-RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindCloseChangeNotification@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800F1704 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindCloseChangeNotificati.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ScenarioManager::ConstructThreadWaitHandles(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  char v2; // r14
  const void **v3; // rsi
  const WCHAR *v4; // rcx
  HANDLE v5; // rax
  Microsoft::Diagnostics::ScenarioManager *v6; // rcx
  bool v7; // bl
  _QWORD v8[2]; // [rsp+20h] [rbp-60h] BYREF
  LPCWSTR lpPathName[4]; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 v10[16]; // [rsp+50h] [rbp-30h] BYREF

  v8[1] = -2LL;
  v2 = 0;
  LODWORD(v8[0]) = 0;
  v8[0] = *((_QWORD *)this + 2);
  v3 = (const void **)((char *)this + 872);
  std::vector<void *>::emplace_back<void * const &>((const void **)this + 109, v8);
  *((_DWORD *)this + 268) = 0;
  std::wstring::wstring((char *)lpPathName, L"%DiagtrackStorageRoot%\\Sideload");
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpPathName, 1);
  v4 = (const WCHAR *)lpPathName;
  if ( lpPathName[3] >= (LPCWSTR)8 )
    v4 = lpPathName[0];
  v5 = FindFirstChangeNotificationW(v4, 0, 0x11u);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindCloseChangeNotification(void *)>>::reset(
    (char *)this + 128,
    v5);
  if ( (unsigned __int64)(*((_QWORD *)this + 16) - 1LL) > 0xFFFFFFFFFFFFFFFDuLL )
    v8[0] = 0LL;
  else
    v8[0] = *((_QWORD *)this + 16);
  std::vector<void *>::emplace_back<void * const &>(v3, v8);
  *((_DWORD *)this + 269) = 1;
  v7 = 0;
  if ( !*((_BYTE *)this + 649) )
  {
    std::wstring::wstring((char *)v10, L"TelemetryServiceDisabled");
    v2 = 1;
    LODWORD(v8[0]) = 1;
    if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((const WCHAR *)v10) )
      v7 = 1;
  }
  if ( (v2 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v10);
  if ( v7 )
  {
    Microsoft::Diagnostics::ScenarioManager::ConfigureSettingsTimer(v6, 1);
    Microsoft::Diagnostics::SystemStateManager::SetTimer(
      *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888 + 1),
      (__int64)Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName,
      1);
  }
  if ( *((_QWORD *)this + 5) )
    v8[0] = *((_QWORD *)this + 5);
  else
    v8[0] = 0LL;
  std::vector<void *>::emplace_back<void * const &>(v3, v8);
  *((_DWORD *)this + 270) = 2;
  v8[0] = *((_QWORD *)this + 9);
  std::vector<void *>::emplace_back<void * const &>(v3, v8);
  *((_DWORD *)this + 271) = 3;
  v8[0] = *((_QWORD *)this + 10);
  std::vector<void *>::emplace_back<void * const &>(v3, v8);
  *((_DWORD *)this + 272) = 4;
  Microsoft::Diagnostics::ScenarioManager::RegisterForTelemetryOptInRegKeyListeners(this);
  if ( *((_QWORD *)this + 6) )
    v8[0] = *((_QWORD *)this + 6);
  else
    v8[0] = 0LL;
  std::vector<void *>::emplace_back<void * const &>(v3, v8);
  *((_DWORD *)this + 273) = 5;
  v8[0] = *((_QWORD *)this + 11);
  std::vector<void *>::emplace_back<void * const &>(v3, v8);
  *((_DWORD *)this + 274) = 6;
  if ( *((_QWORD *)this + 12) )
    v8[0] = *((_QWORD *)this + 12);
  else
    v8[0] = 0LL;
  std::vector<void *>::emplace_back<void * const &>(v3, v8);
  *((_DWORD *)this + 275) = 7;
  if ( *((_QWORD *)this + 13) )
    v8[0] = *((_QWORD *)this + 13);
  else
    v8[0] = 0LL;
  std::vector<void *>::emplace_back<void * const &>(v3, v8);
  *((_DWORD *)this + 276) = 8;
  std::wstring::_Tidy_deallocate((__int64)lpPathName);
}
