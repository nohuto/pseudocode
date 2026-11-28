/*
 * XREFs of ?getFilenameNoExt@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800AB55C
 * Callers:
 *     _lambda_44024f25e20d368bce9a549110ce1b00_::operator() @ 0x180016110 (_lambda_44024f25e20d368bce9a549110ce1b00_--operator().c)
 *     _lambda_d13960fefef5a0d5ed4642062801a003_::operator() @ 0x18002253C (_lambda_d13960fefef5a0d5ed4642062801a003_--operator().c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180013934 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x18003D088 (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall AutoFindFile::getFilenameNoExt(__int64 a1, _QWORD *a2)
{
  _WORD *v3; // rcx
  _QWORD v5[4]; // [rsp+30h] [rbp-38h] BYREF

  std::wstring::wstring((char *)v5, (_WORD *)(a1 + 120));
  v3 = v5;
  if ( v5[3] >= 8uLL )
    v3 = (_WORD *)v5[0];
  std::_Traits_rfind_ch<std::char_traits<wchar_t>>(v3, v5[2], 0xFFFFFFFFFFFFFFFFuLL, 46);
  std::wstring::substr((__int64)v5, a2, 0LL);
  std::wstring::_Tidy_deallocate((__int64)v5);
  return a2;
}
