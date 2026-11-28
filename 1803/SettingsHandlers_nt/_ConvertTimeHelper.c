/*
 * XREFs of _ConvertTimeHelper @ 0x18020C300
 * Callers:
 *     ?GetFormattedString@CLockScreenTimeDateHelper@@SAJAEBU_SYSTEMTIME@@PEAUIDateTimeFormatter@DateTimeFormatting@Globalization@Windows@@PEAPEAG@Z @ 0x18020B8BC (-GetFormattedString@CLockScreenTimeDateHelper@@SAJAEBU_SYSTEMTIME@@PEAUIDateTimeFormatter@DateTi.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?_ClearTime@@YAXPEAXW4SHTIME_FLAGS@@@Z @ 0x18020C00C (-_ClearTime@@YAXPEAXW4SHTIME_FLAGS@@@Z.c)
 *     ?_ConvertFromSystemTime@@YAJPEBU_SYSTEMTIME@@PEAXW4SHTIME_FLAGS@@@Z @ 0x18020C044 (-_ConvertFromSystemTime@@YAJPEBU_SYSTEMTIME@@PEAXW4SHTIME_FLAGS@@@Z.c)
 *     ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x18020C0A0 (-_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z.c)
 *     ?_ConvertToSystemTime@@YAJPEBXW4SHTIME_FLAGS@@PEAU_SYSTEMTIME@@@Z @ 0x18020C16C (-_ConvertToSystemTime@@YAJPEBXW4SHTIME_FLAGS@@PEAU_SYSTEMTIME@@@Z.c)
 */

__int64 __fastcall ConvertTimeHelper(const FILETIME *a1, int a2, FILETIME *a3, int a4)
{
  int v4; // ebx
  __int16 v5; // si
  __int16 v7; // bp
  _SYSTEMTIME v9; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0;
  v5 = a4;
  v7 = a2;
  if ( a2 == a4 )
  {
    if ( (unsigned __int8)a2 != 1 )
    {
      if ( (unsigned __int8)a2 == 2 )
      {
        *(_OWORD *)&a3->dwLowDateTime = *(_OWORD *)&a1->dwLowDateTime;
        return (unsigned int)v4;
      }
      if ( (unsigned __int8)a2 != 3 )
      {
        v4 = -2147418113;
LABEL_11:
        _ClearTime(a3, v5);
        return (unsigned int)v4;
      }
    }
    *a3 = *a1;
  }
  else
  {
    *(_QWORD *)&v9.wYear = 0LL;
    *(_QWORD *)&v9.wHour = 0LL;
    v4 = _ConvertToSystemTime(a1, a2, &v9);
    if ( v4 < 0 )
      goto LABEL_11;
    v4 = _ConvertTimeZone(&v9, v7, v5);
    if ( v4 < 0 )
      goto LABEL_11;
    v4 = _ConvertFromSystemTime(&v9, a3, v5);
    if ( v4 < 0 )
      goto LABEL_11;
  }
  return (unsigned int)v4;
}
