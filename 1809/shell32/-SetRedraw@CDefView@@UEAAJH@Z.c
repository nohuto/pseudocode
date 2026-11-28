/*
 * XREFs of ?SetRedraw@CDefView@@UEAAJH@Z @ 0x1801CB3E0
 * Callers:
 *     ?SetRedraw@CDefView@@WBA@EAAJH@Z @ 0x180124100 (-SetRedraw@CDefView@@WBA@EAAJH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::SetRedraw(CDefView *this, int a2)
{
  HWND v2; // rcx

  v2 = (HWND)*((_QWORD *)this + 79);
  if ( v2 )
    SendMessageW(v2, 0xBu, a2, 0LL);
  return 0LL;
}
