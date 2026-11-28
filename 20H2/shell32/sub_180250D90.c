/*
 * XREFs of sub_180250D90 @ 0x180250D90
 * Callers:
 *     sub_180250FF0 @ 0x180250FF0 (sub_180250FF0.c)
 *     DAD_DragLeave @ 0x1802552F0 (DAD_DragLeave.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180253838 @ 0x180253838 (sub_180253838.c)
 */

__int64 __fastcall sub_180250D90(__int64 a1)
{
  sub_180253838(a1 - 8);
  sub_1800444F8((__int64 *)(a1 + 152));
  return 0LL;
}
