/*
 * XREFs of sub_180534E60 @ 0x180534E60
 * Callers:
 *     sub_180139F10 @ 0x180139F10 (sub_180139F10.c)
 *     sub_180139F20 @ 0x180139F20 (sub_180139F20.c)
 *     sub_180139F30 @ 0x180139F30 (sub_180139F30.c)
 *     sub_180139F40 @ 0x180139F40 (sub_180139F40.c)
 *     sub_180139F50 @ 0x180139F50 (sub_180139F50.c)
 *     sub_180139F60 @ 0x180139F60 (sub_180139F60.c)
 *     sub_180139F70 @ 0x180139F70 (sub_180139F70.c)
 *     sub_180534E90 @ 0x180534E90 (sub_180534E90.c)
 *     sub_180535220 @ 0x180535220 (sub_180535220.c)
 *     sub_1805353B0 @ 0x1805353B0 (sub_1805353B0.c)
 * Callees:
 *     sub_180534AB0 @ 0x180534AB0 (sub_180534AB0.c)
 */

__int64 __fastcall sub_180534E60(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)--*(_DWORD *)(a1 + 112);
  if ( (int)result <= 0 )
  {
    sub_180534AB0((_QWORD *)a1, 1);
    return 0LL;
  }
  return result;
}
