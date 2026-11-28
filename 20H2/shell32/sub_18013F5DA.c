/*
 * XREFs of sub_18013F5DA @ 0x18013F5DA
 * Callers:
 *     sub_1800C74A8 @ 0x1800C74A8 (sub_1800C74A8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18013F5DA(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 20);
  *(_DWORD *)(a2 + 16) = result;
  return result;
}
