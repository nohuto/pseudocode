/*
 * XREFs of ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x18002E4C4
 * Callers:
 *     ?PreCacheDCompDeviceWithFlags@CSwitchThumbnailDeviceManager@@UEAAXW4ThumbnailDeviceManagerFlags@@@Z @ 0x18002E420 (-PreCacheDCompDeviceWithFlags@CSwitchThumbnailDeviceManager@@UEAAXW4ThumbnailDeviceManagerFlags@.c)
 *     ??$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18005C074 (--$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPE.c)
 *     ?CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800930C0 (-CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_IN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ValidateDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x18002E894 (-_ValidateDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 *     ??$As@UIDXGIDevice@@@?$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDXGIDevice@@@WRL@Microsoft@@@Details@12@@Z @ 0x18002EA04 (--$As@UIDXGIDevice@@@-$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIDXGID.c)
 *     ??$MakeAndInitialize@VCDCompThumbnailTimerEventHandler@@UIUIAnimationTimerEventHandler@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUIAnimationTimerEventHandler@@@Z @ 0x18002EB90 (--$MakeAndInitialize@VCDCompThumbnailTimerEventHandler@@UIUIAnimationTimerEventHandler@@$$V@Deta.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x18002EC3C (-IsBiDiLocale@@YAHK@Z.c)
 *     ?_DestroyDevice@CSwitchThumbnailDeviceManager@@AEAAXXZ @ 0x18002EC78 (-_DestroyDevice@CSwitchThumbnailDeviceManager@@AEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x180082474 (-_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801E95D4 (--$GetActivationFactory@V-$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJP.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CSwitchThumbnailDeviceManager::_EnsureDevice(CSwitchThumbnailDeviceManager *this)
{
  HRESULT Device; // ebx
  IImmersiveWindowManager *ptr; // rbx
  Microsoft::WRL::ComPtr<ID2D1Device> *p_m_d2dDevice; // r15
  Microsoft::WRL::ComPtr<IUIAnimationTimer> *p_spWAMTimer; // rsi
  LANGID ThreadUILanguage; // ax
  IImmersiveWindowManager *v8; // rbx
  Microsoft::WRL::ComPtr<Windows::UI::Composition::ICompositor> *p_m_compositor; // rsi
  Windows::UI::Composition::ICompositor *v10; // rcx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> cbValue; // [rsp+58h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> featureLevelSupported; // [rsp+60h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IActivationFactory> activationFactory; // [rsp+68h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IDXGIDevice> spDXGIDevice; // [rsp+70h] [rbp-11h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDXGIDevice> > p; // [rsp+78h] [rbp-9h] BYREF
  Microsoft::WRL::Wrappers::HStringReference className; // [rsp+80h] [rbp-1h] BYREF
  HSTRING__ *activatableClassId; // [rsp+A0h] [rbp+1Fh]

  className.header_.Reserved.Reserved1 = (void *)-2LL;
  Device = 0;
  if ( CSwitchThumbnailDeviceManager::_ValidateDevice(this) < 0 )
    CSwitchThumbnailDeviceManager::_DestroyDevice(this);
  if ( !this->_cFactories )
  {
    LODWORD(cbValue.ptr_) = 0;
    SystemParametersInfoW(0x1042u, 0, &cbValue, 0);
    this->_fAnimationEnabled = LODWORD(cbValue.ptr_) != 0;
  }
  if ( !this->_spDevice.ptr_ )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spD3D11Device);
    Device = D3D11CreateDevice(
               0LL,
               D3D_DRIVER_TYPE_HARDWARE,
               0LL,
               0x20u,
               0LL,
               0,
               7u,
               &this->_spD3D11Device.ptr_,
               (D3D_FEATURE_LEVEL *)&activationFactory,
               0LL);
    if ( Device == -2005270523 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spD3D11Device);
      Device = D3D11CreateDevice(
                 0LL,
                 D3D_DRIVER_TYPE_WARP,
                 0LL,
                 0x20u,
                 0LL,
                 0,
                 7u,
                 &this->_spD3D11Device.ptr_,
                 (D3D_FEATURE_LEVEL *)&activationFactory,
                 0LL);
    }
    if ( Device >= 0 )
    {
      p.ptr_ = 0LL;
      Device = Microsoft::WRL::ComPtr<ID3D11Device>::As<IDXGIDevice>(
                 &this->_spD3D11Device,
                 (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDXGIDevice> >)&p);
      if ( Device >= 0 )
      {
        cbValue.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&cbValue);
        Device = D2D1CreateFactory(
                   D2D1_FACTORY_TYPE_SINGLE_THREADED,
                   &GUID_94f81a73_9212_4376_9c58_b16a3a0d3992,
                   0LL,
                   (void **)&cbValue.ptr_);
        if ( Device >= 0 )
        {
          ptr = cbValue.ptr_;
          p_m_d2dDevice = &this->m_d2dDevice;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_d2dDevice);
          Device = ((__int64 (__fastcall *)(IImmersiveWindowManager *, Microsoft::WRL::ComPtr<IDXGIDevice> *, Microsoft::WRL::ComPtr<ID2D1Device> *))ptr->__vftable[3].Release)(
                     ptr,
                     p.ptr_,
                     &this->m_d2dDevice);
          if ( Device >= 0 )
          {
            if ( (this->_flags & 2) != 0 )
            {
              spDXGIDevice.ptr_ = 0LL;
              activatableClassId = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                (Microsoft::WRL::Wrappers::HStringReference *)&className.header_.Reserved.Reserved2[8],
                RuntimeClass_Windows_UI_Composition_Compositor,
                0x22u,
                0x21u);
              Device = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<IActivationFactory>>(
                         activatableClassId,
                         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IActivationFactory> >)&spDXGIDevice);
              if ( Device >= 0 )
              {
                featureLevelSupported.ptr_ = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&featureLevelSupported);
                Device = spDXGIDevice.ptr_->QueryInterface(
                           spDXGIDevice.ptr_,
                           &GUID_22118adf_23f1_4801_bcfa_66cbf48cc51b,
                           (void **)&featureLevelSupported);
                if ( Device >= 0 )
                {
                  v8 = featureLevelSupported.ptr_;
                  p_m_compositor = &this->m_compositor;
                  v10 = this->m_compositor.ptr_;
                  if ( v10 )
                  {
                    p_m_compositor->ptr_ = 0LL;
                    v10->Release(v10);
                  }
                  Device = ((__int64 (__fastcall *)(IImmersiveWindowManager *, ID2D1Device *, _QWORD, GUID *, Microsoft::WRL::ComPtr<Windows::UI::Composition::ICompositor> *))v8->__vftable[1].AddRef)(
                             v8,
                             p_m_d2dDevice->ptr_,
                             0LL,
                             &GUID_b403ca50_7f8c_4e83_985f_cc45060036d8,
                             &this->m_compositor);
                  if ( Device >= 0 )
                  {
                    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spDevice);
                    Device = p_m_compositor->ptr_->QueryInterface(
                               p_m_compositor->ptr_,
                               &GUID_d14b6158_c3fa_4bce_9c1f_b61d8665eab0,
                               (void **)&this->_spDevice.ptr_);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&featureLevelSupported);
              }
              activatableClassId = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDXGIDevice);
            }
            else
            {
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spDevice);
              Device = DCompositionCreateDevice2(
                         p_m_d2dDevice->ptr_,
                         &GUID_d14b6158_c3fa_4bce_9c1f_b61d8665eab0,
                         &this->_spDevice);
            }
            if ( Device >= 0 )
            {
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spWAM);
              Device = CoCreateInstance(
                         &CLSID_UIAnimationManager2,
                         0LL,
                         1u,
                         &GUID_d8b6f7d4_4109_4d3f_acee_879926968cb1,
                         (LPVOID *)&this->_spWAM.ptr_);
              if ( Device >= 0 )
              {
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spTransitionLibrary);
                Device = CoCreateInstance(
                           &CLSID_UIAnimationTransitionLibrary2,
                           0LL,
                           1u,
                           &GUID_03cfae53_9580_4ee3_b363_2ece51b4af6a,
                           (LPVOID *)&this->_spTransitionLibrary.ptr_);
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&cbValue);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&p);
      if ( Device >= 0 )
      {
        p_spWAMTimer = &this->_spWAMTimer;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spWAMTimer);
        Device = CoCreateInstance(
                   &CLSID_UIAnimationTimer,
                   0LL,
                   1u,
                   &GUID_6b0efad1_a053_41d6_9085_33a689144665,
                   (LPVOID *)&this->_spWAMTimer.ptr_);
        if ( Device >= 0 )
        {
          cbValue.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&cbValue);
          Device = this->_spWAM.ptr_->QueryInterface(
                     this->_spWAM.ptr_,
                     &GUID_195509b7_5d5e_4e3e_b278_ee3759b367ad,
                     (void **)&cbValue);
          if ( Device >= 0 )
          {
            Device = p_spWAMTimer->ptr_->SetTimerUpdateHandler(
                       p_spWAMTimer->ptr_,
                       (IUIAnimationTimerUpdateHandler *)cbValue.ptr_,
                       UI_ANIMATION_IDLE_BEHAVIOR_DISABLE);
            if ( Device >= 0 )
            {
              featureLevelSupported.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&featureLevelSupported);
              Device = Microsoft::WRL::Details::MakeAndInitialize<CDCompThumbnailTimerEventHandler,IUIAnimationTimerEventHandler,>((IUIAnimationTimerEventHandler **)&featureLevelSupported);
              if ( Device >= 0 )
                Device = p_spWAMTimer->ptr_->SetTimerEventHandler(
                           p_spWAMTimer->ptr_,
                           (IUIAnimationTimerEventHandler *)featureLevelSupported.ptr_);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&featureLevelSupported);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&cbValue);
        }
      }
    }
    ThreadUILanguage = GetThreadUILanguage();
    this->_fRTL = IsBiDiLocale(ThreadUILanguage) != 0;
    if ( Device >= 0 )
    {
      Device = CSwitchThumbnailDeviceManager::_LoadPVLInfo(this);
      if ( Device >= 0 )
      {
        LODWORD(cbValue.ptr_) = 0;
        LODWORD(featureLevelSupported.ptr_) = 4;
        RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Switcher",
          L"AllowSlowAnimations",
          0x10u,
          0LL,
          &cbValue,
          (LPDWORD)&featureLevelSupported);
        this->_fAllowSlowAnimations = LODWORD(cbValue.ptr_) != 0;
      }
    }
  }
  return (unsigned int)Device;
}
