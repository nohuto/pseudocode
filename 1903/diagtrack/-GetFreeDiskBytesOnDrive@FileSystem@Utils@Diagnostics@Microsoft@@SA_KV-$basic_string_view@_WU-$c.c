/*
 * XREFs of ?GetFreeDiskBytesOnDrive@FileSystem@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802548B8
 * Callers:
 *     ?Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180253BD0 (-Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013438 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 */

// Hidden C++ exception states: #wind=1
ULARGE_INTEGER __fastcall Microsoft::Diagnostics::Utils::FileSystem::GetFreeDiskBytesOnDrive(const void **a1)
{
  const WCHAR *v1; // rcx
  const char *v2; // r9
  ULARGE_INTEGER v3; // rbx
  ULARGE_INTEGER TotalNumberOfFreeBytes; // [rsp+20h] [rbp-48h] BYREF
  __int64 v6; // [rsp+28h] [rbp-40h]
  LPCWSTR lpDirectoryName[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = -2LL;
  std::wstring::wstring((__int64)lpDirectoryName, a1);
  TotalNumberOfFreeBytes.QuadPart = 0LL;
  v1 = (const WCHAR *)lpDirectoryName;
  if ( lpDirectoryName[3] >= (LPCWSTR)8 )
    v1 = lpDirectoryName[0];
  if ( !GetDiskFreeSpaceExW(v1, 0LL, 0LL, &TotalNumberOfFreeBytes) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x65A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      v2);
    __debugbreak();
  }
  v3 = TotalNumberOfFreeBytes;
  std::wstring::_Tidy_deallocate((__int64)lpDirectoryName);
  return v3;
}
