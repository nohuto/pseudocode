/*
 * XREFs of sub_18011BE5B @ 0x18011BE5B
 * Callers:
 *     sub_18011BE4F @ 0x18011BE4F (sub_18011BE4F.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_18011BE5B(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&IMM32_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
