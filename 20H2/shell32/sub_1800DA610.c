/*
 * XREFs of sub_1800DA610 @ 0x1800DA610
 * Callers:
 *     sub_18012DF50 @ 0x18012DF50 (sub_18012DF50.c)
 *     sub_18012DF60 @ 0x18012DF60 (sub_18012DF60.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DA610(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 24) + 1);
  *(_DWORD *)(a1 + 24) = result;
  return result;
}
