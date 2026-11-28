/*
 * XREFs of sub_140035879 @ 0x140035879
 * Callers:
 *     sub_14003586D @ 0x14003586D (sub_14003586D.c)
 *     sub_140035A2C @ 0x140035A2C (sub_140035A2C.c)
 *     sub_140035A62 @ 0x140035A62 (sub_140035A62.c)
 *     sub_140035A74 @ 0x140035A74 (sub_140035A74.c)
 * Callees:
 *     sub_14002D020 @ 0x14002D020 (sub_14002D020.c)
 */

__int64 __fastcall sub_140035879(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_14002D020((__int64)&dword_14009F078, v4);
  return v5(a1, a2, a3, a4);
}
