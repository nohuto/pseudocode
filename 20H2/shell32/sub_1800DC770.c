/*
 * XREFs of sub_1800DC770 @ 0x1800DC770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DC770(__int64 a1, int a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_DWORD *)(a1 + 128) &= ~a2;
  return result;
}
