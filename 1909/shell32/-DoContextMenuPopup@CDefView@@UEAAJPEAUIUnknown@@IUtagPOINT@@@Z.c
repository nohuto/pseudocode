/*
 * XREFs of ?DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801C31A0
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1801DA54C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801D4BB0 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 */

__int64 __fastcall CDefView::DoContextMenuPopup(
        CDefView *this,
        struct IUnknown *a2,
        unsigned int a3,
        struct tagPOINT a4)
{
  HWND v6; // rcx

  v6 = (HWND)*((_QWORD *)this + 60);
  if ( v6 && IsWindowVisible(v6) )
    return CDefView::_DoContextMenuPopup((CDefView *)((char *)this - 152), a2, a3, a4);
  else
    return 2147500037LL;
}
