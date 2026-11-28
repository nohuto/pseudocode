/*
 * XREFs of sub_140052680 @ 0x140052680
 * Callers:
 *     sub_140033950 @ 0x140033950 (sub_140033950.c)
 *     sub_1400515A0 @ 0x1400515A0 (sub_1400515A0.c)
 * Callees:
 *     sub_1400526D0 @ 0x1400526D0 (sub_1400526D0.c)
 */

__int64 __fastcall sub_140052680(_WORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r10d

  v4 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    return (unsigned int)sub_1400526D0(a1, a2, a3, a3, a4);
  }
  return (unsigned int)v4;
}
