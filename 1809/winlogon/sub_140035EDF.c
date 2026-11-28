/*
 * XREFs of sub_140035EDF @ 0x140035EDF
 * Callers:
 *     sub_140035ED3 @ 0x140035ED3 (sub_140035ED3.c)
 *     sub_140035FB4 @ 0x140035FB4 (sub_140035FB4.c)
 *     sub_140035FC6 @ 0x140035FC6 (sub_140035FC6.c)
 *     sub_140035FD8 @ 0x140035FD8 (sub_140035FD8.c)
 *     sub_140035FEA @ 0x140035FEA (sub_140035FEA.c)
 *     sub_140035FFC @ 0x140035FFC (sub_140035FFC.c)
 *     sub_14003600E @ 0x14003600E (sub_14003600E.c)
 *     sub_140036020 @ 0x140036020 (sub_140036020.c)
 *     sub_140036032 @ 0x140036032 (sub_140036032.c)
 * Callees:
 *     sub_14002D020 @ 0x14002D020 (sub_14002D020.c)
 */

__int64 __fastcall sub_140035EDF(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_14002D020((__int64)&dword_14009F178, v4);
  return v5(a1, a2, a3, a4);
}
