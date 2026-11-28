/*
 * XREFs of ??1BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAA@XZ @ 0x1804D3868
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x18008FD18 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 * Callees:
 *     ?Release@registry_watcher_state@details@wil@@QEAAXXZ @ 0x180027404 (-Release@registry_watcher_state@details@wil@@QEAAXXZ.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x180054AC4 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18009A6E4 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18009C954 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUregistry_watcher_state@23@@Z @ 0x18014ED7C (-reset@-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@.c)
 *     ??_G?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@QEAAPEAXI@Z @ 0x1804D3BDC (--_G-$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U-$default_delete@VBannerDa.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::~BannerDataModel(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this)
{
  void *v2; // rdx
  _TP_TIMER *v3; // rcx
  wil::details *v4; // rcx
  wil::details::registry_watcher_state *v5; // rcx
  wil::details::registry_watcher_state *v6; // rcx
  void *v7; // rcx
  unsigned __int64 v8; // rdi

  *(_QWORD *)this = &Microsoft::Windows::FileExplorer::Banners::BannerDataModel::`vftable';
  wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
    (wil::details::registry_watcher_state **)this + 5,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
    (wil::details::registry_watcher_state **)this + 6,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)this + 8,
    0LL);
  AcquireSRWLockExclusive((PSRWLOCK)this + 12);
  if ( this != (Microsoft::Windows::FileExplorer::Banners::BannerDataModel *)-96LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 12);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 9);
  v3 = (_TP_TIMER *)*((_QWORD *)this + 8);
  if ( v3 )
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v3);
  v4 = (wil::details *)*((_QWORD *)this + 7);
  if ( v4 )
    wil::details::CloseHandle(v4, v2);
  v5 = (wil::details::registry_watcher_state *)*((_QWORD *)this + 6);
  if ( v5 )
    wil::details::registry_watcher_state::Release(v5);
  v6 = (wil::details::registry_watcher_state *)*((_QWORD *)this + 5);
  if ( v6 )
    wil::details::registry_watcher_state::Release(v6);
  v7 = (void *)*((_QWORD *)this + 1);
  if ( v7 )
  {
    v8 = 0LL;
    if ( *((_QWORD *)this + 2) )
    {
      do
        wistd::unique_ptr<Microsoft::Windows::FileExplorer::Banners::BannerData,wistd::default_delete<Microsoft::Windows::FileExplorer::Banners::BannerData>>::`scalar deleting destructor'(*((_QWORD *)this + 1) + 8 * v8++);
      while ( v8 < *((_QWORD *)this + 2) );
      v7 = (void *)*((_QWORD *)this + 1);
    }
    CoTaskMemFree(v7);
    *((_QWORD *)this + 1) = 0LL;
  }
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
}
