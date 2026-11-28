/*
 * XREFs of ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x18005FE80
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x18003C268 (-CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ.c)
 *     ?DirChangeCallback@IsGameManager@@CAXPEAXE@Z @ 0x1800628E0 (-DirChangeCallback@IsGameManager@@CAXPEAXE@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIVirtualDesktopCollection@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180021CB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIVirtualDesktopC.c)
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x18005F828 (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z.c)
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x18005FBD4 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_aa2429ed50d73dafb345f24dd2aaeb0b___ @ 0x1801D24BC (Windows--Internal--ComTaskPool--QueueTask__lambda_aa2429ed50d73dafb345f24dd2aaeb0b___.c)
 */

void __fastcall IsGameManager::ReloadKnownGameList(IsGameManager *this)
{
  HRESULT KGLFromGameDVRFolder; // eax
  Windows::Internal::TaskApartment v3; // ecx
  void (*Release)(void); // rax
  unsigned int (__fastcall *v5)(IUnknown *); // rax
  void *retaddr; // [rsp+48h] [rbp+20h]
  bool fUpdated; // [rsp+50h] [rbp+28h] BYREF
  unsigned int kglToGCSUpdatedRevision; // [rsp+58h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v9; // [rsp+60h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IsGameManager> spThis; // [rsp+68h] [rbp+40h] BYREF

  kglToGCSUpdatedRevision = 0;
  if ( !_InterlockedExchange(&this->_fReloadInProgress, 1) )
  {
    fUpdated = 0;
    if ( !this->_spKnownGameList.ptr_ )
    {
      KGLFromGameDVRFolder = IsGameManager::LoadKGLFromGameDVRFolder(this, 0);
      if ( KGLFromGameDVRFolder < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x197u,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          KGLFromGameDVRFolder);
    }
    IsGameManager::UpdateGameDVRKGLCopy(this, this->_KGLRevision, &fUpdated);
    SHRegGetDWORD(
      (HKEY__ *)0xFFFFFFFF80000001LL,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
      L"KGLToGCSUpdatedRevision",
      &kglToGCSUpdatedRevision);
    if ( fUpdated || kglToGCSUpdatedRevision != this->_KGLRevision )
    {
      spThis.ptr_ = this;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spThis);
      v9.ptr_ = (IAppLayoutItem *)this;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v9);
      Windows::Internal::ComTaskPool::QueueTask__lambda_aa2429ed50d73dafb345f24dd2aaeb0b___(
        v3,
        (IsGameManager::ReloadKnownGameList::__l11::<lambda_aa2429ed50d73dafb345f24dd2aaeb0b> *)&v9);
      if ( v9.ptr_ )
      {
        Release = (void (*)(void))v9.ptr_->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopCollection>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopCollection>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopCollection> *)v9.ptr_);
        else
          Release();
      }
      v5 = this->Release;
      if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopCollection>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopCollection>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopCollection> *)this);
      else
        v5(this);
    }
    else
    {
      _InterlockedExchange(&this->_fReloadInProgress, 0);
    }
  }
}
