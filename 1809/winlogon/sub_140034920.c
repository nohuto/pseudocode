/*
 * XREFs of sub_140034920 @ 0x140034920
 * Callers:
 *     sub_140034914 @ 0x140034914 (sub_140034914.c)
 *     sub_14003499F @ 0x14003499F (sub_14003499F.c)
 *     sub_1400349B1 @ 0x1400349B1 (sub_1400349B1.c)
 *     sub_1400349C3 @ 0x1400349C3 (sub_1400349C3.c)
 *     sub_1400349D5 @ 0x1400349D5 (sub_1400349D5.c)
 *     sub_1400349E7 @ 0x1400349E7 (sub_1400349E7.c)
 *     sub_1400349F9 @ 0x1400349F9 (sub_1400349F9.c)
 *     sub_140034A96 @ 0x140034A96 (sub_140034A96.c)
 *     sub_140034AA8 @ 0x140034AA8 (sub_140034AA8.c)
 *     sub_140034ABA @ 0x140034ABA (sub_140034ABA.c)
 *     sub_140034C6D @ 0x140034C6D (sub_140034C6D.c)
 *     sub_140034DB9 @ 0x140034DB9 (sub_140034DB9.c)
 *     sub_140034E64 @ 0x140034E64 (sub_140034E64.c)
 *     sub_140034E76 @ 0x140034E76 (sub_140034E76.c)
 *     sub_140034E88 @ 0x140034E88 (sub_140034E88.c)
 *     sub_140034E9A @ 0x140034E9A (sub_140034E9A.c)
 * Callees:
 *     sub_14002D020 @ 0x14002D020 (sub_14002D020.c)
 */

__int64 __fastcall sub_140034920(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_14002D020((__int64)&SspiCli_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
