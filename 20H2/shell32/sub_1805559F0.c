/*
 * XREFs of sub_1805559F0 @ 0x1805559F0
 * Callers:
 *     sub_18055541C @ 0x18055541C (sub_18055541C.c)
 *     sub_180555758 @ 0x180555758 (sub_180555758.c)
 * Callees:
 *     sub_180555A38 @ 0x180555A38 (sub_180555A38.c)
 */

__int64 __fastcall sub_1805559F0(_WORD *a1, __int64 a2, __int64 a3)
{
  int v3; // r9d

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -1073741811;
  if ( v3 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    return (unsigned int)sub_180555A38(a1, a2, a3, a3);
  }
  return (unsigned int)v3;
}
