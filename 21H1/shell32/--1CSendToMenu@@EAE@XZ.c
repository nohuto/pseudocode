/*
 * XREFs of ??1CSendToMenu@@EAE@XZ @ 0x69C6C6EF
 * Callers:
 *     ??_GCSendToMenu@@EAEPAXI@Z @ 0x69C6C800 (--_GCSendToMenu@@EAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     ?RevokeFromGIT@@YGXK@Z @ 0x69902C93 (-RevokeFromGIT@@YGXK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FreeSendToItem@CSendToMenu@@AAEXPAUSENDTOITEM@@@Z @ 0x69C6D8A4 (-_FreeSendToItem@CSendToMenu@@AAEXPAUSENDTOITEM@@@Z.c)
 */

void __thiscall CSendToMenu::~CSendToMenu(CSendToMenu *this)
{
  struct SENDTOITEM **v2; // esi
  int v3; // ebx
  int v4; // ecx

  *(_DWORD *)this = &CSendToMenu::`vftable'{for `CObjectWithSite'};
  v2 = (struct SENDTOITEM **)((char *)this + 68);
  *((_DWORD *)this + 2) = &CSendToMenu::`vftable'{for `IContextMenu3'};
  *((_DWORD *)this + 3) = &CSendToMenu::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 4) = &CSendToMenu::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 5) = &CSendToMenu::`vftable'{for `INamespaceWalkCB2'};
  *((_DWORD *)this + 6) = &CSendToMenu::`vftable'{for `IServiceProvider'};
  v3 = 46;
  do
  {
    CSendToMenu::_FreeSendToItem(this, *v2++);
    --v3;
  }
  while ( v3 );
  RevokeFromGIT(*((void **)this + 8));
  v4 = *((_DWORD *)this + 15);
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), *((_DWORD *)this + 15));
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
}
