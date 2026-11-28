/*
 * XREFs of ??$Make@VCCachedFileUpdaterUI@@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCachedFileUpdaterUI@@@12@AEAVWeakRef@12@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x180310FF4
 * Callers:
 *     ?RuntimeClassInitialize@CCachedFileUpdaterActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x18031B7AC (-RuntimeClassInitialize@CCachedFileUpdaterActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@W4LOC.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCachedFileUpdaterUI@@QEAA@VWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x180312268 (--0CCachedFileUpdaterUI@@QEAA@VWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICachedFileUpdaterUI@Provider@Storage@Windows@@U?$CloakedIid@UICachedFileUpdaterEventSink@@@23@U?$CloakedIid@UICachedFileUpdaterInternal@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18031B100 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICac_ea_18031B100.c)
 */

Microsoft::WRL::ComPtr<CCachedFileUpdaterUI> *__fastcall Microsoft::WRL::Details::Make<CCachedFileUpdaterUI,Microsoft::WRL::WeakRef &,enum LOCAL_FILE_UPDATE_DISPOSITION &>(
        Microsoft::WRL::ComPtr<CCachedFileUpdaterUI> *result,
        Microsoft::WRL::WeakRef *<args_0>,
        LOCAL_FILE_UPDATE_DISPOSITION *<args_1>)
{
  CCachedFileUpdaterUI *v6; // rbx
  CCachedFileUpdaterUI *v7; // rax
  CCachedFileUpdaterUI *v8; // rbx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v10; // [rsp+30h] [rbp+8h] BYREF

  result->ptr_ = 0LL;
  v6 = (CCachedFileUpdaterUI *)operator new(0x78uLL, &std::nothrow);
  if ( v6 )
  {
    v10.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)<args_0>->ptr_;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v10);
    CCachedFileUpdaterUI::CCachedFileUpdaterUI(v6, (Microsoft::WRL::WeakRef)&v10, *<args_1>);
    v8 = v7;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::ICachedFileUpdaterUI,Microsoft::WRL::CloakedIid<ICachedFileUpdaterEventSink>,Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal>>::Release(result->ptr_);
    result->ptr_ = v8;
  }
  return result;
}
