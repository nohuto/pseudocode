/*
 * XREFs of SysFreeString @ 0x180112F5C
 * Callers:
 *     sub_1801B9818 @ 0x1801B9818 (sub_1801B9818.c)
 *     sub_1801BBCF4 @ 0x1801BBCF4 (sub_1801BBCF4.c)
 *     sub_1801E181B @ 0x1801E181B (sub_1801E181B.c)
 *     sub_1801E18EF @ 0x1801E18EF (sub_1801E18EF.c)
 *     sub_1801E1997 @ 0x1801E1997 (sub_1801E1997.c)
 *     sub_1801E1A3F @ 0x1801E1A3F (sub_1801E1A3F.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall SysFreeString(BSTR bstrString)
{
  __imp_SysFreeString(bstrString);
}
