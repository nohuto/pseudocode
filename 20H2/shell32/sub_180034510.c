/*
 * XREFs of sub_180034510 @ 0x180034510
 * Callers:
 *     sub_18003533C @ 0x18003533C (sub_18003533C.c)
 *     sub_1804DF540 @ 0x1804DF540 (sub_1804DF540.c)
 *     sub_1804E0698 @ 0x1804E0698 (sub_1804E0698.c)
 * Callees:
 *     sub_180034BFC @ 0x180034BFC (sub_180034BFC.c)
 */

__int64 __fastcall sub_180034510(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( *(_BYTE *)(a1 + 608) )
  {
    if ( *(_BYTE *)(a1 + 609) )
    {
      result = 0LL;
LABEL_4:
      *a2 = *(_DWORD *)(a1 + 612);
      *a3 = *(_DWORD *)(a1 + 616);
      return result;
    }
    result = sub_180034BFC();
    if ( (int)result >= 0 )
      goto LABEL_4;
  }
  return result;
}
