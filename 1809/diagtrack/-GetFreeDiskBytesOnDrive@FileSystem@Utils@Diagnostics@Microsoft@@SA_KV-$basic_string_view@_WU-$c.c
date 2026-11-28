/*
 * XREFs of ?GetFreeDiskBytesOnDrive@FileSystem@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802342D0
 * Callers:
 *     ?Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180233530 (-Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800452F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
ULARGE_INTEGER __fastcall Microsoft::Diagnostics::Utils::FileSystem::GetFreeDiskBytesOnDrive(__m128i *a1)
{
  __m128i v1; // xmm1
  const WCHAR *v2; // rcx
  const char *v3; // r9
  ULARGE_INTEGER v4; // rbx
  ULARGE_INTEGER TotalNumberOfFreeBytes; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7; // [rsp+28h] [rbp-40h]
  LPCWSTR lpDirectoryName[2]; // [rsp+30h] [rbp-38h] BYREF
  __m128i si128; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v7 = -2LL;
  v1 = *a1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(lpDirectoryName[0]) = 0;
  std::wstring::assign((char *)lpDirectoryName, (const void *)v1.m128i_i64[0], _mm_srli_si128(v1, 8).m128i_u64[0]);
  TotalNumberOfFreeBytes.QuadPart = 0LL;
  v2 = (const WCHAR *)lpDirectoryName;
  if ( si128.m128i_i64[1] >= 8uLL )
    v2 = lpDirectoryName[0];
  if ( !GetDiskFreeSpaceExW(v2, 0LL, 0LL, &TotalNumberOfFreeBytes) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x6FC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      v3);
    __debugbreak();
  }
  v4 = TotalNumberOfFreeBytes;
  std::wstring::_Tidy_deallocate((__int64)lpDirectoryName);
  return v4;
}
