/*
 * XREFs of sub_1802B6DF0 @ 0x1802B6DF0
 * Callers:
 *     <none>
 * Callees:
 *     SHLimitInputEdit @ 0x1802B7BD0 (SHLimitInputEdit.c)
 */

__int64 __fastcall sub_1802B6DF0(HWND a1, __int64 a2)
{
  *(_DWORD *)a2 = SHLimitInputEdit(a1, *(IShellFolder **)(a2 + 8));
  return 0LL;
}
