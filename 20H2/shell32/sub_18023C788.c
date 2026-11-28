/*
 * XREFs of sub_18023C788 @ 0x18023C788
 * Callers:
 *     sub_18023C228 @ 0x18023C228 (sub_18023C228.c)
 * Callees:
 *     <none>
 */

ATOM __fastcall sub_18023C788(__int64 a1)
{
  ATOM v2; // cx
  ATOM result; // ax
  ATOM v4; // cx

  v2 = *(_WORD *)a1;
  if ( v2 )
  {
    result = GlobalDeleteAtom(v2);
    *(_WORD *)a1 = 0;
  }
  v4 = *(_WORD *)(a1 + 2);
  if ( v4 )
  {
    result = GlobalDeleteAtom(v4);
    *(_WORD *)(a1 + 2) = 0;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 16) = 0;
  return result;
}
