/*
 * XREFs of ??1CLibrarySaveOperation@@EAE@XZ @ 0x69CA3B98
 * Callers:
 *     ??_ECLibrarySaveOperation@@EAEPAXI@Z @ 0x69CA3CC0 (--_ECLibrarySaveOperation@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnsureRealItems@CLibrarySaveOperation@@AAEJXZ @ 0x69CA4621 (-_EnsureRealItems@CLibrarySaveOperation@@AAEJXZ.c)
 */

void __thiscall CLibrarySaveOperation::~CLibrarySaveOperation(CLibrarySaveOperation *this)
{
  int (__thiscall *v2)(_DWORD, _DWORD, int, LPVOID *); // ecx
  LPVOID pv; // [esp+10h] [ebp-14h] BYREF

  *(_DWORD *)this = &CLibrarySaveOperation::`vftable';
  if ( *((_DWORD *)this + 3) )
  {
    if ( !*((_DWORD *)this + 2) )
    {
      if ( *((_DWORD *)this + 7) )
      {
        if ( *((_DWORD *)this + 8) )
        {
          if ( *((_DWORD *)this + 4) )
          {
            if ( CLibrarySaveOperation::_EnsureRealItems(this) >= 0 )
            {
              v2 = *(int (__thiscall **)(_DWORD, _DWORD, int, LPVOID *))(**((_DWORD **)this + 5) + 20);
              if ( v2(v2, *((_DWORD *)this + 5), -2147385343, &pv) >= 0 )
              {
                (*(void (__thiscall **)(_DWORD, _DWORD, LPVOID))(**((_DWORD **)this + 7) + 48))(
                  *(_DWORD *)(**((_DWORD **)this + 7) + 48),
                  *((_DWORD *)this + 7),
                  pv);
                (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 7) + 36))(
                  *(_DWORD *)(**((_DWORD **)this + 7) + 36),
                  *((_DWORD *)this + 7),
                  0);
                CoTaskMemFree(pv);
              }
            }
          }
        }
      }
    }
  }
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 4);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 5);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 6);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 7);
  SafeRelease<IFolderFilter>((int *)this + 8);
  *(_DWORD *)this = &CTRefBase<CLibrarySaveOperation,IUnknown,CTRefBase_NoModuleLifetimePolicy>::`vftable';
}
