/*
 * XREFs of sub_1C0021760 @ 0x1C0021760
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 */

_UNKNOWN **__fastcall sub_1C0021760(__int64 a1, char a2)
{
  __int16 v4; // ax
  __int16 v5; // cx
  __int16 v6; // ax
  __int16 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x80uLL);
  sub_1C000AB60(a1, (unsigned __int8 *)&v8, 4u, 2u);
  v4 = *(_WORD *)(a1 + 62);
  if ( a2 )
  {
    v5 = v8 | 1;
    v6 = v4 | 1;
  }
  else
  {
    v5 = v8 & 0xFFFE;
    v6 = v4 & 0xFFFE;
  }
  *(_WORD *)(a1 + 62) = v6;
  v8 = v5;
  return sub_1C000A2E0(a1, (unsigned __int8 *)&v8, 4u, 2u);
}
