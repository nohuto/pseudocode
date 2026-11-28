/*
 * XREFs of ?Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z @ 0x18020BC20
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
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x18017A1E0 (WPP_SF_S.c)
 *     WPP_SF_dS @ 0x18020CC68 (WPP_SF_dS_ea_18020CC68.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x1802276C0 (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18022774C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDevicePickerExperienceManager::Initialize(
        CDevicePickerExperienceManager *this,
        const _GUID *pickerId,
        unsigned int callingProcessId,
        HWND__ *parentWindow)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  unsigned int v9; // ebx
  int v10; // eax
  bool v11; // al
  HRESULT v12; // eax
  Microsoft::WRL::Details::Dummy v13; // r8
  const _GUID *cchStringData; // r14
  __int64 v15; // rax
  int v16; // eax
  _QWORD *v17; // rcx
  unsigned __int16 v18; // dx
  unsigned int cData[2]; // [rsp+28h] [rbp-89h]
  wchar_t *strRef; // [rsp+38h] [rbp-79h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszArgs; // [rsp+40h] [rbp-71h] BYREF
  __int64 v23; // [rsp+58h] [rbp-59h]
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+60h] [rbp-51h] BYREF
  wchar_t szPickerId[39]; // [rsp+80h] [rbp-31h] BYREF
  void *retaddr; // [rsp+110h] [rbp+5Fh]

  spszArgs._pszStringData = (wchar_t *)-2LL;
  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(
      m_providerHandle,
      (char *)&TlgEvent_222._TlgChannel,
      0LL,
      0LL,
      2u,
      (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
  this->_hwndParent = parentWindow;
  Microsoft::WRL::ComPtr<IUnknown>::operator=(
    (Microsoft::WRL::ComPtr<IImmersiveMonitor> *)&this->_spLifeTime,
    (IImmersiveMonitor *)this);
  v9 = 0;
  if ( this->_fInitialized )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
LABEL_17:
      if ( !StringFromGUID2(pickerId, &szPickerId[4], 39) )
      {
        v9 = -2147467259;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x81u,
          "shell\\twinui\\experiencemanagers\\lib\\devicepickerexperiencemanager.cpp",
          -2147467259);
        return v9;
      }
      spszArgs._cchStringData = 0LL;
      spszArgs._cchStringDataCapacity = 0LL;
      v23 = 0LL;
      cData[0] = callingProcessId;
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszArgs._cchStringData,
              (wchar_t *)L"%s %s %d",
              L"Windows.Internal.ShellExperience.DevicePicker",
              &szPickerId[4],
              *(_QWORD *)cData);
      v9 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x86u,
          "shell\\twinui\\experiencemanagers\\lib\\devicepickerexperiencemanager.cpp",
          v12);
        goto LABEL_36;
      }
      cchStringData = (const _GUID *)spszArgs._cchStringData;
      strRef = (wchar_t *)spszArgs._cchStringData;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        (Microsoft::WRL::Wrappers::HStringReference *)&_TlgData[0].Size,
        (const wchar_t **)&strRef,
        v13);
      v16 = CSingleViewShellExperience::SetArgs(&this->_viewExperience, *(HSTRING__ **)(v15 + 24));
      v9 = v16;
      *(_QWORD *)szPickerId = 0LL;
      if ( v16 < 0 )
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_36;
        }
        v18 = 14;
      }
      else
      {
        v16 = CSingleViewShellExperience::Show(&this->_viewExperience, Normal);
        v9 = v16;
        if ( v16 >= 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_S(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xCu,
              WPP_07e3ce2b7c2b3ae9b97f856862a95508_Traceguids,
              cchStringData);
          }
          goto LABEL_36;
        }
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_36:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszArgs._cchStringData);
          return v9;
        }
        v18 = 13;
      }
      WPP_SF_dS(v17[2], v18, WPP_07e3ce2b7c2b3ae9b97f856862a95508_Traceguids, v16, (const wchar_t *)cchStringData);
      goto LABEL_36;
    }
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, WPP_07e3ce2b7c2b3ae9b97f856862a95508_Traceguids);
  }
  else
  {
    *(_QWORD *)szPickerId = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&_TlgData[0].Size,
      L"Windows.Internal.ShellExperience.DevicePicker",
      0x2Eu,
      0x2Du);
    _TlgData[0].Ptr = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&spszArgs._cchStringData,
      L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
      0x38u,
      0x37u);
    v10 = CSingleViewShellExperience::RuntimeClassInitialize(
            &this->_viewExperience,
            (CDataTransferBrokerCallbacks *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,ILightDismissNotification,Windows::Foundation::IClosable> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
            this->_spServiceProvider.ptr_,
            (Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization *)_TlgData[0].Ptr,
            *(HSTRING__ **)szPickerId);
    v9 = v10;
    _TlgData[0].Ptr = 0LL;
    *(_QWORD *)szPickerId = 0LL;
    if ( v10 >= 0 )
    {
      v11 = 1;
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, WPP_07e3ce2b7c2b3ae9b97f856862a95508_Traceguids, v10);
      }
      v11 = 0;
    }
    this->_fInitialized = v11;
  }
  if ( (v9 & 0x80000000) == 0 )
    goto LABEL_17;
  return v9;
}
