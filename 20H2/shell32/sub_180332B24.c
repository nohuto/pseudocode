/*
 * XREFs of sub_180332B24 @ 0x180332B24
 * Callers:
 *     sub_1803334B4 @ 0x1803334B4 (sub_1803334B4.c)
 *     sub_18033379C @ 0x18033379C (sub_18033379C.c)
 *     sub_1803343F8 @ 0x1803343F8 (sub_1803343F8.c)
 *     sub_180335C3C @ 0x180335C3C (sub_180335C3C.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180332B24(__int64 a1)
{
  return SendMessageW(*(HWND *)(a1 + 352), 0x47Au, 0LL, 0LL) != 0;
}
