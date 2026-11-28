/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIStoreContextStatics@Store@Services@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIStoreContextStatics@Store@Services@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180055D24
 * Callers:
 *     ?IsPackageAvailableToDownload@CLanguageExperiencePackData@@AEAAJPEBG@Z @ 0x180056F1C (-IsPackageAvailableToDownload@CLanguageExperiencePackData@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Services::Store::IStoreContextStatics>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return RoGetActivationFactory(a1, &GUID_9c06ee5f_15c0_4e72_9330_d6191cebd19c, a2);
}
