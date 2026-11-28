/*
 * XREFs of ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownloader@@@Details@WRL@Microsoft@@YAJPEAPEAVCImageDownloadTaskGroup@@AEAPEBQEBGAEA_K$$QEAPEAVCImageDownloader@@@Z @ 0x18014A704
 * Callers:
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownloader@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCImageDownloadTaskGroup@@@WRL@Microsoft@@@012@AEAPEBQEBGAEA_K$$QEAPEAVCImageDownloader@@@Z @ 0x18014A7B0 (--$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownload_ea_18014A7B0.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x180097044 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CImageDownloadTaskGroup@@QEAA@XZ @ 0x18014AA20 (--0CImageDownloadTaskGroup@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@@@Z @ 0x18014BB80 (-RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTaskGroup,CImageDownloadTaskGroup,unsigned short const * const * &,unsigned __int64 &,CImageDownloader *>(
        CImageDownloadTaskGroup **a1,
        const unsigned __int16 *const **a2,
        unsigned __int64 *a3,
        struct IImageDownloadedEventHandler **a4)
{
  CImageDownloadTaskGroup *v8; // rax
  int v9; // edi
  CImageDownloadTaskGroup *v10; // rax
  struct IImageDownloadedEventHandler *v11; // r9
  CImageDownloadTaskGroup *v12; // rbx
  CImageDownloadTaskGroup *v14; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (CImageDownloadTaskGroup *)operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v10 = CImageDownloadTaskGroup::CImageDownloadTaskGroup(v8);
    v14 = 0LL;
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach((__int64 *)&v14, (__int64)v10);
    v11 = *a4;
    v12 = v14;
    v9 = CImageDownloadTaskGroup::RuntimeClassInitialize(v14, *a2, *a3, v11);
    if ( v9 >= 0 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v14);
      v9 = 0;
      *a1 = v12;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
