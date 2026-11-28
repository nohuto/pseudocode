/*
 * XREFs of ?_Init@?$numpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x18019BAF8
 * Callers:
 *     ??0?$numpunct@D@std@@QEAA@_K@Z @ 0x18018E1B0 (--0-$numpunct@D@std@@QEAA@_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??$_Maklocstr@D@std@@YAPEADPEBDPEADAEBU_Cvtvec@@@Z @ 0x18015EB88 (--$_Maklocstr@D@std@@YAPEADPEBDPEADAEBU_Cvtvec@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::numpunct<char>::_Init(__int64 a1, std::_Locinfo *a2)
{
  const struct lconv *v4; // rdi
  char *v5; // rax
  char *v6; // rax
  char *result; // rax
  struct _Cvtvec v8; // [rsp+28h] [rbp-70h] BYREF
  struct _Cvtvec v9; // [rsp+58h] [rbp-40h] BYREF

  v4 = std::_Locinfo::_Getlconv(a2);
  std::_Locinfo::_Getcvt(a2, &v8);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  std::_Locinfo::_Getcvt(a2, &v9);
  *(_QWORD *)(a1 + 16) = std::_Maklocstr<char>(v4->grouping);
  v5 = (char *)std::_Locinfo::_Getfalse(a2);
  *(_QWORD *)(a1 + 32) = std::_Maklocstr<char>(v5);
  v6 = (char *)std::_Locinfo::_Gettrue(a2);
  *(_QWORD *)(a1 + 40) = std::_Maklocstr<char>(v6);
  *(_BYTE *)(a1 + 24) = *v4->decimal_point;
  result = v4->thousands_sep;
  *(_BYTE *)(a1 + 25) = *result;
  return result;
}
