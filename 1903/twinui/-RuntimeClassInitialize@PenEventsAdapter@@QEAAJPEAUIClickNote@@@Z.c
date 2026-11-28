/*
 * XREFs of ?RuntimeClassInitialize@PenEventsAdapter@@QEAAJPEAUIClickNote@@@Z @ 0x1800C0170
 * Callers:
 *     ??$MakeAndInitialize@VPenEventsAdapter@@V1@AEAPEAUIClickNote@@@Details@WRL@Microsoft@@YAJPEAPEAVPenEventsAdapter@@AEAPEAUIClickNote@@@Z @ 0x1800BF978 (--$MakeAndInitialize@VPenEventsAdapter@@V1@AEAPEAUIClickNote@@@Details@WRL@Microsoft@@YAJPEAPEAV.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVPenButtonListener@Input@Devices@Windows@ABI@@PEAVPenTailButtonClickedEventArgs@2345@@Foundation@Windows@ABI@@PEAVPenEventsAdapter@@P85@EAAJPEAUIPenButtonListener@Input@Devices@34@PEAUIPenTailButtonClickedEventArgs@7834@@Z@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVPenButtonListener@Input@Devices@Windows@ABI@@PEAVPenTailButtonClickedEventArgs@2345@@Foundation@Windows@ABI@@@WRL@Microsoft@@$$QEAPEAVPenEventsAdapter@@$$QEAP84@EAAJPEAUIPenButtonListener@Input@Devices@Windows@ABI@@PEAUIPenTailButtonClickedEventArgs@6789@@Z@Z @ 0x1800BF750 (--$MakeAgileCallback@U-$ITypedEventHandler@PEAVPenButtonListener@Input@Devices@Windows@ABI@@PEAV.c)
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVPenButtonListener@Input@Devices@Windows@ABI@@PEAVPenTailButtonDoubleClickedEventArgs@2345@@Foundation@Windows@ABI@@PEAVPenEventsAdapter@@P85@EAAJPEAUIPenButtonListener@Input@Devices@34@PEAUIPenTailButtonDoubleClickedEventArgs@7834@@Z@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVPenButtonListener@Input@Devices@Windows@ABI@@PEAVPenTailButtonDoubleClickedEventArgs@2345@@Foundation@Windows@ABI@@@WRL@Microsoft@@$$QEAPEAVPenEventsAdapter@@$$QEAP84@EAAJPEAUIPenButtonListener@Input@Devices@Windows@ABI@@PEAUIPenTailButtonDoubleClickedEventArgs@6789@@Z@Z @ 0x1800BF808 (--$MakeAgileCallback@U-$ITypedEventHandler@PEAVPenButtonListener@Input@Devices@Wind_ea_1800BF808.c)
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVPenButtonListener@Input@Devices@Windows@ABI@@PEAVPenTailButtonLongPressedEventArgs@2345@@Foundation@Windows@ABI@@PEAVPenEventsAdapter@@P85@EAAJPEAUIPenButtonListener@Input@Devices@34@PEAUIPenTailButtonLongPressedEventArgs@7834@@Z@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVPenButtonListener@Input@Devices@Windows@ABI@@PEAVPenTailButtonLongPressedEventArgs@2345@@Foundation@Windows@ABI@@@WRL@Microsoft@@$$QEAPEAVPenEventsAdapter@@$$QEAP84@EAAJPEAUIPenButtonListener@Input@Devices@Windows@ABI@@PEAUIPenTailButtonLongPressedEventArgs@6789@@Z@Z @ 0x1800BF8C0 (--$MakeAgileCallback@U-$ITypedEventHandler@PEAVPenButtonListener@Input@Devices@Wind_ea_1800BF8C0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=6
__int64 __fastcall PenEventsAdapter::RuntimeClassInitialize(PenEventsAdapter *this, IClickNote *clickNote)
{
  HSTRING__ *hstr; // rbx
  HRESULT ActivationFactory; // eax
  unsigned int v5; // ebx
  ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonLongPressedEventArgs *> *ptr; // rbx
  HRESULT v7; // eax
  unsigned int v8; // edx
  Microsoft::WRL::ComPtr<ABI::Windows::Devices::Input::IPenButtonListener> *p_spPenButtonListener; // rsi
  HRESULT v10; // eax
  HRESULT v11; // eax
  HRESULT v12; // eax
  ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonDoubleClickedEventArgs *> *v13; // rcx
  ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonClickedEventArgs *> *v14; // rcx
  ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonClickedEventArgs *> *v15; // rcx
  __int128 v17; // [rsp+28h] [rbp-19h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<ABI::Windows::Internal::Devices::Input::IPenButtonListenerPartnerStatics> pblpStatics; // [rsp+38h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonLongPressedEventArgs *> > tailButtonLongPressedHandler; // [rsp+40h] [rbp-1h] BYREF
  Microsoft::WRL::ComPtr<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonDoubleClickedEventArgs *> > tailButtonDoubleClickedHandler; // [rsp+48h] [rbp+7h] BYREF
  Microsoft::WRL::ComPtr<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonClickedEventArgs *> > tailButtonClickedHandler; // [rsp+50h] [rbp+Fh] BYREF
  Microsoft::WRL::ComPtr<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonClickedEventArgs *> > result; // [rsp+58h] [rbp+17h] BYREF
  __int64 v23; // [rsp+60h] [rbp+1Fh]
  Microsoft::WRL::Wrappers::HStringReference v24; // [rsp+68h] [rbp+27h] BYREF
  void *retaddr; // [rsp+A0h] [rbp+5Fh]

  v23 = -2LL;
  this->_clickNoteParentWeak = clickNote;
  tailButtonLongPressedHandler.ptr_ = 0LL;
  v24.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v24,
    RuntimeClass_Windows_Internal_Devices_Input_PenButtonListenerPartner,
    0x38u,
    0x37u);
  hstr = v24.hstr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&tailButtonLongPressedHandler);
  ActivationFactory = RoGetActivationFactory(
                        hstr,
                        &GUID_6f8d31e6_8b2e_5cbf_a503_706f265eeded,
                        &tailButtonLongPressedHandler);
  v5 = ActivationFactory;
  v24.hstr_ = 0LL;
  if ( ActivationFactory >= 0 )
  {
    pblpStatics.ptr_ = 0LL;
    ptr = tailButtonLongPressedHandler.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pblpStatics);
    v7 = ((__int64 (__fastcall *)(ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonLongPressedEventArgs *> *, Microsoft::WRL::ComPtr<ABI::Windows::Internal::Devices::Input::IPenButtonListenerPartnerStatics> *))ptr->__vftable[1].Release)(
           ptr,
           &pblpStatics);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v7 = pblpStatics.ptr_->GetShellDefault(
             pblpStatics.ptr_,
             (ABI::Windows::Internal::Devices::Input::IPenListenerPartner **)1);
      v5 = v7;
      if ( v7 >= 0 )
      {
        p_spPenButtonListener = &this->_spPenButtonListener;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spPenButtonListener);
        v7 = pblpStatics.ptr_->QueryInterface(
               pblpStatics.ptr_,
               &GUID_8245c376_1ee3_53f7_b1f7_8334a16f2815,
               (void **)&this->_spPenButtonListener.ptr_);
        v5 = v7;
        if ( v7 >= 0 )
        {
          *(_QWORD *)&v17 = PenEventsAdapter::OnTailButtonClicked;
          DWORD2(v17) = 0;
          *(_OWORD *)&v24.header_.Reserved.Reserved1 = v17;
          *(_QWORD *)&v17 = this;
          wil::MakeAgileCallback<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonClickedEventArgs *>,PenEventsAdapter *,long (PenEventsAdapter::*)(ABI::Windows::Devices::Input::IPenButtonListener *,ABI::Windows::Devices::Input::IPenTailButtonClickedEventArgs *)>(
            &result,
            (PenEventsAdapter **)&v17,
            (__int128 *)&v24);
          v10 = p_spPenButtonListener->ptr_->add_TailButtonClicked(
                  p_spPenButtonListener->ptr_,
                  result.ptr_,
                  &this->m_tailButtonClickedEventToken);
          v5 = v10;
          if ( v10 >= 0 )
          {
            *(_QWORD *)&v17 = PenEventsAdapter::OnTailButtonDoubleClicked;
            DWORD2(v17) = 0;
            *(_OWORD *)&v24.header_.Reserved.Reserved1 = v17;
            *(_QWORD *)&v17 = this;
            wil::MakeAgileCallback<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonDoubleClickedEventArgs *>,PenEventsAdapter *,long (PenEventsAdapter::*)(ABI::Windows::Devices::Input::IPenButtonListener *,ABI::Windows::Devices::Input::IPenTailButtonDoubleClickedEventArgs *)>(
              (Microsoft::WRL::ComPtr<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonDoubleClickedEventArgs *> > *)&tailButtonClickedHandler,
              (PenEventsAdapter **)&v17,
              (__int128 *)&v24);
            v11 = p_spPenButtonListener->ptr_->add_TailButtonDoubleClicked(
                    p_spPenButtonListener->ptr_,
                    (ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonDoubleClickedEventArgs *> *)tailButtonClickedHandler.ptr_,
                    &this->m_tailButtonDoubleClickedEventToken);
            v5 = v11;
            if ( v11 >= 0 )
            {
              *(_QWORD *)&v17 = PenEventsAdapter::OnTailButtonLongPressed;
              DWORD2(v17) = 0;
              *(_OWORD *)&v24.header_.Reserved.Reserved1 = v17;
              *(_QWORD *)&v17 = this;
              wil::MakeAgileCallback<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonLongPressedEventArgs *>,PenEventsAdapter *,long (PenEventsAdapter::*)(ABI::Windows::Devices::Input::IPenButtonListener *,ABI::Windows::Devices::Input::IPenTailButtonLongPressedEventArgs *)>(
                (Microsoft::WRL::ComPtr<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonLongPressedEventArgs *> > *)&tailButtonDoubleClickedHandler,
                (PenEventsAdapter **)&v17,
                (__int128 *)&v24);
              v12 = p_spPenButtonListener->ptr_->add_TailButtonLongPressed(
                      p_spPenButtonListener->ptr_,
                      (ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonLongPressedEventArgs *> *)tailButtonDoubleClickedHandler.ptr_,
                      &this->m_tailButtonLongPressedEventToken);
              v5 = v12;
              if ( v12 >= 0 )
                v5 = 0;
              else
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  0x5Fu,
                  "shell\\twinui\\clicknote\\lib\\peneventsadapter.cpp",
                  v12);
              v13 = tailButtonDoubleClickedHandler.ptr_;
              if ( tailButtonDoubleClickedHandler.ptr_ )
              {
                tailButtonDoubleClickedHandler.ptr_ = 0LL;
                v13->Release(v13);
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x5Du,
                "shell\\twinui\\clicknote\\lib\\peneventsadapter.cpp",
                v11);
            }
            v14 = tailButtonClickedHandler.ptr_;
            if ( tailButtonClickedHandler.ptr_ )
            {
              tailButtonClickedHandler.ptr_ = 0LL;
              v14->Release(v14);
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x5Bu,
              "shell\\twinui\\clicknote\\lib\\peneventsadapter.cpp",
              v10);
          }
          v15 = result.ptr_;
          if ( result.ptr_ )
          {
            result.ptr_ = 0LL;
            v15->Release(v15);
          }
          goto LABEL_23;
        }
        v8 = 87;
      }
      else
      {
        v8 = 83;
      }
    }
    else
    {
      v8 = 79;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\twinui\\clicknote\\lib\\peneventsadapter.cpp", v7);
LABEL_23:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pblpStatics);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x4Cu,
    "shell\\twinui\\clicknote\\lib\\peneventsadapter.cpp",
    ActivationFactory);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&tailButtonLongPressedHandler);
  return v5;
}
