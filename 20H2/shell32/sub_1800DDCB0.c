/*
 * XREFs of sub_1800DDCB0 @ 0x1800DDCB0
 * Callers:
 *     sub_180138FA0 @ 0x180138FA0 (sub_180138FA0.c)
 *     sub_180138FB0 @ 0x180138FB0 (sub_180138FB0.c)
 *     sub_180138FC0 @ 0x180138FC0 (sub_180138FC0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DDCB0(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 5472) + 1);
  *(_DWORD *)(a1 + 5472) = result;
  return result;
}
