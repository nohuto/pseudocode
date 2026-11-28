/*
 * XREFs of ?GetFreeDiskBytesOnDrive@FileSystem@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18027648C
 * Callers:
 *     ?Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180275950 (-Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B2B94 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
ULARGE_INTEGER __fastcall Microsoft::Diagnostics::Utils::FileSystem::GetFreeDiskBytesOnDrive(__m128i *a1)
{
  const WCHAR *v1; // rcx
  const char *v2; // r9
  ULARGE_INTEGER v3; // rbx
  ULARGE_INTEGER TotalNumberOfFreeBytes; // [rsp+20h] [rbp-38h] BYREF
  LPCWSTR lpDirectoryName[4]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  std::wstring::wstring(lpDirectoryName, a1);
  TotalNumberOfFreeBytes.QuadPart = 0LL;
  v1 = (const WCHAR *)lpDirectoryName;
  if ( lpDirectoryName[3] >= (LPCWSTR)8 )
    v1 = lpDirectoryName[0];
  if ( !GetDiskFreeSpaceExW(v1, 0LL, 0LL, &TotalNumberOfFreeBytes) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x67A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      v2);
    __debugbreak();
  }
  v3 = TotalNumberOfFreeBytes;
  std::wstring::_Tidy_deallocate((__int64)lpDirectoryName);
  return v3;
}
