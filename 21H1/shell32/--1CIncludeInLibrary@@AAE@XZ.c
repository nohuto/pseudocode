/*
 * XREFs of ??1CIncludeInLibrary@@AAE@XZ @ 0x69C997C1
 * Callers:
 *     ?Release@CIncludeInLibrary@@UAGKXZ @ 0x69C9A4C0 (-Release@CIncludeInLibrary@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CIncludeInLibrary::~CIncludeInLibrary(CIncludeInLibrary *this)
{
  void *v2; // eax
  int v3; // edi
  int v4; // edx

  *(_DWORD *)this = &CIncludeInLibrary::`vftable'{for `IListViewPopupCallback'};
  *((_DWORD *)this + 1) = &CIncludeInLibrary::`vftable'{for `IUpdatableItemSetCallback'};
  *((_DWORD *)this + 2) = &CIncludeInLibrary::`vftable'{for `IModalWindow'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 9);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 12);
  v2 = (void *)*((_DWORD *)this + 14);
  if ( v2 )
  {
    v3 = 0;
    if ( *((int *)this + 13) > 0 )
    {
      do
        SafeRelease<IBrowserProgressSessionProvider>((int *)(*((_DWORD *)this + 14) + 4 * v3++));
      while ( v3 < *((_DWORD *)this + 13) );
      v2 = (void *)*((_DWORD *)this + 14);
    }
    CoTaskMemFree(v2);
    *((_DWORD *)this + 14) = 0;
  }
  v4 = *((_DWORD *)this + 10);
  if ( v4 )
  {
    (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v4 + 76))(*(_DWORD *)(*(_DWORD *)v4 + 76), v4, 1);
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 10);
  }
}
