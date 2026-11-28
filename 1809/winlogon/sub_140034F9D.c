/*
 * XREFs of sub_140034F9D @ 0x140034F9D
 * Callers:
 *     sub_140034F91 @ 0x140034F91 (sub_140034F91.c)
 *     sub_1400350A7 @ 0x1400350A7 (sub_1400350A7.c)
 *     sub_1400350B9 @ 0x1400350B9 (sub_1400350B9.c)
 * Callees:
 *     sub_14002D020 @ 0x14002D020 (sub_14002D020.c)
 */

__int64 __fastcall sub_140034F9D(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_14002D020((__int64)&dword_14009EF18, v4);
  return v5(a1, a2, a3, a4);
}
