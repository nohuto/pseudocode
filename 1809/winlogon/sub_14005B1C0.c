/*
 * XREFs of sub_14005B1C0 @ 0x14005B1C0
 * Callers:
 *     sub_140027654 @ 0x140027654 (sub_140027654.c)
 *     sub_14005CD80 @ 0x14005CD80 (sub_14005CD80.c)
 *     sub_14005FC20 @ 0x14005FC20 (sub_14005FC20.c)
 * Callees:
 *     sub_14005B20C @ 0x14005B20C (sub_14005B20C.c)
 */

__int64 __fastcall sub_14005B1C0(_WORD *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rdx
  int v4; // r9d

  v3 = a2 >> 1;
  v4 = 0;
  if ( v3 - 1 > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
  {
    if ( v3 )
      *a1 = 0;
  }
  else
  {
    return (unsigned int)sub_14005B20C(a1, v3, a3, a3);
  }
  return (unsigned int)v4;
}
