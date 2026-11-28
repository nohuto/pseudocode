/*
 * XREFs of sub_18011D181 @ 0x18011D181
 * Callers:
 *     sub_18011D175 @ 0x18011D175 (sub_18011D175.c)
 *     sub_18011D200 @ 0x18011D200 (sub_18011D200.c)
 *     sub_18011D212 @ 0x18011D212 (sub_18011D212.c)
 *     sub_18011D224 @ 0x18011D224 (sub_18011D224.c)
 *     sub_18011D236 @ 0x18011D236 (sub_18011D236.c)
 *     sub_18011D248 @ 0x18011D248 (sub_18011D248.c)
 *     sub_18011D25A @ 0x18011D25A (sub_18011D25A.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_18011D181(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B3148, v4);
  return v5(a1, a2, a3, a4);
}
