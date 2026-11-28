/*
 * XREFs of sub_180330D3C @ 0x180330D3C
 * Callers:
 *     sub_180330E68 @ 0x180330E68 (sub_180330E68.c)
 * Callees:
 *     sub_180332400 @ 0x180332400 (sub_180332400.c)
 */

_BOOL8 __fastcall sub_180330D3C(__int64 a1, __int64 a2)
{
  int v3; // [rsp+40h] [rbp+18h] BYREF
  int v4; // [rsp+44h] [rbp+1Ch]

  sub_180332400(a1, a2, &v3);
  return v4 - v3 > 0;
}
