/*
 * XREFs of WindowsDeleteString @ 0x180113301
 * Callers:
 *     unknown_libname_858 @ 0x1801B9850 (unknown_libname_858.c)
 *     sub_1801BA85C @ 0x1801BA85C (sub_1801BA85C.c)
 *     sub_1801DFBE8 @ 0x1801DFBE8 (sub_1801DFBE8.c)
 *     sub_1801E181B @ 0x1801E181B (sub_1801E181B.c)
 *     sub_1801E18EF @ 0x1801E18EF (sub_1801E18EF.c)
 *     sub_1801E1997 @ 0x1801E1997 (sub_1801E1997.c)
 *     sub_1801E1A3F @ 0x1801E1A3F (sub_1801E1A3F.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WindowsDeleteString(HSTRING string)
{
  return __imp_WindowsDeleteString(string);
}
