/*
 * XREFs of ?GetServerAndPathFromUri@Os@Utils@Diagnostics@Microsoft@@SA?AU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800D0A40
 * Callers:
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@22AEAVAutoDeleteFile@@AEAVWideStringStream@23@AEAVHttpSessionManager@23@Vcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x1800CEF08 (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV-$basic.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800528A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B2B94 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetServerAndPathFromUri(__int64 a1, __int64 a2)
{
  const char *v4; // r9
  $BC2FB811D417144E831EE3AEA4A279C8 UrlComponents; // [rsp+30h] [rbp-69h] BYREF
  char *v7[4]; // [rsp+A0h] [rbp+7h] BYREF
  char *v8[4]; // [rsp+C0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  memset_0(&UrlComponents, 0, sizeof(UrlComponents));
  UrlComponents.dwStructSize = 104;
  UrlComponents.dwHostNameLength = 1;
  UrlComponents.dwUrlPathLength = 1;
  if ( !WinHttpCrackUrl(*(LPCWSTR *)a2, *(_DWORD *)(a2 + 8), 0, &UrlComponents) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x96E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      v4);
    __debugbreak();
  }
  std::wstring::wstring(v8, UrlComponents.lpszHostName, UrlComponents.dwHostNameLength);
  std::wstring::wstring(v7, UrlComponents.lpszUrlPath, UrlComponents.dwUrlPathLength);
  std::wstring::wstring(a1, (__int64)v8);
  std::wstring::wstring(a1 + 32, (__int64)v7);
  std::wstring::_Tidy_deallocate((__int64)v7);
  std::wstring::_Tidy_deallocate((__int64)v8);
  return a1;
}
