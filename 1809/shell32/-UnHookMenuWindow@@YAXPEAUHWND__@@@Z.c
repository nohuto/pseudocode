/*
 * XREFs of ?UnHookMenuWindow@@YAXPEAUHWND__@@@Z @ 0x18050BF74
 * Callers:
 *     ?Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x18050B720 (-Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
    CZeroInitNew::operator delete(v3);
  }
}
