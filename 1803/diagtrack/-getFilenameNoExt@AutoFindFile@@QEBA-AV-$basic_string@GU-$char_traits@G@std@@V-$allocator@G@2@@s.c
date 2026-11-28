/*
 * XREFs of ?getFilenameNoExt@AutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800A0328
 * Callers:
 *     _lambda_f7167e9ade0299353c43647b132f5b80_::operator() @ 0x18000FC14 (_lambda_f7167e9ade0299353c43647b132f5b80_--operator().c)
 *     _lambda_b470821b0af3ac30a9155b19896eae5a_::operator() @ 0x1800137F0 (_lambda_b470821b0af3ac30a9155b19896eae5a_--operator().c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18000D798 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x180039494 (--$_Traits_rfind_ch@U-$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AutoFindFile::getFilenameNoExt(__int64 a1, __int64 a2)
{
  _WORD *v3; // rcx
  unsigned __int64 v4; // rax
  _QWORD v6[4]; // [rsp+28h] [rbp-30h] BYREF

  std::wstring::wstring((char *)v6, (_WORD *)(a1 + 120));
  v3 = v6;
  if ( v6[3] >= 8uLL )
    v3 = (_WORD *)v6[0];
  v4 = std::_Traits_rfind_ch<std::char_traits<unsigned short>>(v3, v6[2], 0xFFFFFFFFFFFFFFFFuLL, 46);
  std::wstring::substr(v6, a2, 0LL, v4);
  std::wstring::_Tidy_deallocate((__int64)v6);
  return a2;
}
