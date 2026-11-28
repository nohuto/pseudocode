/*
 * XREFs of ?RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGW4HostedActivationType@@@Z @ 0x18031B864
 * Callers:
 *     ??$MakeAndInitialize@VCFileOpenPickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@PEBGW4HostedActivationType@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAPEBG$$QEAW4HostedActivationType@@@Z @ 0x1803114D4 (--$MakeAndInitialize@VCFileOpenPickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsof.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18005C298 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800601D0 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCFileOpenPickerUI@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileOpenPickerUI@@@12@AEAVWeakRef@12@@Z @ 0x180311084 (--$Make@VCFileOpenPickerUI@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCF.c)
 *     ??$Make@VCFileOpenPickerUIInternal@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileOpenPickerUIInternal@@@12@AEAVWeakRef@12@@Z @ 0x1803111A4 (--$Make@VCFileOpenPickerUIInternal@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18031B090 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$MixIn@VCFileSav.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CFileOpenPickerActivatedEventArgs::RuntimeClassInitialize(
        CFileOpenPickerActivatedEventArgs *this,
        Microsoft::WRL::WeakRef wpView,
        wchar_t *callerPFN,
        HostedActivationType activationType)
{
  Microsoft::WRL::ComPtr<CFileOpenPickerUIInternal> *v6; // rax
  Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *v7; // rbx
  CFileOpenPickerUIInternal *ptr; // rcx
  Windows::Storage::Pickers::Provider::IFileOpenPickerUI **v9; // rax
  Windows::Storage::Pickers::Provider::IFileOpenPickerUI *v10; // rcx
  CFileOpenPickerUIInternal *v11; // rcx
  int v12; // ebx
  Microsoft::WRL::Details::Dummy v13; // r8
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::IFileOpenPickerUI> spOpenUI; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<CFileOpenPickerUIInternal> result; // [rsp+28h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal> spOpenUIInternal; // [rsp+30h] [rbp-10h] BYREF
  __int64 v18; // [rsp+38h] [rbp-8h]
  wchar_t *strRef; // [rsp+70h] [rbp+30h] BYREF
  MARSHAL_KIND v20; // [rsp+78h] [rbp+38h] BYREF

  strRef = callerPFN;
  v18 = -2LL;
  spOpenUI.ptr_ = 0LL;
  if ( activationType == SuppressPotential )
  {
    v6 = Microsoft::WRL::Details::Make<CFileOpenPickerUIInternal,Microsoft::WRL::WeakRef &>(
           &result,
           (Microsoft::WRL::WeakRef *)wpView.ptr_);
    v7 = (Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *)((unsigned __int128)&v6->ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink> > & ((unsigned __int128)-(__int128)(unsigned __int64)v6->ptr_ >> 64));
    spOpenUIInternal.ptr_ = v7;
    v6->ptr_ = 0LL;
    ptr = result.ptr_;
    if ( result.ptr_ )
    {
      result.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    if ( v7 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spOpenUI);
      v7->QueryInterface(v7, &GUID_dda45a10_f9d4_40c4_8af5_c5b6b5a61d1d, (void **)&spOpenUI.ptr_);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spOpenUIInternal);
  }
  else
  {
    v9 = (Windows::Storage::Pickers::Provider::IFileOpenPickerUI **)Microsoft::WRL::Details::Make<CFileOpenPickerUI,Microsoft::WRL::WeakRef &>(
                                                                      (Microsoft::WRL::ComPtr<CFileOpenPickerUI> *)&result,
                                                                      (Microsoft::WRL::WeakRef *)wpView.ptr_);
    v10 = *v9;
    if ( *v9 )
      v10 += 4;
    *v9 = 0LL;
    spOpenUIInternal.ptr_ = (Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *)spOpenUI.ptr_;
    spOpenUI.ptr_ = v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spOpenUIInternal);
    v11 = result.ptr_;
    if ( result.ptr_ )
    {
      result.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable> *)v11);
    }
  }
  if ( spOpenUI.ptr_ )
  {
    v20 = MK_STRONG;
    spOpenUIInternal.ptr_ = (Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *)spOpenUI.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spMarshalOpenUI);
    v12 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
            &this->_spMarshalOpenUI.m_marshal.ptr_,
            &GUID_dda45a10_f9d4_40c4_8af5_c5b6b5a61d1d,
            &spOpenUIInternal.ptr_,
            &v20);
    if ( v12 >= 0 )
      v12 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
              &this->_callerPFN,
              (const wchar_t **)&strRef,
              v13);
  }
  else
  {
    v12 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spOpenUI);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)wpView.ptr_);
  return (unsigned int)v12;
}
