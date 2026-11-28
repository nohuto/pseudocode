/*
 * XREFs of sub_140076CB0 @ 0x140076CB0
 * Callers:
 *     sub_1400765D0 @ 0x1400765D0 (sub_1400765D0.c)
 *     sub_1400769DC @ 0x1400769DC (sub_1400769DC.c)
 * Callees:
 *     sub_14005B20C @ 0x14005B20C (sub_14005B20C.c)
 */

__int64 __fastcall sub_140076CB0(_WORD *a1, __int64 a2, __int64 a3)
{
  int v3; // r9d

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    return (unsigned int)sub_14005B20C(a1, a2, a3, a3);
  }
  return (unsigned int)v3;
}
