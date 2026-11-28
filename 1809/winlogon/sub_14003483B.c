/*
 * XREFs of sub_14003483B @ 0x14003483B
 * Callers:
 *     sub_14003482F @ 0x14003482F (sub_14003482F.c)
 *     sub_1400348BA @ 0x1400348BA (sub_1400348BA.c)
 *     sub_1400348CC @ 0x1400348CC (sub_1400348CC.c)
 *     sub_1400348DE @ 0x1400348DE (sub_1400348DE.c)
 *     sub_1400348F0 @ 0x1400348F0 (sub_1400348F0.c)
 *     sub_140034902 @ 0x140034902 (sub_140034902.c)
 * Callees:
 *     sub_14002D020 @ 0x14002D020 (sub_14002D020.c)
 */

__int64 __fastcall sub_14003483B(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_14002D020(
                                                                     (__int64)&NaturalAuthClient_dll_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
