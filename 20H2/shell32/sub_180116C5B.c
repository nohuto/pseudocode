/*
 * XREFs of sub_180116C5B @ 0x180116C5B
 * Callers:
 *     sub_180116C4F @ 0x180116C4F (sub_180116C4F.c)
 *     sub_180116CDA @ 0x180116CDA (sub_180116CDA.c)
 *     sub_180116CEC @ 0x180116CEC (sub_180116CEC.c)
 *     sub_180116CFE @ 0x180116CFE (sub_180116CFE.c)
 *     sub_180116D10 @ 0x180116D10 (sub_180116D10.c)
 *     sub_180116D22 @ 0x180116D22 (sub_180116D22.c)
 *     sub_180116D34 @ 0x180116D34 (sub_180116D34.c)
 *     sub_180116D46 @ 0x180116D46 (sub_180116D46.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180116C5B(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B28E8, v4);
  return v5(a1, a2, a3, a4);
}
