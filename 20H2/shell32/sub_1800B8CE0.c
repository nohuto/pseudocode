/*
 * XREFs of sub_1800B8CE0 @ 0x1800B8CE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8D10 @ 0x1800B8D10 (sub_1800B8D10.c)
 */

__int64 __fastcall sub_1800B8CE0(__int64 a1)
{
  __int64 result; // rax

  sub_1800B8D10();
  result = *(_DWORD *)(a1 + 344) & 0xFFFFFFE0 | 0x10;
  *(_DWORD *)(a1 + 344) = result;
  return result;
}
