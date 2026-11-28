/*
 * XREFs of sub_1800DC3A0 @ 0x1800DC3A0
 * Callers:
 *     sub_1801332A0 @ 0x1801332A0 (sub_1801332A0.c)
 *     sub_1801332B0 @ 0x1801332B0 (sub_1801332B0.c)
 *     sub_1801332C0 @ 0x1801332C0 (sub_1801332C0.c)
 *     sub_1801332D0 @ 0x1801332D0 (sub_1801332D0.c)
 *     sub_1801332E0 @ 0x1801332E0 (sub_1801332E0.c)
 *     sub_1801332F0 @ 0x1801332F0 (sub_1801332F0.c)
 *     sub_180139F80 @ 0x180139F80 (sub_180139F80.c)
 *     sub_180139F90 @ 0x180139F90 (sub_180139F90.c)
 *     sub_180139FA0 @ 0x180139FA0 (sub_180139FA0.c)
 *     sub_180139FB0 @ 0x180139FB0 (sub_180139FB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DC3A0(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 56) + 1);
  *(_DWORD *)(a1 + 56) = result;
  return result;
}
