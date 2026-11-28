/*
 * XREFs of ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z @ 0x18040E570
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180077330 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?TranslateAcceleratorIO@CListViewHost@@UEAAJPEAUtagMSG@@@Z @ 0x18008AD70 (-TranslateAcceleratorIO@CListViewHost@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z @ 0x18040EA0C (-_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z.c)
 *     ?_SetFocus@CListViewHost@@AEAAXH@Z @ 0x18040FAE0 (-_SetFocus@CListViewHost@@AEAAXH@Z.c)
 */

__int64 __fastcall CListViewHost::_HandleTab(HWND *this, HWND a2)
{
  unsigned int v4; // ebx
  HWND v5; // rsi
  int IsWindowVisibleAndNonZeroSize; // r14d
  int v7; // edx
  BOOL v8; // ecx
  int v9; // edi

  v4 = 1;
  v5 = (HWND)SendMessageW(this[103], 0x101Fu, 0LL, 0LL);
  IsWindowVisibleAndNonZeroSize = _IsWindowVisibleAndNonZeroSize(v5);
  v8 = GetKeyState(16) >= 0;
  if ( !v5 )
  {
LABEL_8:
    if ( v8 && IsWindowVisibleAndNonZeroSize )
      return v4;
    goto LABEL_10;
  }
  if ( v8 )
  {
    if ( IsWindowVisibleAndNonZeroSize && this[103] == a2 )
    {
      v9 = *((_DWORD *)this + 219);
      if ( !v9 )
        SetFocus(v5);
      return v9 != 0;
    }
    goto LABEL_8;
  }
LABEL_10:
  if ( a2 == v5 )
  {
    CListViewHost::_SetFocus((CListViewHost *)this, v7);
    return 0;
  }
  return v4;
}
