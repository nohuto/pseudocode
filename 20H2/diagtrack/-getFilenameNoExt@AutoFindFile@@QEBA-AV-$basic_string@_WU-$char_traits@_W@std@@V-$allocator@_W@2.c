/*
 * XREFs of ?getFilenameNoExt@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18019C46C
 * Callers:
 *     _lambda_991439589a93cc42babef9fff43fbc73_::operator() @ 0x18018F5EC (_lambda_991439589a93cc42babef9fff43fbc73_--operator().c)
 *     _lambda_388f728dc8a4d3d9d63fc58afb4aba50_::operator() @ 0x18027325C (_lambda_388f728dc8a4d3d9d63fc58afb4aba50_--operator().c)
 * Callees:
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x1800391F0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?find_last_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x180128798 (-find_last_of@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?getFileName@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180150630 (-getFileName@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall AutoFindFile::getFilenameNoExt(__int64 a1, char *a2, __int64 a3, __int64 a4)
{
  size_t last_of; // rax
  char *v7[4]; // [rsp+28h] [rbp-30h] BYREF

  AutoFindFile::getFileName(a1, v7, a3, a4);
  last_of = std::wstring::find_last_of(v7, 46);
  std::wstring::substr(v7, a2, 0LL, last_of);
  std::wstring::_Tidy_deallocate(v7);
  return a2;
}
