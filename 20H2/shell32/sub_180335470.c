/*
 * XREFs of sub_180335470 @ 0x180335470
 * Callers:
 *     sub_1803334B4 @ 0x1803334B4 (sub_1803334B4.c)
 * Callees:
 *     sub_180335150 @ 0x180335150 (sub_180335150.c)
 *     sub_18033530C @ 0x18033530C (sub_18033530C.c)
 *     sub_180335B94 @ 0x180335B94 (sub_180335B94.c)
 */

__int64 __fastcall sub_180335470(__int64 a1)
{
  __int64 result; // rax

  sub_180335B94(a1);
  sub_180335150(a1, *(unsigned __int16 **)(a1 + 624), *(_WORD **)(a1 + 600));
  result = sub_18033530C(a1);
  *(_DWORD *)(a1 + 684) = 0;
  *(_DWORD *)(a1 + 680) = 0;
  return result;
}
