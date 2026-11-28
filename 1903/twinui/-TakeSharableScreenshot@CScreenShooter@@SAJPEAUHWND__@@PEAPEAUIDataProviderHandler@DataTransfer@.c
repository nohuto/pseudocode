/*
 * XREFs of ?TakeSharableScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAPEAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18044EBC8
 * Callers:
 *     ?_TakeScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x18038B31C (-_TakeScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VCScreenshotDataProviderHandler@@UIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@V?$CAutoHandle@PEAUHBITMAP__@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@$$QEAV?$CAutoHandle@PEAUHBITMAP__@@@@@Z @ 0x18044C9A0 (--$MakeAndInitialize@VCScreenshotDataProviderHandler@@UIDataProviderHandler@DataTransfer@Applica.c)
 *     ?_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x18044FB18 (-_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CScreenShooter::TakeSharableScreenshot(
        HWND__ *hwnd,
        Windows::ApplicationModel::DataTransfer::IDataProviderHandler **ppScreenshotProvider)
{
  HWND__ *v3; // r8
  int v4; // ebx
  Windows::ApplicationModel::DataTransfer::IDataProviderHandler *ptr; // rax
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataProviderHandler> spDataProviderHandler; // [rsp+38h] [rbp+10h] BYREF
  CAutoHandle<HBITMAP__ *> shbmpScreenshot; // [rsp+40h] [rbp+18h] BYREF

  *ppScreenshotProvider = 0LL;
  Microsoft::WRL::WeakRef::WeakRef(&shbmpScreenshot);
  v4 = CScreenShooter::_TakeScreenshot(v3, &shbmpScreenshot._obj);
  if ( v4 >= 0 )
  {
    spDataProviderHandler.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataProviderHandler);
    v4 = Microsoft::WRL::Details::MakeAndInitialize<CScreenshotDataProviderHandler,Windows::ApplicationModel::DataTransfer::IDataProviderHandler,CAutoHandle<HBITMAP__ *>>(
           &spDataProviderHandler.ptr_,
           &shbmpScreenshot);
    if ( v4 >= 0 )
    {
      ptr = spDataProviderHandler.ptr_;
      spDataProviderHandler.ptr_ = 0LL;
      *ppScreenshotProvider = ptr;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataProviderHandler);
  }
  if ( shbmpScreenshot._obj )
    DeleteObject(shbmpScreenshot._obj);
  return (unsigned int)v4;
}
