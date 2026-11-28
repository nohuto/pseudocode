/*
 * XREFs of sub_1801134DD @ 0x1801134DD
 * Callers:
 *     sub_1801134D1 @ 0x1801134D1 (sub_1801134D1.c)
 *     sub_180113769 @ 0x180113769 (sub_180113769.c)
 *     sub_18011382F @ 0x18011382F (sub_18011382F.c)
 *     sub_1801138F0 @ 0x1801138F0 (sub_1801138F0.c)
 *     sub_180113902 @ 0x180113902 (sub_180113902.c)
 *     sub_180113A2A @ 0x180113A2A (sub_180113A2A.c)
 *     sub_180113A3C @ 0x180113A3C (sub_180113A3C.c)
 *     sub_180113E00 @ 0x180113E00 (sub_180113E00.c)
 *     sub_180113E12 @ 0x180113E12 (sub_180113E12.c)
 *     sub_180113E24 @ 0x180113E24 (sub_180113E24.c)
 *     sub_1801140C1 @ 0x1801140C1 (sub_1801140C1.c)
 *     sub_1801140D3 @ 0x1801140D3 (sub_1801140D3.c)
 *     sub_1801140E5 @ 0x1801140E5 (sub_1801140E5.c)
 *     sub_180117C41 @ 0x180117C41 (sub_180117C41.c)
 *     sub_180117C53 @ 0x180117C53 (sub_180117C53.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_1801134DD(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&MPR_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
