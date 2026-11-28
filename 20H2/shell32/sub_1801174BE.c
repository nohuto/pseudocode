/*
 * XREFs of sub_1801174BE @ 0x1801174BE
 * Callers:
 *     sub_1801174B2 @ 0x1801174B2 (sub_1801174B2.c)
 *     sub_18011753D @ 0x18011753D (sub_18011753D.c)
 *     sub_18011754F @ 0x18011754F (sub_18011754F.c)
 *     sub_180117561 @ 0x180117561 (sub_180117561.c)
 *     sub_180117573 @ 0x180117573 (sub_180117573.c)
 *     sub_180117585 @ 0x180117585 (sub_180117585.c)
 *     sub_180117597 @ 0x180117597 (sub_180117597.c)
 *     sub_1801175A9 @ 0x1801175A9 (sub_1801175A9.c)
 *     sub_1801175BB @ 0x1801175BB (sub_1801175BB.c)
 *     sub_1801175CD @ 0x1801175CD (sub_1801175CD.c)
 *     sub_1801175DF @ 0x1801175DF (sub_1801175DF.c)
 *     sub_1801175F1 @ 0x1801175F1 (sub_1801175F1.c)
 *     sub_180117603 @ 0x180117603 (sub_180117603.c)
 *     sub_180117615 @ 0x180117615 (sub_180117615.c)
 *     sub_180117627 @ 0x180117627 (sub_180117627.c)
 *     sub_180117639 @ 0x180117639 (sub_180117639.c)
 *     sub_18011764B @ 0x18011764B (sub_18011764B.c)
 *     sub_18011765D @ 0x18011765D (sub_18011765D.c)
 *     sub_18011766F @ 0x18011766F (sub_18011766F.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_1801174BE(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10(
                                                                     (__int64)&ADVAPI32_dll_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
