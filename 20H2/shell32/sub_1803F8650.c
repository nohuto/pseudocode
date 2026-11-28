/*
 * XREFs of sub_1803F8650 @ 0x1803F8650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803F8650(__int64 a1, int a2)
{
  __int64 result; // rax

  result = 2 - (unsigned int)(a2 != 0);
  *(_DWORD *)(a1 + 104) = result;
  return result;
}
