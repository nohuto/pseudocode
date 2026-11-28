/*
 * XREFs of ?TakeSharableScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAPEAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803E9860
 * Callers:
 *     ?_TakeScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x18030A5A4 (-_TakeScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180006DB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCScreenshotDataProviderHandler@@UIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@V?$CAutoHandle@PEAUHBITMAP__@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@$$QEAV?$CAutoHandle@PEAUHBITMAP__@@@@@Z @ 0x1803E7870 (--$MakeAndInitialize@VCScreenshotDataProviderHandler@@UIDataProviderHandler@DataTransfer@Applica.c)
 *     ?_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x1803EA5FC (-_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CScreenShooter::TakeSharableScreenshot(
        HWND a1,
        struct Windows::ApplicationModel::DataTransfer::IDataProviderHandler **a2)
{
  HWND v3; // r8
  int v4; // ebx
  struct Windows::ApplicationModel::DataTransfer::IDataProviderHandler *v5; // rax
  struct Windows::ApplicationModel::DataTransfer::IDataProviderHandler *v7; // [rsp+38h] [rbp+10h] BYREF
  HGDIOBJ ho; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&ho);
  v4 = CScreenShooter::_TakeScreenshot(v3, (HBITMAP *)&ho);
  if ( v4 >= 0 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    v4 = Microsoft::WRL::Details::MakeAndInitialize<CScreenshotDataProviderHandler,Windows::ApplicationModel::DataTransfer::IDataProviderHandler,CAutoHandle<HBITMAP__ *>>(
           &v7,
           (__int64)&ho);
    if ( v4 >= 0 )
    {
      v5 = v7;
      v7 = 0LL;
      *a2 = v5;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
  if ( ho )
    DeleteObject(ho);
  return (unsigned int)v4;
}
