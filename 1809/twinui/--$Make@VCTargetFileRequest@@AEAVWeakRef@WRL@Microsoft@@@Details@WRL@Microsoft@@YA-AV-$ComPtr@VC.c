/*
 * XREFs of ??$Make@VCTargetFileRequest@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTargetFileRequest@@@12@AEAVWeakRef@12@@Z @ 0x18030AAE8
 * Callers:
 *     ?OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ @ 0x18030C7A0 (-OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801EF1A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMod_ea_1801EF1A0.c)
 *     ??0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x18030B76C (--0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Microsoft::WRL::Details::Make<CTargetFileRequest,Microsoft::WRL::WeakRef &>(
        __int64 *a1,
        __int64 *a2)
{
  void *v4; // rbx
  __int64 v5; // rbx
  __int64 v7; // [rsp+80h] [rbp+30h] BYREF
  void *v8; // [rsp+88h] [rbp+38h]

  *a1 = 0LL;
  v8 = 0LL;
  v4 = operator new(0x190uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  if ( v4 )
  {
    v7 = *a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v7);
    v5 = CTargetFileRequest::CTargetFileRequest(v4, &v7);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,Microsoft::WRL::FtmBase>::Release(*a1);
    *a1 = v5;
    v8 = 0LL;
  }
  return a1;
}
