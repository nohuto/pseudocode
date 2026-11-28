/*
 * XREFs of sub_1800DDFF0 @ 0x1800DDFF0
 * Callers:
 *     sub_180139E40 @ 0x180139E40 (sub_180139E40.c)
 *     sub_180139E50 @ 0x180139E50 (sub_180139E50.c)
 *     sub_180139E60 @ 0x180139E60 (sub_180139E60.c)
 *     sub_180139E70 @ 0x180139E70 (sub_180139E70.c)
 *     sub_180139E80 @ 0x180139E80 (sub_180139E80.c)
 *     sub_180139E90 @ 0x180139E90 (sub_180139E90.c)
 *     sub_180139EA0 @ 0x180139EA0 (sub_180139EA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DDFF0(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 112) + 1);
  *(_DWORD *)(a1 + 112) = result;
  return result;
}
