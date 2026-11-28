/*
 * XREFs of ??1CNewMenu@@EAE@XZ @ 0x69C75E61
 * Callers:
 *     ??_GCNewMenu@@EAEPAXI@Z @ 0x69C761D0 (--_GCNewMenu@@EAEPAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall CNewMenu::~CNewMenu(CNewMenu *this)
{
  HDPA *v2; // edi
  void (__stdcall *v3)(HANDLE, void *); // [esp+Ch] [ebp-20h] BYREF
  void (__stdcall *v4)(HANDLE, void *); // [esp+10h] [ebp-1Ch] BYREF
  int v5; // [esp+14h] [ebp-18h] BYREF
  int v6; // [esp+18h] [ebp-14h] BYREF

  v2 = (HDPA *)((char *)this + 52);
  *(_DWORD *)this = &CNewMenu::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,Microsoft::WRL::ChainInterfaces<IContextMenu3,IContextMenu2,IContextMenu,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellExtInit,IFileOperationProgressSink>>'};
  *((_DWORD *)this + 3) = &CNewMenu::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IContextMenu3,IContextMenu2,IContextMenu,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellExtInit,IFileOperationProgressSink>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,Microsoft::WRL::ChainInterfaces<IContextMenu3,IContextMenu2,IContextMenu,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellExtInit,IFileOperationProgressSink>>'};
  *((_DWORD *)this + 4) = &CNewMenu::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 5) = &CNewMenu::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFileOperationProgressSink>'};
  if ( *((_DWORD *)this + 13) )
  {
    DPA_DestroyCallback(*v2, CNewMenu::s_FreeNewMenuItem, 0);
    *v2 = 0;
  }
  CoTaskMemFree(*((LPVOID *)this + 10));
  CoTaskMemFree(*((LPVOID *)this + 15));
  CoTaskMemFree(*((LPVOID *)this + 16));
  if ( *((_DWORD *)this + 23) )
  {
    v6 = *((_DWORD *)this + 23);
    v4 = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v6);
  }
  if ( *((_DWORD *)this + 22) )
  {
    v5 = *((_DWORD *)this + 22);
    v3 = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v5);
  }
  if ( *v2 )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(v2);
  *((_DWORD *)this + 7) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)this + 2);
}
