/*
 * XREFs of _lambda_f6b31b8b3efd4e3c42ee3af15b5805fb_::operator() @ 0x1801F2394
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_f6b31b8b3efd4e3c42ee3af15b5805fb__void_::_Do_call @ 0x1801F4920 (std--_Func_impl_no_alloc__lambda_f6b31b8b3efd4e3c42ee3af15b5805fb__void_--_Do_call.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18001CA90 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180176044 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18026A8BC (-SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV-$basic_string_view@_W.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_f6b31b8b3efd4e3c42ee3af15b5805fb_::operator()(const WCHAR *a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  const WCHAR *v4; // rcx
  const char *v5; // r9
  __m128i v7; // [rsp+20h] [rbp-40h] BYREF
  void *v8[2]; // [rsp+30h] [rbp-30h] BYREF
  __m128i si128; // [rsp+40h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v8[0]) = 0;
  v2 = (_QWORD *)(*(_QWORD *)a1 + 8LL);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 24LL);
  if ( v2[3] >= 8uLL )
    v2 = (_QWORD *)*v2;
  v7.m128i_i64[0] = (__int64)v2;
  v7.m128i_i64[1] = v3;
  std::wstring::assign<std::wstring_view,void>(v8, &v7);
  v7.m128i_i64[0] = (__int64)L"*.bk";
  v7.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport(v8);
  v4 = a1 + 8;
  if ( *((_QWORD *)a1 + 5) >= 8uLL )
    v4 = *(const WCHAR **)v4;
  if ( !DeleteFileW(v4) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0xF9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      v5);
  return std::wstring::_Tidy_deallocate((__int64)v8);
}
