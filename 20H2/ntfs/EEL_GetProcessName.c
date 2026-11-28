/*
 * XREFs of EEL_GetProcessName @ 0x1C0292D48
 * Callers:
 *     EEL_GetProcessInfo @ 0x1C0292BE8 (EEL_GetProcessInfo.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall EEL_GetProcessName(_WORD *a1, __int64 a2)
{
  _WORD *result; // rax
  __int16 v3; // r8
  unsigned __int16 v4; // cx
  __int16 v5; // r8

  result = a1;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_WORD *)a2 = 0;
  v3 = *a1 >> 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v3 != 1 )
    {
      result = (_WORD *)*((_QWORD *)result + 1);
      while ( result[v4] != 92 )
      {
        if ( !--v4 )
          return result;
      }
      result += v4 + 1;
      v5 = 2 * (v3 - v4) - 2;
      *(_QWORD *)(a2 + 8) = result;
      *(_WORD *)(a2 + 2) = v5;
      *(_WORD *)a2 = v5;
    }
  }
  return result;
}
