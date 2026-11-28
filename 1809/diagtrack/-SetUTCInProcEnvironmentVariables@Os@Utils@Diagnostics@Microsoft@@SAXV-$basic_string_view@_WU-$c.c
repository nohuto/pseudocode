/*
 * XREFs of ?SetUTCInProcEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180092C2C
 * Callers:
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x180090D5C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1800917B0 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800452F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::SetUTCInProcEnvironmentVariables(__m128i *a1, __m128i *a2)
{
  __m128i v3; // xmm1
  const WCHAR *v4; // rdx
  const char *v5; // r9
  __m128i v6; // xmm1
  const WCHAR *v7; // rdx
  const char *v8; // r9
  LPCWSTR v10[2]; // [rsp+28h] [rbp-48h] BYREF
  __m128i v11; // [rsp+38h] [rbp-38h]
  LPCWSTR lpValue[2]; // [rsp+48h] [rbp-28h] BYREF
  __m128i si128; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v3 = *a1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(lpValue[0]) = 0;
  std::wstring::assign((char *)lpValue, (const void *)v3.m128i_i64[0], _mm_srli_si128(v3, 8).m128i_u64[0]);
  v4 = (const WCHAR *)lpValue;
  if ( si128.m128i_i64[1] >= 8uLL )
    v4 = lpValue[0];
  if ( !SetEnvironmentVariableW(L"DiagtrackRegistryRoot", v4) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x65B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      v5);
  std::wstring::_Tidy_deallocate((__int64)lpValue);
  v6 = *a2;
  v11 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v10[0]) = 0;
  std::wstring::assign((char *)v10, (const void *)v6.m128i_i64[0], _mm_srli_si128(v6, 8).m128i_u64[0]);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v10, 0);
  v7 = (const WCHAR *)v10;
  if ( v11.m128i_i64[1] >= 8uLL )
    v7 = v10[0];
  if ( !SetEnvironmentVariableW(L"DiagtrackStorageRoot", v7) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x65F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      v8);
  return std::wstring::_Tidy_deallocate((__int64)v10);
}
