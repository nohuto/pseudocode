/*
 * XREFs of ??$MakeAndInitialize@VCScreenshotDataProviderHandler@@UIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@V?$CAutoHandle@PEAUHBITMAP__@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@$$QEAV?$CAutoHandle@PEAUHBITMAP__@@@@@Z @ 0x18044C9A0
 * Callers:
 *     ?TakeSharableScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAPEAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18044EBC8 (-TakeSharableScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAPEAUIDataProviderHandler@DataTransfer@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CScreenshotDataProviderHandler@@QEAA@XZ @ 0x18044CF88 (--0CScreenshotDataProviderHandler@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CScreenshotDataProviderHandler@@QEAAJ$$QEAV?$CAutoHandle@PEAUHBITMAP__@@@@@Z @ 0x18044E9E8 (-RuntimeClassInitialize@CScreenshotDataProviderHandler@@QEAAJ$$QEAV-$CAutoHandle@PEAUHBITMAP__@@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CScreenshotDataProviderHandler,Windows::ApplicationModel::DataTransfer::IDataProviderHandler,CAutoHandle<HBITMAP__ *>>(
        Windows::ApplicationModel::DataTransfer::IDataProviderHandler **result,
        CAutoHandle<HBITMAP__ *> *<args_0>)
{
  CScreenshotDataProviderHandler *v4; // rax
  int v5; // edi
  CScreenshotDataProviderHandler *v6; // rax
  CScreenshotDataProviderHandler *v7; // rbx

  *result = 0LL;
  v4 = (CScreenshotDataProviderHandler *)operator new(0x38uLL, &std::nothrow);
  if ( v4 )
  {
    CScreenshotDataProviderHandler::CScreenshotDataProviderHandler(v4);
    v7 = v6;
    v5 = CScreenshotDataProviderHandler::RuntimeClassInitialize(v6, <args_0>);
    if ( v5 >= 0 )
      v5 = v7->QueryInterface(v7, &GUID_e7ecd720_f2f4_4a2d_920e_170a2f482a27, (void **)result);
    if ( v7 )
      v7->Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
