/*
 * XREFs of _lambda_f6128171a9b2678e7fff7c015cdf56c0_::operator() @ 0x180022A64
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_f6128171a9b2678e7fff7c015cdf56c0__void_::_Do_call @ 0x180022CB0 (std--_Func_impl_no_alloc__lambda_f6128171a9b2678e7fff7c015cdf56c0__void_--_Do_call.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180040E68 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004529C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800C1270 (-SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV-$basic_string_view@_W.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_f6128171a9b2678e7fff7c015cdf56c0_::operator()(__int64 a1)
{
  const WCHAR *v2; // rcx
  const char *v3; // r9
  _QWORD v5[3]; // [rsp+20h] [rbp-48h] BYREF
  _WORD v6[8]; // [rsp+38h] [rbp-30h] BYREF
  __m128i si128; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5[2] = -2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v6[0] = 0;
  std::wstring::operator std::wstring_view(*(_QWORD *)a1 + 8LL, v5);
  std::wstring::assign(v6);
  v5[0] = L"*.bk";
  v5[1] = 4LL;
  Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport(v6, *(unsigned int *)(a1 + 8), v5);
  v2 = (const WCHAR *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 40) >= 8uLL )
    v2 = *(const WCHAR **)v2;
  if ( !DeleteFileW(v2) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0xF7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      v3);
  return std::wstring::~wstring((__int64)v6);
}
