/*
 * XREFs of sub_1800BFEF8 @ 0x1800BFEF8
 * Callers:
 *     sub_1800BFD34 @ 0x1800BFD34 (sub_1800BFD34.c)
 * Callees:
 *     <none>
 */

_BOOL8 sub_1800BFEF8()
{
  return DdeNameService(idInst, hsz1, 0LL, 1u) && DdeNameService(idInst, qword_1806D7458, 0LL, 1u);
}
