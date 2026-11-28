/*
 * XREFs of sub_18011846C @ 0x18011846C
 * Callers:
 *     sub_180118460 @ 0x180118460 (sub_180118460.c)
 *     sub_1801184EB @ 0x1801184EB (sub_1801184EB.c)
 *     sub_1801184FD @ 0x1801184FD (sub_1801184FD.c)
 *     sub_18011850F @ 0x18011850F (sub_18011850F.c)
 *     sub_180118521 @ 0x180118521 (sub_180118521.c)
 *     sub_180118533 @ 0x180118533 (sub_180118533.c)
 *     sub_180118545 @ 0x180118545 (sub_180118545.c)
 *     sub_180118557 @ 0x180118557 (sub_180118557.c)
 *     sub_180118569 @ 0x180118569 (sub_180118569.c)
 *     sub_18011857B @ 0x18011857B (sub_18011857B.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_18011846C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&DUser_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
