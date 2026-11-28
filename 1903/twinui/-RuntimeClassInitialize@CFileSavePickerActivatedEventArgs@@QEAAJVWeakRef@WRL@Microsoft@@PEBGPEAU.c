/*
 * XREFs of ?RuntimeClassInitialize@CFileSavePickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGPEAUHSTRING__@@W4HostedActivationType@@@Z @ 0x18031BA04
 * Callers:
 *     ??$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@PEBGPEAUHSTRING__@@W4HostedActivationType@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAPEBG$$QEAPEAUHSTRING__@@$$QEAW4HostedActivationType@@@Z @ 0x180311734 (--$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsof.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18005C298 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800601D0 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18006CBD0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCFileSavePickerUI@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileSavePickerUI@@@12@AEAVWeakRef@12@@Z @ 0x1803112CC (--$Make@VCFileSavePickerUI@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCF.c)
 *     ??$Make@VCFileSavePickerUIInternal@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileSavePickerUIInternal@@@12@AEAVWeakRef@12@@Z @ 0x18031134C (--$Make@VCFileSavePickerUIInternal@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18031B090 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$MixIn@VCFileSav.c)
 */

__int64 __fastcall CFileSavePickerActivatedEventArgs::RuntimeClassInitialize(
        CFileSavePickerActivatedEventArgs *this,
        Microsoft::WRL::WeakRef wpView,
        wchar_t *callerPFN,
        HSTRING__ *enterpriseId,
        MARSHAL_KIND activationType)
{
  Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal **v7; // rax
  Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal *v8; // rbx
  CFileSavePickerUIInternal *ptr; // rcx
  Windows::Storage::Pickers::Provider::IFileSavePickerUI **v10; // rax
  Windows::Storage::Pickers::Provider::IFileSavePickerUI *v11; // rcx
  Windows::Storage::Pickers::Provider::IFileSavePickerUI *v12; // rax
  CFileSavePickerUIInternal *v13; // rcx
  int v14; // ebx
  Microsoft::WRL::Details::Dummy v15; // r8
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::IFileSavePickerUI> spSaveUI; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<CFileSavePickerUIInternal> result; // [rsp+28h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal> spSaveUIInternal; // [rsp+30h] [rbp-10h] BYREF
  wchar_t *strRef; // [rsp+70h] [rbp+30h] BYREF
  HSTRING__ *str; // [rsp+78h] [rbp+38h] BYREF

  str = enterpriseId;
  strRef = callerPFN;
  spSaveUI.ptr_ = 0LL;
  if ( activationType == MK_WEAK )
  {
    v7 = (Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal **)Microsoft::WRL::Details::Make<CFileSavePickerUIInternal,Microsoft::WRL::WeakRef &>(
                                                                              &result,
                                                                              (Microsoft::WRL::WeakRef *)wpView.ptr_);
    v8 = *v7;
    if ( *v7 )
      v8 += 2;
    *v7 = 0LL;
    ptr = result.ptr_;
    spSaveUIInternal.ptr_ = v8;
    if ( result.ptr_ )
    {
      result.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    if ( v8 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSaveUI);
      v8->QueryInterface(v8, &GUID_9656c1e7_3e56_43cc_8a39_33c73d9d542b, (void **)&spSaveUI.ptr_);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSaveUIInternal);
  }
  else
  {
    v10 = (Windows::Storage::Pickers::Provider::IFileSavePickerUI **)Microsoft::WRL::Details::Make<CFileSavePickerUI,Microsoft::WRL::WeakRef &>(
                                                                       (Microsoft::WRL::ComPtr<CFileSavePickerUI> *)&result,
                                                                       (Microsoft::WRL::WeakRef *)wpView.ptr_);
    v11 = *v10;
    if ( *v10 )
      v11 += 4;
    *v10 = 0LL;
    v12 = spSaveUI.ptr_;
    spSaveUI.ptr_ = v11;
    spSaveUIInternal.ptr_ = (Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal *)v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSaveUIInternal);
    v13 = result.ptr_;
    if ( result.ptr_ )
    {
      result.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable> *)v13);
    }
  }
  if ( spSaveUI.ptr_ )
  {
    activationType = MK_STRONG;
    spSaveUIInternal.ptr_ = (Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal *)spSaveUI.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spMarshalSaveUI);
    v14 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
            &this->_spMarshalSaveUI.m_marshal.ptr_,
            &GUID_9656c1e7_3e56_43cc_8a39_33c73d9d542b,
            &spSaveUIInternal.ptr_,
            &activationType);
    if ( v14 >= 0 )
    {
      v14 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
              &this->_callerPFN,
              (const wchar_t **)&strRef,
              v15);
      if ( v14 >= 0 )
        v14 = Microsoft::WRL::Wrappers::HString::Set(&this->_enterpriseId, &str);
    }
  }
  else
  {
    v14 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSaveUI);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)wpView.ptr_);
  return (unsigned int)v14;
}
