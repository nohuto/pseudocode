/*
 * XREFs of ?RuntimeClassInitialize@CCachedFileUpdaterActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x18034FAD4
 * Callers:
 *     ??$MakeAndInitialize@VCCachedFileUpdaterActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x180346330 (--$MakeAndInitialize@VCCachedFileUpdaterActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Micro.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCCachedFileUpdaterUI@@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCachedFileUpdaterUI@@@12@AEAVWeakRef@12@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x1803460B4 (--$Make@VCCachedFileUpdaterUI@@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@@D.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICachedFileUpdaterUI@Provider@Storage@Windows@@U?$CloakedIid@UICachedFileUpdaterEventSink@@@23@U?$CloakedIid@UICachedFileUpdaterInternal@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18034F4B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICac_ea_18034F4B0.c)
 */

__int64 __fastcall CCachedFileUpdaterActivatedEventArgs::RuntimeClassInitialize(
        CCachedFileUpdaterActivatedEventArgs *this,
        Microsoft::WRL::WeakRef wpView,
        LOCAL_FILE_UPDATE_DISPOSITION localFileUpdateDisposition)
{
  Microsoft::WRL::ComPtr<CCachedFileUpdaterUI> *v5; // rax
  Windows::Storage::Provider::ICachedFileUpdaterUI *ptr; // rbx
  CCachedFileUpdaterUI *v7; // rcx
  unsigned int v8; // edi
  CMarshaledInterface *p_spMarshalOpenUI; // rdi
  CMarshaledInterface::CMarshalStream *v10; // rcx
  CMarshaledInterface::CMarshalStream *v11; // rcx
  IWeakReference_vtbl *v12; // rcx
  __int64 (__fastcall *v13)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *); // rax
  Microsoft::WRL::ComPtr<Windows::Storage::Provider::ICachedFileUpdaterUI> spOpenUI; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<CCachedFileUpdaterUI> v16; // [rsp+58h] [rbp+10h] BYREF
  LOCAL_FILE_UPDATE_DISPOSITION v17; // [rsp+60h] [rbp+18h] BYREF
  IUnknown *v18; // [rsp+68h] [rbp+20h] BYREF

  v17 = localFileUpdateDisposition;
  v5 = Microsoft::WRL::Details::Make<CCachedFileUpdaterUI,Microsoft::WRL::WeakRef &,enum LOCAL_FILE_UPDATE_DISPOSITION &>(
         &v16,
         (Microsoft::WRL::WeakRef *)wpView.ptr_,
         &v17);
  ptr = v5->ptr_;
  v5->ptr_ = 0LL;
  v7 = v16.ptr_;
  spOpenUI.ptr_ = ptr;
  if ( v16.ptr_ )
  {
    v16.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::ICachedFileUpdaterUI,Microsoft::WRL::CloakedIid<ICachedFileUpdaterEventSink>,Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal>>::Release(v7);
  }
  if ( ptr )
  {
    p_spMarshalOpenUI = &this->_spMarshalOpenUI;
    LODWORD(v16.ptr_) = 2;
    v10 = this->_spMarshalOpenUI._spMarshal.ptr_;
    v18 = ptr;
    if ( v10 )
    {
      p_spMarshalOpenUI->_spMarshal.ptr_ = 0LL;
      v10->Release(v10);
    }
    v11 = p_spMarshalOpenUI->_spMarshal.ptr_;
    if ( p_spMarshalOpenUI->_spMarshal.ptr_ )
    {
      p_spMarshalOpenUI->_spMarshal.ptr_ = 0LL;
      v11->Release(v11);
    }
    v8 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           &this->_spMarshalOpenUI._spMarshal.ptr_,
           &GUID_9e6f41e6_baf2_4a97_b600_9333f5df80fd,
           &v18,
           (MARSHAL_KIND *)&v16);
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOpenUI);
  v12 = wpView.ptr_->__vftable;
  if ( wpView.ptr_->__vftable )
  {
    wpView.ptr_->__vftable = 0LL;
    v13 = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *))*((_QWORD *)v12->QueryInterface + 2);
    if ( v13 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)v12);
    else
      v13((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)v12);
  }
  return v8;
}
