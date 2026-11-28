/*
 * XREFs of ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x180323840
 * Callers:
 *     ?OnActivationBegin@ComponentUIHostedActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x180323F50 (-OnActivationBegin@ComponentUIHostedActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___ @ 0x1803211E8 (wil--ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIHostedActivationManager::Initialize(
        ComponentUIHostedActivationManager *this,
        const wchar_t *appID,
        const tagRECT *__formal)
{
  int Factory; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  ID2D1Factory1 *ptr; // rbx
  ID2D1Device *v8; // rdi
  int v9; // eax
  HRESULT v10; // r9d
  unsigned int v11; // edx
  int v12; // eax
  Microsoft::WRL::ComPtr<ID2D1Factory1> d2DFactory; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15; // [rsp+28h] [rbp-28h]
  ComponentUIHostedActivationManager::Initialize::__l35::<lambda_f8f4da277c4e3eaa497e0049082f70e8> functor; // [rsp+30h] [rbp-20h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  Microsoft::WRL::ComPtr<IDCompositionDevice> dcompDevice; // [rsp+70h] [rbp+20h] BYREF
  const wchar_t *v19; // [rsp+78h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<ID2D1Device> d2DDevice; // [rsp+88h] [rbp+38h] BYREF

  v19 = appID;
  v15 = -2LL;
  if ( !this->m_contractId._cchStringData )
  {
    d2DFactory.ptr_ = 0LL;
    d2DDevice.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&d2DFactory);
    Factory = D2D1CreateFactory(
                D2D1_FACTORY_TYPE_SINGLE_THREADED,
                &GUID_bb12d362_daee_4b9a_aa1d_14ba401cfa1f,
                0LL,
                (void **)&d2DFactory.ptr_);
    v5 = Factory;
    if ( Factory < 0 )
    {
      v6 = 505;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        Factory);
LABEL_16:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&d2DDevice);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&d2DFactory);
      return v5;
    }
    ptr = d2DFactory.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&d2DDevice);
    Factory = ptr->CreateDevice(ptr, (IDXGIDevice *)this->m_hostVisual.ptr_, &d2DDevice.ptr_);
    v5 = Factory;
    if ( Factory < 0 )
    {
      v6 = 506;
      goto LABEL_8;
    }
    v8 = d2DDevice.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_contractId._cchStringDataCapacity);
    Factory = v8->CreateDeviceContext(
                v8,
                D2D1_DEVICE_CONTEXT_OPTIONS_NONE,
                (ID2D1DeviceContext **)&this->m_contractId._cchStringDataCapacity);
    v5 = Factory;
    if ( Factory < 0 )
    {
      v6 = 507;
      goto LABEL_8;
    }
    dcompDevice.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dcompDevice);
    v9 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IDCompositionDevice> *))&this->m_queuedActivationResult)(
           *(_QWORD *)&this->m_queuedActivationResult,
           &GUID_c37ea93a_e7aa_450d_b16f_9746cb0407f3,
           &dcompDevice);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = v9;
      v11 = 511;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dcompDevice);
      goto LABEL_16;
    }
    functor.__this = (ComponentUIHostedActivationManager *)((char *)this - 48);
    functor.appID = &v19;
    functor.dcompDevice = &dcompDevice;
    v12 = wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___(&functor);
    v5 = v12;
    if ( v12 < 0 )
    {
      v10 = v12;
      v11 = 515;
      goto LABEL_15;
    }
    if ( !this->m_contractId._cchStringData )
    {
      v5 = -2147024882;
      v10 = -2147024882;
      v11 = 516;
      goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dcompDevice);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&d2DDevice);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&d2DFactory);
  }
  return 0LL;
}
