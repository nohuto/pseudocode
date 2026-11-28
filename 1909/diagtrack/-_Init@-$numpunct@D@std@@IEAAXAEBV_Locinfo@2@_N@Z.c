/*
 * XREFs of ?_Init@?$numpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x1800B0C30
 * Callers:
 *     ??0?$numpunct@D@std@@QEAA@_K@Z @ 0x18009F7F4 (--0-$numpunct@D@std@@QEAA@_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??$_Maklocstr@D@std@@YAPEADPEBDPEADAEBU_Cvtvec@@@Z @ 0x18003A5D4 (--$_Maklocstr@D@std@@YAPEADPEBDPEADAEBU_Cvtvec@@@Z.c)
 */

char *__fastcall std::numpunct<char>::_Init(__int64 a1, std::_Locinfo *a2)
{
  const struct lconv *v4; // rsi
  char *grouping; // r14
  char *v6; // rax
  char *v7; // rax
  char *result; // rax
  struct _Cvtvec v10; // [rsp+30h] [rbp-88h] BYREF
  struct _Cvtvec v11; // [rsp+60h] [rbp-58h] BYREF

  v4 = std::_Locinfo::_Getlconv(a2);
  std::_Locinfo::_Getcvt(a2, &v10);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  try
  {
    grouping = v4->grouping;
    std::_Locinfo::_Getcvt(a2, &v11);
    *(_QWORD *)(a1 + 16) = std::_Maklocstr<char>(grouping);
    v6 = (char *)std::_Locinfo::_Getfalse(a2);
    *(_QWORD *)(a1 + 32) = std::_Maklocstr<char>(v6);
    v7 = (char *)std::_Locinfo::_Gettrue(a2);
    *(_QWORD *)(a1 + 40) = std::_Maklocstr<char>(v7);
  }
  catch ( ... )
  {
    std::numpunct<char>::_Tidy(a1);
    throw;
  }
  *(_BYTE *)(a1 + 24) = *v4->decimal_point;
  result = v4->thousands_sep;
  *(_BYTE *)(a1 + 25) = *result;
  return result;
}
