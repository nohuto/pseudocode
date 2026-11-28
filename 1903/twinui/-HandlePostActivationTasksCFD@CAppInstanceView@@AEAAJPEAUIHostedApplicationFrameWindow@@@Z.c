/*
 * XREFs of ?HandlePostActivationTasksCFD@CAppInstanceView@@AEAAJPEAUIHostedApplicationFrameWindow@@@Z @ 0x1803185B8
 * Callers:
 *     ?_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@AEBUtagRECT@@PEAUIInspectable@@PEA_N@Z @ 0x18031D924 (-_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18006A9F0 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$AsWeak@VCAppInstanceView@@@WRL@Microsoft@@YAJPEAVCAppInstanceView@@PEAVWeakRef@01@@Z @ 0x180310EE8 (--$AsWeak@VCAppInstanceView@@@WRL@Microsoft@@YAJPEAVCAppInstanceView@@PEAVWeakRef@01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::HandlePostActivationTasksCFD(
        CAppInstanceView *this,
        IHostedApplicationFrameWindow *frame)
{
  Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow> *p_spBridge; // r14
  HRESULT v5; // ebx
  unsigned int v6; // edx
  Microsoft::WRL::WeakRef *v7; // rax
  HRESULT v8; // eax
  unsigned int v9; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::WeakRef wpThis; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> v13; // [rsp+58h] [rbp+10h] BYREF

  p_spBridge = &this->_spBridge;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spBridge);
  v5 = frame->QueryInterface(frame, &GUID_95fcc048_4723_43dc_a407_f8ea1f20e9ed, (void **)&p_spBridge->ptr_);
  if ( v5 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spInputObject);
    v5 = frame->QueryInterface(frame, &GUID_68284faa_6a48_11d0_8c78_00c04fd918b4, (void **)&this->_spInputObject.ptr_);
    if ( v5 < 0 )
    {
      v6 = 1651;
      goto LABEL_3;
    }
    wpThis.ptr_ = 0LL;
    v13.ptr_ = &wpThis;
    v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v13);
    v8 = Microsoft::WRL::AsWeak<CAppInstanceView>((IWeakReferenceSource *)this, v7);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v8 = p_spBridge->ptr_->SetEventSink(p_spBridge->ptr_, wpThis.ptr_);
      v5 = v8;
      if ( v8 >= 0 )
      {
        v5 = 0;
        goto LABEL_12;
      }
      v9 = 1655;
    }
    else
    {
      v9 = 1654;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v9, "shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v8);
LABEL_12:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&wpThis);
    return (unsigned int)v5;
  }
  v6 = 1650;
LABEL_3:
  wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v5);
  return (unsigned int)v5;
}
