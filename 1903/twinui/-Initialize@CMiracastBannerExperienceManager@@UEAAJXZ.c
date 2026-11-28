/*
 * XREFs of ?Initialize@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180208F70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18006116C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180067D50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x18006C988 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
 *     WPP_SF_S @ 0x18017A1E0 (WPP_SF_S.c)
 *     ?_ReadWindowWidthFromRegistry@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x18020A3D4 (-_ReadWindowWidthFromRegistry@CMiracastBannerExperienceManager@@AEAAJXZ.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x1802276C0 (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18022774C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CMiracastBannerExperienceManager::Initialize(CMiracastBannerExperienceManager *this)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  HRESULT v3; // eax
  unsigned int v4; // ebx
  HRESULT v5; // eax
  Microsoft::WRL::Details::Dummy v6; // r8
  unsigned int v7; // edx
  const _GUID *cchStringData; // rsi
  __int64 v9; // rax
  wchar_t *strRef; // [rsp+38h] [rbp-19h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszArgs; // [rsp+40h] [rbp-11h] BYREF
  __int64 v13; // [rsp+58h] [rbp+7h]
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+60h] [rbp+Fh] BYREF
  HSTRING__ *experience; // [rsp+80h] [rbp+2Fh]
  void *retaddr; // [rsp+B0h] [rbp+5Fh]

  spszArgs._pszStringData = (wchar_t *)-2LL;
  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(
      m_providerHandle,
      (char *)&TlgEvent_218._TlgChannel,
      0LL,
      0LL,
      2u,
      (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
  Microsoft::WRL::ComPtr<IUnknown>::operator=(
    (Microsoft::WRL::ComPtr<IImmersiveMonitor> *)&this->_spLifeTime,
    (IImmersiveMonitor *)this);
  experience = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (Microsoft::WRL::Wrappers::HStringReference *)&_TlgData[0].Size,
    L"Windows.Internal.ShellExperience.MiracastBanner",
    0x30u,
    0x2Fu);
  _TlgData[0].Ptr = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (Microsoft::WRL::Wrappers::HStringReference *)&spszArgs._cchStringData,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  v3 = CSingleViewShellExperience::RuntimeClassInitialize(
         &this->_viewExperience,
         (CDataTransferBrokerCallbacks *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         this->_spServiceProvider.ptr_,
         (Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization *)_TlgData[0].Ptr,
         experience);
  v4 = v3;
  _TlgData[0].Ptr = 0LL;
  experience = 0LL;
  if ( v3 >= 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, WPP_9438bf1834a933cbf5593ddd69d4d61f_Traceguids);
    }
    CMiracastBannerExperienceManager::_ReadWindowWidthFromRegistry(this);
    spszArgs._cchStringData = 0LL;
    spszArgs._cchStringDataCapacity = 0LL;
    v13 = 0LL;
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszArgs._cchStringData,
           (wchar_t *)L"%s",
           L"Windows.Internal.ShellExperience.MiracastBanner");
    v4 = v5;
    if ( v5 >= 0 )
    {
      cchStringData = (const _GUID *)spszArgs._cchStringData;
      strRef = (wchar_t *)spszArgs._cchStringData;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        (Microsoft::WRL::Wrappers::HStringReference *)&_TlgData[0].Size,
        (const wchar_t **)&strRef,
        v6);
      v5 = CSingleViewShellExperience::SetArgs(&this->_viewExperience, *(HSTRING__ **)(v9 + 24));
      v4 = v5;
      experience = 0LL;
      if ( v5 >= 0 )
      {
        v5 = CSingleViewShellExperience::Show(&this->_viewExperience, Normal);
        v4 = v5;
        if ( v5 >= 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_S(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xBu,
              WPP_9438bf1834a933cbf5593ddd69d4d61f_Traceguids,
              cchStringData);
          }
          this->_ptpDestroyTimer = CreateThreadpoolTimer(
                                     CMiracastBannerExperienceManager::s_DestroyTimerCallback,
                                     this,
                                     0LL);
          this->_ptpUnpinnedDismissTimer = CreateThreadpoolTimer(
                                             CMiracastBannerExperienceManager::s_PinnedTimerCallback,
                                             this,
                                             0LL);
          v4 = 0;
          goto LABEL_21;
        }
        v7 = 287;
      }
      else
      {
        v7 = 286;
      }
    }
    else
    {
      v7 = 285;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      "shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
      v5);
LABEL_21:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszArgs._cchStringData);
    return v4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x116u,
    "shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
    v3);
  return v4;
}
