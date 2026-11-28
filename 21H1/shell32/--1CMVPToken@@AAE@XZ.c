/*
 * XREFs of ??1CMVPToken@@AAE@XZ @ 0x69B38993
 * Callers:
 *     ?Release@CMVPToken@@UAGKXZ @ 0x69B3A770 (-Release@CMVPToken@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMVPToken::~CMVPToken(CMVPToken *this)
{
  int v2; // ecx
  void *v3; // [esp-4h] [ebp-1Ch]

  *(_DWORD *)this = &CMVPToken::`vftable'{for `IOleObject'};
  *((_DWORD *)this + 1) = &CMVPToken::`vftable'{for `IViewObject'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 8);
  v2 = *((_DWORD *)this + 9);
  *((_DWORD *)this + 9) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  SafeRelease<IFolderFilter>((int *)this + 10);
  CoTaskMemFree(*((LPVOID *)this + 3));
  v3 = (void *)*((_DWORD *)this + 4);
  *((_DWORD *)this + 3) = 0;
  CoTaskMemFree(v3);
  *((_DWORD *)this + 4) = 0;
}
