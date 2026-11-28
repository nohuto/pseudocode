/*
 * XREFs of ??1CMenuBandState@@UAE@XZ @ 0x698D1224
 * Callers:
 *     ??_ECMenuBandState@@UAEPAXI@Z @ 0x698D1200 (--_ECMenuBandState@@UAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMenuBandState::~CMenuBandState(CMenuBandState *this)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 3);
  *((_DWORD *)this + 3) = 0;
  *(_DWORD *)this = &CMenuBandState::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  SafeRelease<IFolderFilter>((int *)this + 4);
  if ( IsWindow(*((HWND *)this + 6)) )
    DestroyWindow(*((HWND *)this + 6));
  if ( IsWindow(*((HWND *)this + 7)) )
    DestroyWindow(*((HWND *)this + 7));
  if ( IsWindow(*((HWND *)this + 8)) )
    DestroyWindow(*((HWND *)this + 8));
}
