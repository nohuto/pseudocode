/*
 * XREFs of ??1BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAE@XZ @ 0x69D08CDD
 * Callers:
 *     ?FreeInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SGXXZ @ 0x69958AD1 (-FreeInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SGXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1last_error_context@wil@@QAE@XZ @ 0x6996D396 (--1last_error_context@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@@@V?$CSimpleArrayStandardCompareHelper@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@@@V?$CSimpleArrayStandardMergeHelper@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@@@@@QAEXXZ @ 0x69D0B3F1 (-RemoveAll@-$CTSimpleArray@V-$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U-$.c)
 */

void __thiscall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::~BannerDataModel(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this)
{
  _BYTE v2[4]; // [esp+10h] [ebp-20h] BYREF
  DWORD LastError; // [esp+14h] [ebp-1Ch]
  void (__stdcall *v4)(wil::details *__hidden, struct wil::details::registry_watcher_state *); // [esp+18h] [ebp-18h] BYREF
  _DWORD v5[5]; // [esp+1Ch] [ebp-14h] BYREF

  *(_DWORD *)this = &Microsoft::Windows::FileExplorer::Banners::BannerDataModel::`vftable';
  if ( *((_DWORD *)this + 5) )
  {
    v5[0] = *((_DWORD *)this + 5);
    v2[0] = 0;
    LastError = GetLastError();
    v4 = wil::details::delete_registry_watcher_state;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, v5);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v2);
  }
  *((_DWORD *)this + 5) = 0;
  if ( *((_DWORD *)this + 6) )
  {
    v4 = (void (__stdcall *)(wil::details *__hidden, struct wil::details::registry_watcher_state *))*((_DWORD *)this + 6);
    v2[0] = 0;
    LastError = GetLastError();
    v5[0] = wil::details::delete_registry_watcher_state;
    wistd::invoke<int (__stdcall *)(void *),void * &>(v5, &v4);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v2);
  }
  *((_DWORD *)this + 6) = 0;
  if ( *((_DWORD *)this + 8) )
  {
    v4 = (void (__stdcall *)(wil::details *__hidden, struct wil::details::registry_watcher_state *))*((_DWORD *)this + 8);
    v2[0] = 0;
    LastError = GetLastError();
    v5[0] = wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy;
    wistd::invoke<int (__stdcall *)(void *),void * &>(v5, &v4);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v2);
  }
  *((_DWORD *)this + 8) = 0;
  AcquireSRWLockExclusive((PSRWLOCK)this + 13);
  if ( this != (Microsoft::Windows::FileExplorer::Banners::BannerDataModel *)-52 )
  {
    v4 = (void (__stdcall *)(wil::details *__hidden, struct wil::details::registry_watcher_state *))((char *)this + 52);
    v5[0] = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(v5, &v4);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 9);
  if ( *((_DWORD *)this + 8) )
  {
    v4 = (void (__stdcall *)(wil::details *__hidden, struct wil::details::registry_watcher_state *))*((_DWORD *)this + 8);
    v5[0] = wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy;
    wistd::invoke<int (__stdcall *)(void *),void * &>(v5, &v4);
  }
  if ( *((_DWORD *)this + 7) )
  {
    v4 = (void (__stdcall *)(wil::details *__hidden, struct wil::details::registry_watcher_state *))*((_DWORD *)this + 7);
    v5[0] = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(v5, &v4);
  }
  if ( *((_DWORD *)this + 6) )
  {
    v4 = (void (__stdcall *)(wil::details *__hidden, struct wil::details::registry_watcher_state *))*((_DWORD *)this + 6);
    v5[0] = wil::details::delete_registry_watcher_state;
    wistd::invoke<int (__stdcall *)(void *),void * &>(v5, &v4);
  }
  if ( *((_DWORD *)this + 5) )
  {
    v4 = (void (__stdcall *)(wil::details *__hidden, struct wil::details::registry_watcher_state *))*((_DWORD *)this + 5);
    v5[0] = wil::details::delete_registry_watcher_state;
    wistd::invoke<int (__stdcall *)(void *),void * &>(v5, &v4);
  }
  v5[4] = 0;
  CTSimpleArray<wistd::unique_ptr<Microsoft::Windows::FileExplorer::Banners::BannerData,wistd::default_delete<Microsoft::Windows::FileExplorer::Banners::BannerData>>,4294967294,CTPolicyCoTaskMem<wistd::unique_ptr<Microsoft::Windows::FileExplorer::Banners::BannerData,wistd::default_delete<Microsoft::Windows::FileExplorer::Banners::BannerData>>>,CSimpleArrayStandardCompareHelper<wistd::unique_ptr<Microsoft::Windows::FileExplorer::Banners::BannerData,wistd::default_delete<Microsoft::Windows::FileExplorer::Banners::BannerData>>>,CSimpleArrayStandardMergeHelper<wistd::unique_ptr<Microsoft::Windows::FileExplorer::Banners::BannerData,wistd::default_delete<Microsoft::Windows::FileExplorer::Banners::BannerData>>>>::RemoveAll((char *)this + 4);
}
