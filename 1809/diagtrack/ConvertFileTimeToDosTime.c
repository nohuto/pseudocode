/*
 * XREFs of ConvertFileTimeToDosTime @ 0x1801E9AE0
 * Callers:
 *     GetFileTimeStamp @ 0x1801E902C (GetFileTimeStamp.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ConvertFileTimeToSystemTime @ 0x1801E9B7C (ConvertFileTimeToSystemTime.c)
 *     ConvertSystemTimeToDosTime @ 0x1801E9BE0 (ConvertSystemTimeToDosTime.c)
 *     LogErrorFxn @ 0x18026056C (LogErrorFxn.c)
 */

__int64 __fastcall ConvertFileTimeToDosTime(__int64 a1, _WORD *a2, _WORD *a3)
{
  int v5; // eax
  __int64 v6; // rdx
  unsigned int v7; // r10d
  _BYTE v9[16]; // [rsp+30h] [rbp-38h] BYREF

  if ( a3 )
    *a3 = 0;
  if ( a2 )
    *a2 = 0;
  if ( !a1 || !a2 || !a3 )
  {
    v6 = 2147942487LL;
    goto LABEL_13;
  }
  v5 = ConvertFileTimeToSystemTime(a1, v9);
  if ( v5 < 0 || (v5 = ConvertSystemTimeToDosTime(v9, a2, a3), v5 < 0) )
  {
    v6 = (unsigned int)v5;
LABEL_13:
    LogErrorFxn(a1, v6);
    return v7;
  }
  return 0;
}
