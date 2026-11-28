/*
 * XREFs of sub_14005B134 @ 0x14005B134
 * Callers:
 *     sub_14005CD80 @ 0x14005CD80 (sub_14005CD80.c)
 * Callees:
 *     sub_14005B20C @ 0x14005B20C (sub_14005B20C.c)
 */

__int64 __fastcall sub_14005B134(_WORD *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rdx
  signed int v4; // r9d
  unsigned __int64 v6; // rcx
  _WORD *i; // rax
  unsigned __int64 v8; // rax

  v3 = a2 >> 1;
  v4 = 0;
  if ( v3 - 1 > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
    goto LABEL_9;
  v6 = v3;
  for ( i = a1; v6; --v6 )
  {
    if ( !*i )
      break;
    ++i;
  }
  v4 = v6 == 0 ? 0x80070057 : 0;
  if ( v6 )
    v8 = v3 - v6;
  else
LABEL_9:
    v8 = 0LL;
  if ( v4 >= 0 )
    return (unsigned int)sub_14005B20C(&a1[v8], v3 - v8, a3, a3);
  return (unsigned int)v4;
}
