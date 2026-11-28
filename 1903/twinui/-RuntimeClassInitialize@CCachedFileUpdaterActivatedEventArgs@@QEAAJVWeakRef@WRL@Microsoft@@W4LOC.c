/*
 * XREFs of ?RuntimeClassInitialize@CCachedFileUpdaterActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x18031B7AC
 * Callers:
 *     ??$MakeAndInitialize@VCCachedFileUpdaterActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x1803113D4 (--$MakeAndInitialize@VCCachedFileUpdaterActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Micro.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800601D0 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??$Make@VCCachedFileUpdaterUI@@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCachedFileUpdaterUI@@@12@AEAVWeakRef@12@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x180310FF4 (--$Make@VCCachedFileUpdaterUI@@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@@D.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICachedFileUpdaterUI@Provider@Storage@Windows@@U?$CloakedIid@UICachedFileUpdaterEventSink@@@23@U?$CloakedIid@UICachedFileUpdaterInternal@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18031B100 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICac_ea_18031B100.c)
 */

__int64 __fastcall CCachedFileUpdaterActivatedEventArgs::RuntimeClassInitialize(
        CCachedFileUpdaterActivatedEventArgs *this,
        Microsoft::WRL::WeakRef wpView,
        LOCAL_FILE_UPDATE_DISPOSITION localFileUpdateDisposition)
{
  Microsoft::WRL::ComPtr<CCachedFileUpdaterUI> *v5; // rax
  Windows::Storage::Provider::ICachedFileUpdaterUI *ptr; // rbx
  CCachedFileUpdaterUI *v7; // rcx
  unsigned int v8; // ebx
  IUnknown *v10; // [rsp+20h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Provider::ICachedFileUpdaterUI> spOpenUI; // [rsp+28h] [rbp-10h] BYREF
  LOCAL_FILE_UPDATE_DISPOSITION v12; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<CCachedFileUpdaterUI> v13; // [rsp+58h] [rbp+20h] BYREF

  v12 = localFileUpdateDisposition;
  v5 = Microsoft::WRL::Details::Make<CCachedFileUpdaterUI,Microsoft::WRL::WeakRef &,enum LOCAL_FILE_UPDATE_DISPOSITION &>(
         &v13,
         (Microsoft::WRL::WeakRef *)wpView.ptr_,
         &v12);
  ptr = v5->ptr_;
  v5->ptr_ = 0LL;
  v7 = v13.ptr_;
  spOpenUI.ptr_ = ptr;
  if ( v13.ptr_ )
  {
    v13.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::ICachedFileUpdaterUI,Microsoft::WRL::CloakedIid<ICachedFileUpdaterEventSink>,Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal>>::Release(v7);
  }
  if ( ptr )
  {
    v10 = ptr;
    LODWORD(v13.ptr_) = 2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spMarshalOpenUI);
    v8 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           &this->_spMarshalOpenUI.m_marshal.ptr_,
           &GUID_9e6f41e6_baf2_4a97_b600_9333f5df80fd,
           &v10,
           (MARSHAL_KIND *)&v13);
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spOpenUI);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)wpView.ptr_);
  return v8;
}
