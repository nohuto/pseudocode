/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803676C0
 * Callers:
 *     ?GenerateAppLogoFromAppId@@YAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x180367A1C (-GenerateAppLogoFromAppId@@YAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@.c)
 *     ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18036836C (-MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@.c)
 *     ?Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationModel@Windows@@@Z @ 0x180433A40 (-Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationMo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStreamReferenceStatics>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return RoGetActivationFactory(a1, &GUID_857309dc_3fbf_4e7d_986f_ef3b1a07a964, a2);
}
