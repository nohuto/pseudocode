/*
 * XREFs of sub_180114D5E @ 0x180114D5E
 * Callers:
 *     sub_180114D52 @ 0x180114D52 (sub_180114D52.c)
 *     sub_180114E7A @ 0x180114E7A (sub_180114E7A.c)
 *     sub_18011515A @ 0x18011515A (sub_18011515A.c)
 *     sub_18011516C @ 0x18011516C (sub_18011516C.c)
 *     sub_18011517E @ 0x18011517E (sub_18011517E.c)
 *     sub_180115190 @ 0x180115190 (sub_180115190.c)
 *     sub_18011522D @ 0x18011522D (sub_18011522D.c)
 *     sub_180115287 @ 0x180115287 (sub_180115287.c)
 *     sub_180115336 @ 0x180115336 (sub_180115336.c)
 *     sub_18011559D @ 0x18011559D (sub_18011559D.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180114D5E(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B2688, v4);
  return v5(a1, a2, a3, a4);
}
