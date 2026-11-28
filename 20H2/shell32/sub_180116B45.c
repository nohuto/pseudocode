/*
 * XREFs of sub_180116B45 @ 0x180116B45
 * Callers:
 *     sub_180116B39 @ 0x180116B39 (sub_180116B39.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180116B45(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B28A8, v4);
  return v5(a1, a2, a3, a4);
}
