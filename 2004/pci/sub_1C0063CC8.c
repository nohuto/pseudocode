/*
 * XREFs of sub_1C0063CC8 @ 0x1C0063CC8
 * Callers:
 *     sub_1C00177D0 @ 0x1C00177D0 (sub_1C00177D0.c)
 * Callees:
 *     sub_1C0063F74 @ 0x1C0063F74 (sub_1C0063F74.c)
 *     sub_1C0064B6C @ 0x1C0064B6C (sub_1C0064B6C.c)
 */

__int64 __fastcall sub_1C0063CC8(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 192);
  if ( (result & 1) != 0 )
  {
    *(_DWORD *)(a1 + 192) = result & 0xFFFFFFFE;
    sub_1C0063F74();
    result = *(unsigned int *)(a1 + 192);
    if ( (result & 2) != 0 )
      return sub_1C0064B6C(a1 + 88);
  }
  return result;
}
