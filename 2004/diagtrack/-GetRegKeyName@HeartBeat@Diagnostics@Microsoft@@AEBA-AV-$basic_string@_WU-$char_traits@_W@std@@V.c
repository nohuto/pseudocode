/*
 * XREFs of ?GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800D20D4
 * Callers:
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D191C (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x18024A984 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 * Callees:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18004C8A8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@AEBV10@@Z @ 0x18004D014 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18004D014.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::HeartBeat::GetRegKeyName(void *a1, __int64 a2)
{
  char **v4; // rax
  char **v5; // rax
  __int128 v7; // [rsp+28h] [rbp-50h] BYREF
  __int128 v8; // [rsp+38h] [rbp-40h]
  _QWORD v9[4]; // [rsp+48h] [rbp-30h] BYREF

  v4 = (char **)std::wstring::wstring(v9, (__m128i *)&off_1802CF330);
  v5 = std::wstring::append(v4, L"\\");
  v8 = 0LL;
  v7 = *(_OWORD *)v5;
  v8 = *((_OWORD *)v5 + 1);
  v5[2] = 0LL;
  v5[3] = (char *)7;
  *(_WORD *)v5 = 0;
  std::operator+<wchar_t>(a2, &v7, a1);
  std::wstring::_Tidy_deallocate((__int64)&v7);
  std::wstring::_Tidy_deallocate((__int64)v9);
  return a2;
}
