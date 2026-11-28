/*
 * XREFs of ParseUIntDownTempBuffer @ 0x180082F84
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x180019E30 (Internal_EnumCalendarInfo.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall ParseUIntDownTempBuffer(unsigned int a1, unsigned __int64 a2)
{
  _WORD *v2; // r9
  bool v3; // zf

  v2 = (_WORD *)(a2 + 158);
  *(_WORD *)(a2 + 158) = 0;
  while ( 1 )
  {
    *--v2 = (unsigned __int16)a1 % 0xAu + 48;
    a1 /= 0xAu;
    v3 = a1 == 0;
    if ( !a1 )
      break;
    if ( (unsigned __int64)v2 < a2 )
    {
      v3 = a1 == 0;
      break;
    }
  }
  if ( !v3 )
    return 0LL;
  return v2;
}
