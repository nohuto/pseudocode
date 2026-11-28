/*
 * XREFs of _lambda_2e34737086092555628724b08fe311b3_::operator() @ 0x1801323AC
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_2e34737086092555628724b08fe311b3__void_::_Do_call @ 0x180137F60 (std--_Func_impl_no_alloc__lambda_2e34737086092555628724b08fe311b3__void_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180045BF0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18023FD9C (-SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV-$basic_string_view@_W.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_2e34737086092555628724b08fe311b3_::operator()(const WCHAR *a1)
{
  __int64 v2; // r8
  const void *v3; // rdx
  const WCHAR *v4; // rcx
  const char *v5; // r9
  _QWORD v7[3]; // [rsp+20h] [rbp-48h] BYREF
  char v8[16]; // [rsp+38h] [rbp-30h] BYREF
  __m128i si128; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v7[2] = -2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v8 = 0;
  v2 = *(_QWORD *)a1;
  v3 = (const void *)(*(_QWORD *)a1 + 8LL);
  if ( *(_QWORD *)(*(_QWORD *)a1 + 32LL) >= 8uLL )
    v3 = *(const void **)(v2 + 8);
  std::wstring::assign(v8, v3, *(_QWORD *)(v2 + 24));
  v7[0] = L"*.bk";
  v7[1] = 4LL;
  Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport(v8, *((unsigned int *)a1 + 2), v7);
  v4 = a1 + 8;
  if ( *((_QWORD *)a1 + 5) >= 8uLL )
    v4 = *(const WCHAR **)v4;
  if ( !DeleteFileW(v4) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0xF6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      v5);
  return std::wstring::_Tidy_deallocate((__int64)v8);
}
