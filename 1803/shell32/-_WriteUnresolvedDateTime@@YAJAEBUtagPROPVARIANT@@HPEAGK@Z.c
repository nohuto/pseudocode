/*
 * XREFs of ?_WriteUnresolvedDateTime@@YAJAEBUtagPROPVARIANT@@HPEAGK@Z @ 0x18015B680
 * Callers:
 *     ?_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12HPEAPEAUICondition@@@Z @ 0x18015A69C (-_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVAR.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     _ConvertTimeHelper @ 0x1800C3B2C (_ConvertTimeHelper.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall _WriteUnresolvedDateTime(const struct tagPROPVARIANT *a1, int a2, unsigned __int16 *a3)
{
  __int64 result; // rax
  __int128 v6; // [rsp+50h] [rbp-20h] BYREF

  v6 = 0uLL;
  result = ConvertTimeHelper(&a1->decVal.8, 257LL, &v6, 0x202u);
  if ( (int)result >= 0 )
  {
    if ( a2 )
      return StringCchPrintfW(a3, 1024LL, L"N00K%dK%dK%dUUUUUZZNNU", (unsigned __int16)v6, WORD1(v6), WORD3(v6));
    else
      return StringCchPrintfW(
               a3,
               1024LL,
               L"N00K%dK%dK%dK%dK%dK%dUUZZNNU",
               (unsigned __int16)v6,
               WORD1(v6),
               WORD3(v6),
               WORD4(v6),
               WORD5(v6),
               WORD6(v6));
  }
  return result;
}
