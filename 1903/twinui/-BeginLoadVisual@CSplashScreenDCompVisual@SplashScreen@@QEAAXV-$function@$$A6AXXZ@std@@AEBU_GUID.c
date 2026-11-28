/*
 * XREFs of ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAX@Z @ 0x18043CD78
 * Callers:
 *     wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___ @ 0x180321078 (wil--ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001A448 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$_Func_class@XAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18018C09C (-_Tidy@-$_Func_class@XAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Window.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x18043C56C (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevic.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0af790e3192094fdef1181c773b89a69_____lambda_0af790e3192094fdef1181c773b89a69___ @ 0x18043C628 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0af790e319209.c)
 *     ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ @ 0x18043D2C4 (-ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual(
        SplashScreen::CSplashScreenDCompVisual *this,
        std::_Func_base<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *callback,
        const _GUID *ppObject,
        void **a4)
{
  SplashScreen::CSplashScreenConfiguration *Ptr; // rbx
  IDCompositionDevice *v8; // rdi
  unsigned int v9; // eax
  HRESULT SinglePixelSurfaceFrom; // eax
  IDCompositionDevice *v11; // rbx
  HRESULT v12; // eax
  HRESULT v13; // eax
  IDCompositionDevice *v14; // rbx
  HRESULT v15; // eax
  HRESULT v16; // eax
  std::_Func_base<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *v17; // rcx
  SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual::__l3::<lambda_0af790e3192094fdef1181c773b89a69> *v18; // rdx
  unsigned int taskPoolContext; // edi
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_0af790e3192094fdef1181c773b89a69> > > *v20; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_0af790e3192094fdef1181c773b89a69> > *v21; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *v22; // rcx
  _BOOL8 v23; // rdx
  HRESULT v24; // edi
  _BOOL8 v25; // rdx
  HRESULT v26; // eax
  _BOOL8 v27; // rdx
  _BOOL8 v28; // rdx
  tagRGBQUAD ppSurface[2]; // [rsp+30h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionVisual> backgroundVisual; // [rsp+38h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionVisual> rootVisual; // [rsp+40h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionSurface> surface; // [rsp+48h] [rbp-41h] BYREF
  SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual::__l3::<lambda_0af790e3192094fdef1181c773b89a69> *v33; // [rsp+58h] [rbp-31h]
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+60h] [rbp-29h] BYREF
  __int64 v35; // [rsp+68h] [rbp-21h]
  std::function<void __cdecl(void)> *v36; // [rsp+70h] [rbp-19h]
  SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual::__l3::<lambda_0af790e3192094fdef1181c773b89a69> v37; // [rsp+78h] [rbp-11h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+5Fh]

  v35 = -2LL;
  v36 = (std::function<void __cdecl(void)> *)callback;
  *a4 = 0LL;
  surface.ptr_ = 0LL;
  Ptr = this->_config._Ptr;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&surface);
  v8 = this->_dcompDevice.ptr_;
  v9 = Ptr->GetBackgroundColor(Ptr);
  ppSurface[0].rgbBlue = BYTE2(v9);
  ppSurface[0].rgbGreen = BYTE1(v9);
  ppSurface[0].rgbRed = v9;
  ppSurface[0].rgbReserved = HIBYTE(v9);
  SinglePixelSurfaceFrom = DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDevice>(
                             v8,
                             (DXGI_ALPHA_MODE)BYTE1(v9),
                             ppSurface[0],
                             &surface.ptr_);
  if ( SinglePixelSurfaceFrom < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x48u,
      "shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      SinglePixelSurfaceFrom);
    __debugbreak();
  }
  backgroundVisual.ptr_ = 0LL;
  v11 = this->_dcompDevice.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&backgroundVisual);
  v12 = v11->CreateVisual(v11, &backgroundVisual.ptr_);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x4Cu,
      "shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      v12);
    __debugbreak();
  }
  v13 = backgroundVisual.ptr_->SetContent(backgroundVisual.ptr_, surface.ptr_);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x4Du,
      "shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      v13);
    __debugbreak();
  }
  rootVisual.ptr_ = 0LL;
  v14 = this->_dcompDevice.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&rootVisual);
  v15 = v14->CreateVisual(v14, &rootVisual.ptr_);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x51u,
      "shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      v15);
    __debugbreak();
  }
  v16 = ((__int64 (__fastcall *)(IDCompositionVisual *, IDCompositionVisual *, __int64))rootVisual.ptr_->AddVisual)(
          rootVisual.ptr_,
          backgroundVisual.ptr_,
          1LL);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x54u,
      "shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      v16);
    __debugbreak();
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, &this->_lock.SRWLock_);
  Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(&this->_rootVisual, &rootVisual);
  Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(&this->_backgroundVisual, &backgroundVisual);
  SplashScreen::CSplashScreenDCompVisual::ReconcileVisual(this);
  v33 = &v37;
  v37.callback._Impl = 0LL;
  v17 = (std::_Func_base<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)callback[3].__vftable;
  if ( v17 )
  {
    if ( v17 == callback )
      v18 = &v37;
    else
      v18 = 0LL;
    v37.callback._Impl = (std::_Func_base<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)v17->_Copy(v17, v18);
  }
  else
  {
    v37.callback._Impl = 0LL;
  }
  v37.__this = this;
  taskPoolContext = this->_taskPoolContext;
  v20 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0af790e3192094fdef1181c773b89a69_____lambda_0af790e3192094fdef1181c773b89a69___(
          (Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_0af790e3192094fdef1181c773b89a69> > > *)ppSurface,
          &v37);
  v21 = v20->ptr_;
  v33 = (SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual::__l3::<lambda_0af790e3192094fdef1181c773b89a69> *)v20->ptr_;
  v20->ptr_ = 0LL;
  v22 = *(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> **)&ppSurface[0].rgbBlue;
  if ( *(_QWORD *)&ppSurface[0].rgbBlue )
  {
    *(_QWORD *)&ppSurface[0].rgbBlue = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v22);
  }
  v24 = SHTaskPoolQueueTask(3LL, 2LL, taskPoolContext);
  if ( v21 )
  {
    v33 = 0LL;
    v21->Release(v21);
  }
  if ( v24 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x65u,
      "shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      v24);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    &v37.callback,
    v23);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    &v37.callback,
    v25);
  v26 = this->_rootVisual.ptr_->QueryInterface(this->_rootVisual.ptr_, &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3, a4);
  if ( v26 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x67u,
      "shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      v26);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&rootVisual);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&backgroundVisual);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&surface);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)callback,
    v27);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)callback,
    v28);
}
