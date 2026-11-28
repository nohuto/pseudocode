/*
 * XREFs of ??1CItemSetOperations@@EAE@XZ @ 0x69B09D14
 * Callers:
 *     ??_ECItemSetOperations@@EAEPAXI@Z @ 0x69B09DD0 (--_ECItemSetOperations@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CItemSetOperations::~CItemSetOperations(CItemSetOperations *this)
{
  int v2; // ecx
  void *v3; // [esp-4h] [ebp-1Ch]

  v3 = (void *)*((_DWORD *)this + 18);
  *(_DWORD *)this = &CItemSetOperations::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CItemSetOperations::`vftable'{for `IItemSetOperations'};
  *((_DWORD *)this + 3) = &CItemSetOperations::`vftable'{for `IPersistIDList'};
  *((_DWORD *)this + 4) = &CItemSetOperations::`vftable'{for `IObjectWithGITCookie'};
  CoTaskMemFree(v3);
  v2 = *((_DWORD *)this + 6);
  *((_DWORD *)this + 6) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 14);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 15);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 16);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 17);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 11);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 13);
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
}
