/*
 * XREFs of ?SetInnerFocus@CListViewHost@@UEAAJH@Z @ 0x180052F30
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z @ 0x18040E36C (-_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CListViewHost::SetInnerFocus(HWND *this, int a2)
{
  HWND v3; // rbx

  if ( !a2 )
  {
    v3 = (HWND)SendMessageW(this[94], 0x101Fu, 0LL, 0LL);
    if ( (unsigned int)_IsWindowVisibleAndNonZeroSize(v3) )
      SetFocus(v3);
  }
  return 0LL;
}
