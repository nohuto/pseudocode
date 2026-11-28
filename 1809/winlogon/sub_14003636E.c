/*
 * XREFs of sub_14003636E @ 0x14003636E
 * Callers:
 *     sub_140036362 @ 0x140036362 (sub_140036362.c)
 * Callees:
 *     sub_14002D020 @ 0x14002D020 (sub_14002D020.c)
 */

__int64 __fastcall sub_14003636E(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_14002D020((__int64)&dword_14009F1F8, v4);
  return v5(a1, a2, a3, a4);
}
