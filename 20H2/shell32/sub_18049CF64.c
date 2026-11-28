/*
 * XREFs of sub_18049CF64 @ 0x18049CF64
 * Callers:
 *     sub_18049E590 @ 0x18049E590 (sub_18049E590.c)
 *     sub_18049E630 @ 0x18049E630 (sub_18049E630.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 */

__int64 __fastcall sub_18049CF64(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r10

  if ( sub_18004E450(a2, &xmmword_1805F45A8) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_18004E450(v2, &xmmword_180646968) )
      *v6 = v8 + 8;
    else
      return (unsigned int)-2147467262;
    return v7;
  }
}
