/*
 * XREFs of sub_18011CA0D @ 0x18011CA0D
 * Callers:
 *     sub_18011CA01 @ 0x18011CA01 (sub_18011CA01.c)
 *     sub_18011CA8C @ 0x18011CA8C (sub_18011CA8C.c)
 *     sub_18011CA9E @ 0x18011CA9E (sub_18011CA9E.c)
 *     sub_18011CAB0 @ 0x18011CAB0 (sub_18011CAB0.c)
 *     sub_18011CB18 @ 0x18011CB18 (sub_18011CB18.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_18011CA0D(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B3008, v4);
  return v5(a1, a2, a3, a4);
}
