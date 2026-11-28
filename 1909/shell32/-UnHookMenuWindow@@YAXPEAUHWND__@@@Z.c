/*
 * XREFs of ?UnHookMenuWindow@@YAXPEAUHWND__@@@Z @ 0x18050D7A4
 * Callers:
 *     ?Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x18050CF50 (-Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall UnHookMenuWindow(HWND hWnd)
{
  LONG_PTR *PropW; // rax
  LONG_PTR *v3; // rdi

  PropW = (LONG_PTR *)GetPropW(hWnd, L"MenuHookProp");
  v3 = PropW;
  if ( PropW )
  {
    SetWindowLongPtrW(hWnd, -4, *PropW);
    SetPropW(hWnd, L"MenuHookProp", 0LL);
    operator delete(v3);
  }
}
