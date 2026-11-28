/*
 * XREFs of sub_1C000A610 @ 0x1C000A610
 * Callers:
 *     sub_1C000A528 @ 0x1C000A528 (sub_1C000A528.c)
 * Callees:
 *     sub_1C000A6A0 @ 0x1C000A6A0 (sub_1C000A6A0.c)
 */

__int64 __fastcall sub_1C000A610(_WORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rdx
  signed int v3; // r8d
  unsigned __int64 v5; // rcx
  _WORD *i; // rax
  unsigned __int64 v7; // rax

  v2 = a2 >> 1;
  v3 = 0;
  if ( v2 - 1 > 0x7FFFFFFE )
    v3 = -1073741811;
  if ( v3 < 0 )
    goto LABEL_12;
  v5 = v2;
  for ( i = a1; v5; --v5 )
  {
    if ( !*i )
      break;
    ++i;
  }
  v3 = v5 == 0 ? 0xC000000D : 0;
  if ( v5 )
    v7 = v2 - v5;
  else
LABEL_12:
    v7 = 0LL;
  if ( v3 >= 0 )
    return (unsigned int)sub_1C000A6A0(&a1[v7], v2 - v7);
  return (unsigned int)v3;
}
