/*
 * XREFs of sub_180015040 @ 0x180015040
 * Callers:
 *     <none>
 * Callees:
 *     sub_180015080 @ 0x180015080 (sub_180015080.c)
 */

__int64 __fastcall sub_180015040(__int64 a1)
{
  __int64 result; // rax
  _QWORD v3[5]; // [rsp+20h] [rbp-28h] BYREF

  v3[0] = *(_QWORD *)(a1 + 24);
  v3[1] = *(_QWORD *)(a1 + 32);
  v3[2] = *(_QWORD *)(a1 + 40);
  result = sub_180015080(v3);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
