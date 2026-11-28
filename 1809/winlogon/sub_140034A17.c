/*
 * XREFs of sub_140034A17 @ 0x140034A17
 * Callers:
 *     sub_140034A0B @ 0x140034A0B (sub_140034A0B.c)
 *     sub_140034D0A @ 0x140034D0A (sub_140034D0A.c)
 *     sub_140034E1C @ 0x140034E1C (sub_140034E1C.c)
 * Callees:
 *     sub_14002D020 @ 0x14002D020 (sub_14002D020.c)
 */

__int64 __fastcall sub_140034A17(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_14002D020((__int64)&dword_14009EE38, v4);
  return v5(a1, a2, a3, a4);
}
