/*
 * XREFs of sub_180276654 @ 0x180276654
 * Callers:
 *     sub_1800C91C8 @ 0x1800C91C8 (sub_1800C91C8.c)
 *     sub_180275E70 @ 0x180275E70 (sub_180275E70.c)
 *     sub_1803B6ED8 @ 0x1803B6ED8 (sub_1803B6ED8.c)
 *     sub_1803B6FD0 @ 0x1803B6FD0 (sub_1803B6FD0.c)
 *     sub_1803B70C8 @ 0x1803B70C8 (sub_1803B70C8.c)
 *     sub_1803B724C @ 0x1803B724C (sub_1803B724C.c)
 * Callees:
 *     sub_1801C5E9C @ 0x1801C5E9C (sub_1801C5E9C.c)
 */

__int64 sub_180276654(WCHAR **a1, const void *a2, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return sub_1801C5E9C(a1, a2, (__int64)va);
}
