/*
 * XREFs of sub_1C00037B0 @ 0x1C00037B0
 * Callers:
 *     sub_1C002AAD0 @ 0x1C002AAD0 (sub_1C002AAD0.c)
 *     sub_1C002B36C @ 0x1C002B36C (sub_1C002B36C.c)
 *     sub_1C002FCA0 @ 0x1C002FCA0 (sub_1C002FCA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C00037B0(__int64 a1, unsigned __int16 a2, unsigned __int16 a3)
{
  __int64 result; // rax
  __int64 v4; // r8

  for ( result = a3 - 1LL; result >= 0; --result )
  {
    v4 = a2 & 0xF;
    a2 >>= 4;
    *(_WORD *)(a1 + 2 * result) = a0123456789abcd[v4];
  }
  return result;
}
