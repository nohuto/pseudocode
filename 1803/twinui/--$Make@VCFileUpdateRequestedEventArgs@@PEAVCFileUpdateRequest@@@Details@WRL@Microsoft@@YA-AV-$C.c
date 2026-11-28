/*
 * XREFs of ??$Make@VCFileUpdateRequestedEventArgs@@PEAVCFileUpdateRequest@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileUpdateRequestedEventArgs@@@12@$$QEAPEAVCFileUpdateRequest@@@Z @ 0x1802A6A64
 * Callers:
 *     ?OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1802A8370 (-OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802A57E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileReques.c)
 *     ??0CFileUpdateRequestedEventArgs@@QEAA@PEAUIFileUpdateRequest@Provider@Storage@Windows@@@Z @ 0x1802A7678 (--0CFileUpdateRequestedEventArgs@@QEAA@PEAUIFileUpdateRequest@Provider@Storage@Windows@@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CFileUpdateRequestedEventArgs,CFileUpdateRequest *>(
        __int64 *a1,
        struct Windows::Storage::Provider::IFileUpdateRequest **a2)
{
  CFileUpdateRequestedEventArgs *v4; // rax
  CFileUpdateRequestedEventArgs *updated; // rdi

  *a1 = 0LL;
  v4 = (CFileUpdateRequestedEventArgs *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    updated = CFileUpdateRequestedEventArgs::CFileUpdateRequestedEventArgs(v4, *a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>::Release(*a1);
    *a1 = (__int64)updated;
  }
  return a1;
}
