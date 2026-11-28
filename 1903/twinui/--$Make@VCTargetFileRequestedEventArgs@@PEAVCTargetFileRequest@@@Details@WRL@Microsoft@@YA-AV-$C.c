/*
 * XREFs of ??$Make@VCTargetFileRequestedEventArgs@@PEAVCTargetFileRequest@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTargetFileRequestedEventArgs@@@12@$$QEAPEAVCTargetFileRequest@@@Z @ 0x18032AF20
 * Callers:
 *     ?OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ @ 0x18032C9C0 (-OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180119C50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileReques.c)
 *     ??0CTargetFileRequestedEventArgs@@QEAA@PEAUITargetFileRequest@Provider@Pickers@Storage@Windows@@@Z @ 0x18032BC84 (--0CTargetFileRequestedEventArgs@@QEAA@PEAUITargetFileRequest@Provider@Pickers@Storage@Windows@@.c)
 */

Microsoft::WRL::ComPtr<CTargetFileRequestedEventArgs> *__fastcall Microsoft::WRL::Details::Make<CTargetFileRequestedEventArgs,CTargetFileRequest *>(
        Microsoft::WRL::ComPtr<CTargetFileRequestedEventArgs> *result,
        Windows::Storage::Pickers::Provider::ITargetFileRequest **<args_0>)
{
  CTargetFileRequestedEventArgs *v4; // rax
  CTargetFileRequestedEventArgs *v5; // rax
  CTargetFileRequestedEventArgs *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (CTargetFileRequestedEventArgs *)operator new(0x28uLL, &std::nothrow);
  if ( v4 )
  {
    CTargetFileRequestedEventArgs::CTargetFileRequestedEventArgs(v4, *<args_0>);
    v6 = v5;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::IFileUpdateRequestedEventArgs> *)result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
