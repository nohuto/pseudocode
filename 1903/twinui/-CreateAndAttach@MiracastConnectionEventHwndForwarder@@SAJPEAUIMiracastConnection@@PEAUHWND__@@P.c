/*
 * XREFs of ?CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@PEAPEAUIMiracastConnectionEventHwndForwarder@@@Z @ 0x18039F378
 * Callers:
 *     ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x18039F1B0 (-ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     ?StartNewConnection@ProjectCharmSession@@UEAAJPEBG@Z @ 0x1803A0490 (-StartNewConnection@ProjectCharmSession@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC64 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0MiracastConnectionEventHwndForwarder@@QEAA@XZ @ 0x18039EC8C (--0MiracastConnectionEventHwndForwarder@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x18039F728 (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Shutdown@MiracastConnectionEventHwndForwarder@@UEAAXXZ @ 0x1803A0160 (-Shutdown@MiracastConnectionEventHwndForwarder@@UEAAXXZ.c)
 */

__int64 __fastcall MiracastConnectionEventHwndForwarder::CreateAndAttach(
        IMiracastConnection *pConnection,
        HWND__ *hwndListener,
        IMiracastConnectionEventHwndForwarder **ppHandler)
{
  char *v6; // rax
  int v7; // ebx
  TabletModeToast *v8; // rax
  MiracastConnectionEventHwndForwarder *ptr; // rbx
  MiracastConnectionEventHwndForwarder *v10; // rax
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v12; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> v13; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<TabletModeToast> v14; // [rsp+40h] [rbp-10h] BYREF
  MiracastConnectionState currentState; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder> spHandler; // [rsp+88h] [rbp+38h] BYREF

  spHandler.ptr_ = 0LL;
  *ppHandler = 0LL;
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease((Microsoft::WRL::ComPtr<TabletModeToast> *)&spHandler);
  spHandler.ptr_ = 0LL;
  v6 = (char *)operator new(0x78uLL, &std::nothrow);
  v13.buffer_ = v6;
  if ( v6 )
  {
    MiracastConnectionEventHwndForwarder::MiracastConnectionEventHwndForwarder((MiracastConnectionEventHwndForwarder *)v6);
    v14.ptr_ = v8;
    if ( v8 )
      _InterlockedIncrement(&v8->refcount_);
    spHandler.ptr_ = (MiracastConnectionEventHwndForwarder *)v8;
    Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&v14);
    ptr = spHandler.ptr_;
    if ( spHandler.ptr_->_spConnection.ptr_ != pConnection )
    {
      v12.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)pConnection;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v12);
      v12.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)ptr->_spConnection.ptr_;
      ptr->_spConnection.ptr_ = pConnection;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v12);
      ptr = spHandler.ptr_;
    }
    ptr->_hwndListener = hwndListener;
    v7 = spHandler.ptr_->_spConnection.ptr_->RegisterForConnectionEvents(
           spHandler.ptr_->_spConnection.ptr_,
           spHandler.ptr_,
           &spHandler.ptr_->_token,
           &currentState);
    if ( v7 >= 0 )
    {
      v10 = spHandler.ptr_;
      spHandler.ptr_ = 0LL;
      *ppHandler = (IMiracastConnectionEventHwndForwarder *)((unsigned __int64)&v10->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IMiracastConnectionEventHwndForwarder,Microsoft::WRL::FtmBase> & -(__int64)(v10 != 0LL));
    }
    else
    {
      MiracastConnectionEventHwndForwarder::Shutdown((MiracastConnectionEventHwndForwarder *)&spHandler.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IMiracastConnectionEventHwndForwarder,Microsoft::WRL::FtmBase>);
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v13);
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease((Microsoft::WRL::ComPtr<TabletModeToast> *)&spHandler);
  return (unsigned int)v7;
}
