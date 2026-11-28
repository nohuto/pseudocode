/*
 * XREFs of ?GetWindow@CDefView@@UEAAJPEAPEAUHWND__@@@Z @ 0x18007BF00
 * Callers:
 *     ?SetOwner@CShellFolderView@@UEAAJPEAUIUnknown@@@Z @ 0x1800287F0 (-SetOwner@CShellFolderView@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?GetWindow@CDefView@@WHA@EAAJPEAPEAUHWND__@@@Z @ 0x1800EDA50 (-GetWindow@CDefView@@WHA@EAAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::GetWindow(CDefView *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 79);
  return 0LL;
}
