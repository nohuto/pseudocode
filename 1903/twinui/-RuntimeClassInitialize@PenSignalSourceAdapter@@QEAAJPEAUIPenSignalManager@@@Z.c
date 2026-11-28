/*
 * XREFs of ?RuntimeClassInitialize@PenSignalSourceAdapter@@QEAAJPEAUIPenSignalManager@@@Z @ 0x1800C33D0
 * Callers:
 *     ??$MakeAndInitialize@VPenSignalSourceAdapter@@V1@AEAPEAUIPenSignalManager@@@Details@WRL@Microsoft@@YAJPEAPEAVPenSignalSourceAdapter@@AEAPEAUIPenSignalManager@@@Z @ 0x1800C2E8C (--$MakeAndInitialize@VPenSignalSourceAdapter@@V1@AEAPEAUIPenSignalManager@@@Details@WRL@Microsof.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVPenDockListener@Input@Devices@Windows@ABI@@PEAVPenDockedEventArgs@2345@@Foundation@Windows@ABI@@PEAVPenSignalSourceAdapter@@P85@EAAJPEAUIPenDockListener@Input@Devices@34@PEAUIPenDockedEventArgs@7834@@Z@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVPenDockListener@Input@Devices@Windows@ABI@@PEAVPenDockedEventArgs@2345@@Foundation@Windows@ABI@@@WRL@Microsoft@@$$QEAPEAVPenSignalSourceAdapter@@$$QEAP84@EAAJPEAUIPenDockListener@Input@Devices@Windows@ABI@@PEAUIPenDockedEventArgs@6789@@Z@Z @ 0x1800C2D1C (--$MakeAgileCallback@U-$ITypedEventHandler@PEAVPenDockListener@Input@Devices@Windows@ABI@@PEAVPe.c)
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVPenDockListener@Input@Devices@Windows@ABI@@PEAVPenUndockedEventArgs@2345@@Foundation@Windows@ABI@@PEAVPenSignalSourceAdapter@@P85@EAAJPEAUIPenDockListener@Input@Devices@34@PEAUIPenUndockedEventArgs@7834@@Z@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVPenDockListener@Input@Devices@Windows@ABI@@PEAVPenUndockedEventArgs@2345@@Foundation@Windows@ABI@@@WRL@Microsoft@@$$QEAPEAVPenSignalSourceAdapter@@$$QEAP84@EAAJPEAUIPenDockListener@Input@Devices@Windows@ABI@@PEAUIPenUndockedEventArgs@6789@@Z@Z @ 0x1800C2DD4 (--$MakeAgileCallback@U-$ITypedEventHandler@PEAVPenDockListener@Input@Devices@Window_ea_1800C2DD4.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=4
__int64 __fastcall PenSignalSourceAdapter::RuntimeClassInitialize(
        PenSignalSourceAdapter *this,
        IPenSignalManager *signalManager)
{
  HSTRING__ *hstr; // rbx
  HRESULT ActivationFactory; // eax
  unsigned int v5; // ebx
  IImmersiveWindowManager *ptr; // rbx
  HRESULT v7; // eax
  unsigned int v8; // edx
  Microsoft::WRL::ComPtr<ABI::Windows::Devices::Input::IPenDockListener> *p_spPenDockListener; // rsi
  HRESULT v10; // eax
  HRESULT v11; // eax
  ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::PenDockedEventArgs *> *v12; // rcx
  ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::PenDockedEventArgs *> *v13; // rcx
  Microsoft::WRL::ComPtr<ABI::Windows::Internal::Devices::Input::IPenDockListenerPartnerStatics> pdlpStatics; // [rsp+28h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v16; // [rsp+30h] [rbp-11h] BYREF
  __int128 v17; // [rsp+38h] [rbp-9h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::PenDockedEventArgs *> > dockedHandler; // [rsp+48h] [rbp+7h] BYREF
  Microsoft::WRL::ComPtr<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::PenDockedEventArgs *> > result; // [rsp+50h] [rbp+Fh] BYREF
  __int64 v20; // [rsp+58h] [rbp+17h]
  Microsoft::WRL::Wrappers::HStringReference v21; // [rsp+68h] [rbp+27h] BYREF
  void *retaddr; // [rsp+A0h] [rbp+5Fh]

  v20 = -2LL;
  this->_signalManagerParentWeak = signalManager;
  v16.ptr_ = 0LL;
  v21.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v21,
    RuntimeClass_Windows_Internal_Devices_Input_PenDockListenerPartner,
    0x36u,
    0x35u);
  hstr = v21.hstr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  ActivationFactory = RoGetActivationFactory(hstr, &GUID_3a9a0701_3c7e_5871_9d5a_9f0c1e437748, &v16);
  v5 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    pdlpStatics.ptr_ = 0LL;
    ptr = v16.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pdlpStatics);
    v7 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, Microsoft::WRL::ComPtr<ABI::Windows::Internal::Devices::Input::IPenDockListenerPartnerStatics> *))ptr->__vftable[1].AddRef)(
           ptr,
           &pdlpStatics);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v7 = pdlpStatics.ptr_->GetShellDefault(
             pdlpStatics.ptr_,
             (ABI::Windows::Internal::Devices::Input::IPenListenerPartner **)2);
      v5 = v7;
      if ( v7 >= 0 )
      {
        p_spPenDockListener = &this->_spPenDockListener;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spPenDockListener);
        v7 = pdlpStatics.ptr_->QueryInterface(
               pdlpStatics.ptr_,
               &GUID_759f4d90_1dc0_55cb_ad18_b9101456f592,
               (void **)&this->_spPenDockListener.ptr_);
        v5 = v7;
        if ( v7 >= 0 )
        {
          *(_QWORD *)&v17 = PenSignalSourceAdapter::OnDocked;
          DWORD2(v17) = 0;
          *(_OWORD *)&v21.header_.Reserved.Reserved1 = v17;
          *(_QWORD *)&v17 = this;
          wil::MakeAgileCallback<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::PenDockedEventArgs *>,PenSignalSourceAdapter *,long (PenSignalSourceAdapter::*)(ABI::Windows::Devices::Input::IPenDockListener *,ABI::Windows::Devices::Input::IPenDockedEventArgs *)>(
            &result,
            (PenSignalSourceAdapter **)&v17,
            (__int128 *)&v21);
          v10 = p_spPenDockListener->ptr_->add_Docked(p_spPenDockListener->ptr_, result.ptr_, &this->m_dockedEventToken);
          v5 = v10;
          if ( v10 >= 0 )
          {
            *(_QWORD *)&v17 = PenSignalSourceAdapter::OnUndocked;
            DWORD2(v17) = 0;
            *(_OWORD *)&v21.header_.Reserved.Reserved1 = v17;
            *(_QWORD *)&v17 = this;
            wil::MakeAgileCallback<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::PenUndockedEventArgs *>,PenSignalSourceAdapter *,long (PenSignalSourceAdapter::*)(ABI::Windows::Devices::Input::IPenDockListener *,ABI::Windows::Devices::Input::IPenUndockedEventArgs *)>(
              (Microsoft::WRL::ComPtr<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::PenUndockedEventArgs *> > *)&dockedHandler,
              (PenSignalSourceAdapter **)&v17,
              (__int128 *)&v21);
            v11 = p_spPenDockListener->ptr_->add_Undocked(
                    p_spPenDockListener->ptr_,
                    (ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::PenUndockedEventArgs *> *)dockedHandler.ptr_,
                    &this->m_undockedEventToken);
            v5 = v11;
            if ( v11 >= 0 )
              v5 = 0;
            else
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x55u,
                "shell\\twinui\\pensignalmanager\\lib\\pensignalsourceadapter.cpp",
                v11);
            v12 = dockedHandler.ptr_;
            if ( dockedHandler.ptr_ )
            {
              dockedHandler.ptr_ = 0LL;
              v12->Release(v12);
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x53u,
              "shell\\twinui\\pensignalmanager\\lib\\pensignalsourceadapter.cpp",
              v10);
          }
          v13 = result.ptr_;
          if ( result.ptr_ )
          {
            result.ptr_ = 0LL;
            v13->Release(v13);
          }
          goto LABEL_19;
        }
        v8 = 79;
      }
      else
      {
        v8 = 75;
      }
    }
    else
    {
      v8 = 71;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      "shell\\twinui\\pensignalmanager\\lib\\pensignalsourceadapter.cpp",
      v7);
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pdlpStatics);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x44u,
    "shell\\twinui\\pensignalmanager\\lib\\pensignalsourceadapter.cpp",
    ActivationFactory);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return v5;
}
