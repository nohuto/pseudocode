/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIStoreRequestHelperStatics@Store@Services@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIStoreRequestHelperStatics@Store@Services@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180055D5C
 * Callers:
 *     ?IsPackageAvailableToDownload@CLanguageExperiencePackData@@AEAAJPEBG@Z @ 0x180056F1C (-IsPackageAvailableToDownload@CLanguageExperiencePackData@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Services::Store::IStoreRequestHelperStatics>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return RoGetActivationFactory(a1, &GUID_6ce5e5f9_a0c9_4b2c_96a6_a171c630038d, a2);
}
