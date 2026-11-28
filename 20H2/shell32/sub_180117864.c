/*
 * XREFs of sub_180117864 @ 0x180117864
 * Callers:
 *     sub_1801178E3 @ 0x1801178E3 (sub_1801178E3.c)
 *     sub_1801178F5 @ 0x1801178F5 (sub_1801178F5.c)
 *     sub_180117907 @ 0x180117907 (sub_180117907.c)
 *     sub_180117919 @ 0x180117919 (sub_180117919.c)
 *     sub_18011792B @ 0x18011792B (sub_18011792B.c)
 *     sub_18011793D @ 0x18011793D (sub_18011793D.c)
 *     sub_18011794F @ 0x18011794F (sub_18011794F.c)
 *     sub_180117961 @ 0x180117961 (sub_180117961.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180117864(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dwmapi_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
