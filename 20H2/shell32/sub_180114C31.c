/*
 * XREFs of sub_180114C31 @ 0x180114C31
 * Callers:
 *     sub_180114C25 @ 0x180114C25 (sub_180114C25.c)
 *     sub_180114CB0 @ 0x180114CB0 (sub_180114CB0.c)
 *     sub_180114CC2 @ 0x180114CC2 (sub_180114CC2.c)
 *     sub_180114CD4 @ 0x180114CD4 (sub_180114CD4.c)
 *     sub_180114CE6 @ 0x180114CE6 (sub_180114CE6.c)
 *     sub_180114CF8 @ 0x180114CF8 (sub_180114CF8.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180114C31(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&CRYPTSP_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
