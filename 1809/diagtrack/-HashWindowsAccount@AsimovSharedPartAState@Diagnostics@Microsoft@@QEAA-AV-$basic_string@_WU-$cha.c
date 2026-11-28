/*
 * XREFs of ?HashWindowsAccount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0_N@Z @ 0x180061D98
 * Callers:
 *     ?LookupWindowsAccountHash@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180062368 (-LookupWindowsAccountHash@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_W.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180047FC0 (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18005287C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18005F6E0 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?HashStringToGuidString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180061C4C (-HashStringToGuidString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_W.c)
 */

// Hidden C++ exception states: #wind=4
void **__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::HashWindowsAccount(
        __int64 a1,
        void **a2,
        __int128 *a3,
        __m128i *a4,
        char a5)
{
  const wchar_t *v7; // rcx
  __int64 v8; // rax
  __m128i v9; // xmm1
  __int128 v11; // [rsp+20h] [rbp-41h] BYREF
  __int128 v12; // [rsp+30h] [rbp-31h]
  __int64 v13; // [rsp+40h] [rbp-21h]
  unsigned __int64 v14[4]; // [rsp+48h] [rbp-19h] BYREF
  char v15[16]; // [rsp+68h] [rbp+7h] BYREF
  __m128i si128; // [rsp+78h] [rbp+17h]

  v13 = -2LL;
  v7 = L"j:";
  if ( !a5 )
    v7 = L"w:";
  *(_QWORD *)&v12 = v7;
  v8 = -1LL;
  do
    ++v8;
  while ( v7[v8] );
  *((_QWORD *)&v12 + 1) = v8;
  v11 = *a3;
  v9 = *a4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v15 = 0;
  std::wstring::assign(v15, (const void *)v9.m128i_i64[0], _mm_srli_si128(v9, 8).m128i_u64[0]);
  Microsoft::Diagnostics::operator+((__int64)v14, (__int64)v15, (const void **)&v11);
  std::wstring::_Tidy_deallocate((__int64)v15);
  if ( (int)Microsoft::Diagnostics::AsimovSharedPartAState::HashStringToGuidString(a1, v14) >= 0 )
  {
    Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString((__int64 *)v14);
    v11 = v12;
    Microsoft::Diagnostics::operator+(a2, (const void **)&v11, v14);
  }
  else
  {
    std::wstring::wstring((__int64)a2);
  }
  std::wstring::_Tidy_deallocate((__int64)v14);
  return a2;
}
