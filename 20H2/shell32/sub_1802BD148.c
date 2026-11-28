/*
 * XREFs of sub_1802BD148 @ 0x1802BD148
 * Callers:
 *     sub_1802BC910 @ 0x1802BC910 (sub_1802BC910.c)
 *     SHELL32_897 @ 0x1802BD990 (SHELL32_897.c)
 * Callees:
 *     sub_1802BB868 @ 0x1802BB868 (sub_1802BB868.c)
 */

__int64 __fastcall sub_1802BD148(int (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  return ((unsigned int)sub_1802BB868(a1) >> 1) & 1;
}
