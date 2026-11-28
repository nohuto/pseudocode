/*
 * XREFs of sub_180112F62 @ 0x180112F62
 * Callers:
 *     sub_180112F4A @ 0x180112F4A (sub_180112F4A.c)
 *     sub_18011303B @ 0x18011303B (sub_18011303B.c)
 *     sub_180113144 @ 0x180113144 (sub_180113144.c)
 *     sub_180113156 @ 0x180113156 (sub_180113156.c)
 *     sub_180113265 @ 0x180113265 (sub_180113265.c)
 *     sub_180113277 @ 0x180113277 (sub_180113277.c)
 *     sub_180113295 @ 0x180113295 (sub_180113295.c)
 *     sub_1801132A7 @ 0x1801132A7 (sub_1801132A7.c)
 *     sub_1801132CB @ 0x1801132CB (sub_1801132CB.c)
 *     sub_1801132DD @ 0x1801132DD (sub_1801132DD.c)
 *     sub_1801134B3 @ 0x1801134B3 (sub_1801134B3.c)
 *     sub_18011380B @ 0x18011380B (sub_18011380B.c)
 *     sub_1801138CC @ 0x1801138CC (sub_1801138CC.c)
 *     sub_1801138DE @ 0x1801138DE (sub_1801138DE.c)
 *     sub_180113E36 @ 0x180113E36 (sub_180113E36.c)
 *     sub_180113F94 @ 0x180113F94 (sub_180113F94.c)
 *     sub_1801141B2 @ 0x1801141B2 (sub_1801141B2.c)
 *     sub_1801142C7 @ 0x1801142C7 (sub_1801142C7.c)
 *     sub_1801142D9 @ 0x1801142D9 (sub_1801142D9.c)
 *     sub_1801142EB @ 0x1801142EB (sub_1801142EB.c)
 *     sub_1801142FD @ 0x1801142FD (sub_1801142FD.c)
 *     sub_18011430F @ 0x18011430F (sub_18011430F.c)
 *     sub_180114321 @ 0x180114321 (sub_180114321.c)
 *     sub_18011433F @ 0x18011433F (sub_18011433F.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180112F62(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10(
                                                                     (__int64)&OLEAUT32_dll_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
