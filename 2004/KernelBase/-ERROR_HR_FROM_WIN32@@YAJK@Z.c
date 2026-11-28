/*
 * XREFs of ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1800F9A90
 * Callers:
 *     WerpLaunchAeDebug @ 0x1800FA9A0 (WerpLaunchAeDebug.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ERROR_HR_FROM_WIN32(signed int a1)
{
  if ( a1 > 0 )
    a1 = (unsigned __int16)a1 | 0x80070000;
  if ( a1 >= 0 )
    return (unsigned int)-2147467259;
  return (unsigned int)a1;
}
