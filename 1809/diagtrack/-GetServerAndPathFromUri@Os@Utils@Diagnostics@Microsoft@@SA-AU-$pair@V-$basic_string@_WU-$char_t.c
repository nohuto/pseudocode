/*
 * XREFs of ?GetServerAndPathFromUri@Os@Utils@Diagnostics@Microsoft@@SA?AU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800EE194
 * Callers:
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJVOneSettingsVersion@23@AEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@33AEAVAutoDeleteFile@@AEAVWideStringStream@23@AEAVHttpSessionManager@23@Vcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@AEA_KAEA_J@Z @ 0x1800EE398 (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJVOneSettingsVersion@23@AEBVSetting.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800452F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180072D48 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetServerAndPathFromUri(__int64 a1, __int64 a2)
{
  const char *v4; // r9
  struct $BC2FB811D417144E831EE3AEA4A279C8 UrlComponents; // [rsp+48h] [rbp-69h] BYREF
  _BYTE v7[32]; // [rsp+B8h] [rbp+7h] BYREF
  _BYTE v8[32]; // [rsp+D8h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  memset_0(&UrlComponents, 0, sizeof(UrlComponents));
  UrlComponents.dwStructSize = 104;
  UrlComponents.dwHostNameLength = 1;
  UrlComponents.dwUrlPathLength = 1;
  if ( !WinHttpCrackUrl(*(LPCWSTR *)a2, *(_DWORD *)(a2 + 8), 0, &UrlComponents) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x812,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      v4);
    __debugbreak();
  }
  std::wstring::wstring((__int64)v8, UrlComponents.lpszHostName, UrlComponents.dwHostNameLength);
  std::wstring::wstring((__int64)v7, UrlComponents.lpszUrlPath, UrlComponents.dwUrlPathLength);
  std::wstring::wstring(a1);
  std::wstring::wstring(a1 + 32);
  std::wstring::_Tidy_deallocate((__int64)v7);
  std::wstring::_Tidy_deallocate((__int64)v8);
  return a1;
}
