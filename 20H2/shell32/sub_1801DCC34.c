/*
 * XREFs of sub_1801DCC34 @ 0x1801DCC34
 * Callers:
 *     sub_1801E181B @ 0x1801E181B (sub_1801E181B.c)
 *     sub_1801E18EF @ 0x1801E18EF (sub_1801E18EF.c)
 *     sub_1801E1997 @ 0x1801E1997 (sub_1801E1997.c)
 *     sub_1801E1A3F @ 0x1801E1A3F (sub_1801E1A3F.c)
 * Callees:
 *     sub_1801BBE78 @ 0x1801BBE78 (sub_1801BBE78.c)
 */

__int64 __fastcall sub_1801DCC34(__int64 a1, int a2)
{
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 12) = a2;
  *(_DWORD *)(a1 + 8) = -1430532899;
  *(_QWORD *)(a1 + 16) = 0LL;
  sub_1801BBE78();
  return a1;
}
