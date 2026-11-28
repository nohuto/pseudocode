/*
 * XREFs of sub_18001BEA0 @ 0x18001BEA0
 * Callers:
 *     sub_18001BDD8 @ 0x18001BDD8 (sub_18001BDD8.c)
 *     sub_180205550 @ 0x180205550 (sub_180205550.c)
 *     sub_18021FE14 @ 0x18021FE14 (sub_18021FE14.c)
 *     sub_1802A30C8 @ 0x1802A30C8 (sub_1802A30C8.c)
 *     sub_180316C48 @ 0x180316C48 (sub_180316C48.c)
 *     sub_180318640 @ 0x180318640 (sub_180318640.c)
 *     sub_18031883C @ 0x18031883C (sub_18031883C.c)
 *     sub_180347690 @ 0x180347690 (sub_180347690.c)
 *     sub_180347CD0 @ 0x180347CD0 (sub_180347CD0.c)
 *     sub_1803485C0 @ 0x1803485C0 (sub_1803485C0.c)
 *     sub_180348A20 @ 0x180348A20 (sub_180348A20.c)
 *     sub_18034D4F8 @ 0x18034D4F8 (sub_18034D4F8.c)
 *     sub_18034D6DC @ 0x18034D6DC (sub_18034D6DC.c)
 *     sub_1803EE850 @ 0x1803EE850 (sub_1803EE850.c)
 *     sub_1803EF444 @ 0x1803EF444 (sub_1803EF444.c)
 *     sub_1803EFC4C @ 0x1803EFC4C (sub_1803EFC4C.c)
 *     sub_18041EF28 @ 0x18041EF28 (sub_18041EF28.c)
 *     sub_180420000 @ 0x180420000 (sub_180420000.c)
 *     sub_18042118C @ 0x18042118C (sub_18042118C.c)
 *     sub_1804214C0 @ 0x1804214C0 (sub_1804214C0.c)
 *     sub_180421AF0 @ 0x180421AF0 (sub_180421AF0.c)
 *     sub_180421B6C @ 0x180421B6C (sub_180421B6C.c)
 *     sub_180421BE8 @ 0x180421BE8 (sub_180421BE8.c)
 *     sub_180423A24 @ 0x180423A24 (sub_180423A24.c)
 *     sub_180424110 @ 0x180424110 (sub_180424110.c)
 *     sub_180425280 @ 0x180425280 (sub_180425280.c)
 *     sub_180483640 @ 0x180483640 (sub_180483640.c)
 *     sub_1804838DC @ 0x1804838DC (sub_1804838DC.c)
 * Callees:
 *     sub_18001BEC4 @ 0x18001BEC4 (sub_18001BEC4.c)
 */

__int64 sub_18001BEA0(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+48h] [rbp+20h] BYREF

  va_start(va, a3);
  return sub_18001BEC4(a1, a2, a3, (__int64 *)va);
}
