/*
 * XREFs of sub_18027B370 @ 0x18027B370
 * Callers:
 *     SHELL32_945 @ 0x18027D190 (SHELL32_945.c)
 *     sub_1804C6544 @ 0x1804C6544 (sub_1804C6544.c)
 *     sub_1805646AC @ 0x1805646AC (sub_1805646AC.c)
 * Callees:
 *     sub_1800BBEB0 @ 0x1800BBEB0 (sub_1800BBEB0.c)
 */

__int64 __fastcall sub_18027B370(_QWORD *a1)
{
  __int64 result; // rax
  __int64 *v2; // rcx
  __int16 v3; // r10
  __int16 v4; // r11
  unsigned __int64 i; // r9

  result = sub_1800BBEB0(a1);
  for ( i = 0LL; i < v2[1]; ++i )
  {
    result = *v2;
    if ( *(_WORD *)(*v2 + 2 * i) == v4 )
      *(_WORD *)(result + 2 * i) = v3;
  }
  return result;
}
