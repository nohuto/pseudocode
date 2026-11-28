/*
 * XREFs of sub_1800DA0B0 @ 0x1800DA0B0
 * Callers:
 *     sub_180135280 @ 0x180135280 (sub_180135280.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DA0B0(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 8) + 1);
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
