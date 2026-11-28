/*
 * XREFs of sub_1C00270FC @ 0x1C00270FC
 * Callers:
 *     sub_1C006CEB0 @ 0x1C006CEB0 (sub_1C006CEB0.c)
 *     sub_1C006D0A4 @ 0x1C006D0A4 (sub_1C006D0A4.c)
 *     sub_1C006D4E0 @ 0x1C006D4E0 (sub_1C006D4E0.c)
 *     sub_1C006D5B4 @ 0x1C006D5B4 (sub_1C006D5B4.c)
 *     sub_1C006D8D4 @ 0x1C006D8D4 (sub_1C006D8D4.c)
 *     sub_1C006D90C @ 0x1C006D90C (sub_1C006D90C.c)
 *     sub_1C006D968 @ 0x1C006D968 (sub_1C006D968.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C00270FC(__int64 a1, __int64 a2)
{
  __int16 v2; // r8
  unsigned __int64 v3; // rax
  __int64 result; // rax
  __int16 v5; // ax

  v2 = 0;
  if ( a2 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( *(_WORD *)(a2 + 2 * v3) );
    if ( v3 > 0x7FFE )
      return 3221225734LL;
    v5 = 2 * v3;
    v2 = v5 + 2;
  }
  else
  {
    a2 = 0LL;
    v5 = 0;
  }
  *(_WORD *)a1 = v5;
  result = 0LL;
  *(_WORD *)(a1 + 2) = v2;
  *(_QWORD *)(a1 + 8) = a2;
  return result;
}
