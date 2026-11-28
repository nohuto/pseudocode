/*
 * XREFs of sub_1800DC7F0 @ 0x1800DC7F0
 * Callers:
 *     sub_180133FD0 @ 0x180133FD0 (sub_180133FD0.c)
 *     sub_180133FE0 @ 0x180133FE0 (sub_180133FE0.c)
 *     sub_180133FF0 @ 0x180133FF0 (sub_180133FF0.c)
 *     sub_180134000 @ 0x180134000 (sub_180134000.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DC7F0(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 40) + 1);
  *(_DWORD *)(a1 + 40) = result;
  return result;
}
