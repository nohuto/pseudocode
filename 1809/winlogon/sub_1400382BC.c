/*
 * XREFs of sub_1400382BC @ 0x1400382BC
 * Callers:
 *     sub_140038424 @ 0x140038424 (sub_140038424.c)
 * Callees:
 *     sub_1400382EC @ 0x1400382EC (sub_1400382EC.c)
 */

__int64 sub_1400382BC(__int64 a1, __int64 a2, ...)
{
  va_list v3; // [rsp+20h] [rbp-18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  va_copy(v3, va);
  return sub_1400382EC(a1, a2, &v3);
}
