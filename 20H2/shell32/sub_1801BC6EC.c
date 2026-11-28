/*
 * XREFs of sub_1801BC6EC @ 0x1801BC6EC
 * Callers:
 *     sub_1801BCD70 @ 0x1801BCD70 (sub_1801BCD70.c)
 *     sub_1801BCEC0 @ 0x1801BCEC0 (sub_1801BCEC0.c)
 *     sub_180244C28 @ 0x180244C28 (sub_180244C28.c)
 *     sub_180275540 @ 0x180275540 (sub_180275540.c)
 *     sub_1803F04AC @ 0x1803F04AC (sub_1803F04AC.c)
 *     sub_1803F25D0 @ 0x1803F25D0 (sub_1803F25D0.c)
 *     sub_1804F6184 @ 0x1804F6184 (sub_1804F6184.c)
 * Callees:
 *     sub_1801BC748 @ 0x1801BC748 (sub_1801BC748.c)
 */

__int64 sub_1801BC6EC(__int64 a1, __int64 a2, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return sub_1801BC748(a1, a2, (__int64 *)va);
}
