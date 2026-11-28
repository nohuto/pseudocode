/*
 * XREFs of ?getFilenameNoExt@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801A1C2C
 * Callers:
 *     _lambda_495465882b0ca96ff51d6b6110b0e62a_::operator() @ 0x18019D84C (_lambda_495465882b0ca96ff51d6b6110b0e62a_--operator().c)
 *     _lambda_388f728dc8a4d3d9d63fc58afb4aba50_::operator() @ 0x18027027C (_lambda_388f728dc8a4d3d9d63fc58afb4aba50_--operator().c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18007D360 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?find_last_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x180132648 (-find_last_of@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?getFileName@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18015F12C (-getFileName@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall AutoFindFile::getFilenameNoExt(__int64 a1, char *a2)
{
  size_t last_of; // rax
  char *v5[4]; // [rsp+28h] [rbp-30h] BYREF

  AutoFindFile::getFileName(a1, v5);
  last_of = std::wstring::find_last_of(v5, 46);
  std::wstring::substr(v5, a2, 0LL, last_of);
  std::wstring::_Tidy_deallocate((__int64)v5);
  return a2;
}
