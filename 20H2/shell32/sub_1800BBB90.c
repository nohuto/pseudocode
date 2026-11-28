/*
 * XREFs of sub_1800BBB90 @ 0x1800BBB90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800BBB90(WPARAM wParam, __int64 a2, int a3)
{
  if ( *(_QWORD *)(wParam + 24) )
    PostMessageW(*(HWND *)(wParam + 24), 0x4ADu, wParam, a3);
  return 0LL;
}
