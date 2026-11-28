/*
 * XREFs of ?RuntimeClassInitialize@CFileSavePickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGPEAUHSTRING__@@W4HostedActivationType@@@Z @ 0x18034FD84
 * Callers:
 *     ??$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@PEBGPEAUHSTRING__@@W4HostedActivationType@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAPEBG$$QEAPEAUHSTRING__@@$$QEAW4HostedActivationType@@@Z @ 0x1803465BC (--$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsof.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18008156C (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800815B4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCFileSavePickerUI@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileSavePickerUI@@@12@AEAVWeakRef@12@@Z @ 0x180346238 (--$Make@VCFileSavePickerUI@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCF.c)
 *     ??$Make@VCFileSavePickerUIInternal@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileSavePickerUIInternal@@@12@AEAVWeakRef@12@@Z @ 0x1803462B0 (--$Make@VCFileSavePickerUIInternal@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180373F10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$MixIn@VCFileSav.c)
 */

__int64 __fastcall CFileSavePickerActivatedEventArgs::RuntimeClassInitialize(
        CFileSavePickerActivatedEventArgs *this,
        Microsoft::WRL::WeakRef wpView,
        const wchar_t *callerPFN,
        HSTRING__ *enterpriseId,
        int activationType)
{
  Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal **v7; // rax
  Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal *v8; // rbx
  CFileSavePickerUIInternal *ptr; // rcx
  Windows::Storage::Pickers::Provider::IFileSavePickerUI **v10; // rax
  Windows::Storage::Pickers::Provider::IFileSavePickerUI *v11; // rcx
  Windows::Storage::Pickers::Provider::IFileSavePickerUI *v12; // rax
  Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal *v13; // rcx
  int v14; // ebx
  CMarshaledInterface *p_spMarshalSaveUI; // rbx
  CMarshaledInterface::CMarshalStream *v16; // rcx
  CMarshaledInterface::CMarshalStream *v17; // rcx
  Microsoft::WRL::Details::Dummy v18; // r8
  IWeakReference_vtbl *v19; // rcx
  void (*v20)(void); // rax
  Microsoft::WRL::ComPtr<CFileSavePickerUIInternal> result; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal> spSaveUIInternal; // [rsp+28h] [rbp-8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::IFileSavePickerUI> spSaveUI; // [rsp+58h] [rbp+28h] BYREF
  const wchar_t *v25; // [rsp+60h] [rbp+30h] BYREF
  HSTRING__ *v26; // [rsp+68h] [rbp+38h] BYREF

  v26 = enterpriseId;
  v25 = callerPFN;
  spSaveUI.ptr_ = 0LL;
  if ( activationType == 1 )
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
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSaveUI);
      v8->QueryInterface(v8, &GUID_9656c1e7_3e56_43cc_8a39_33c73d9d542b, (void **)&spSaveUI.ptr_);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSaveUIInternal);
  }
  else
  {
    v10 = (Windows::Storage::Pickers::Provider::IFileSavePickerUI **)Microsoft::WRL::Details::Make<CFileSavePickerUI,Microsoft::WRL::WeakRef &>(
                                                                       (Microsoft::WRL::ComPtr<CFileSavePickerUI> *)&spSaveUIInternal,
                                                                       (Microsoft::WRL::WeakRef *)wpView.ptr_);
    v11 = *v10;
    if ( *v10 )
      v11 += 4;
    *v10 = 0LL;
    v12 = spSaveUI.ptr_;
    spSaveUI.ptr_ = v11;
    result.ptr_ = (CFileSavePickerUIInternal *)v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&result);
    v13 = spSaveUIInternal.ptr_;
    if ( spSaveUIInternal.ptr_ )
    {
      spSaveUIInternal.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable> *)v13);
    }
  }
  if ( spSaveUI.ptr_ )
  {
    p_spMarshalSaveUI = &this->_spMarshalSaveUI;
    activationType = 2;
    v16 = this->_spMarshalSaveUI._spMarshal.ptr_;
    spSaveUIInternal.ptr_ = (Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal *)spSaveUI.ptr_;
    if ( v16 )
    {
      p_spMarshalSaveUI->_spMarshal.ptr_ = 0LL;
      v16->Release(v16);
    }
    v17 = p_spMarshalSaveUI->_spMarshal.ptr_;
    if ( p_spMarshalSaveUI->_spMarshal.ptr_ )
    {
      p_spMarshalSaveUI->_spMarshal.ptr_ = 0LL;
      v17->Release(v17);
    }
    v14 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
            &this->_spMarshalSaveUI._spMarshal.ptr_,
            &GUID_9656c1e7_3e56_43cc_8a39_33c73d9d542b,
            &spSaveUIInternal.ptr_,
            (MARSHAL_KIND *)&activationType);
    if ( v14 >= 0 )
    {
      v14 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
              &this->_callerPFN,
              (const Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&v25,
              v18);
      if ( v14 >= 0 )
        v14 = Microsoft::WRL::Wrappers::HString::Set(&this->_enterpriseId, &v26);
    }
  }
  else
  {
    v14 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSaveUI);
  v19 = wpView.ptr_->__vftable;
  if ( wpView.ptr_->__vftable )
  {
    wpView.ptr_->__vftable = 0LL;
    v20 = (void (*)(void))*((_QWORD *)v19->QueryInterface + 2);
    if ( (char *)v20 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)v19);
    else
      v20();
  }
  return (unsigned int)v14;
}
