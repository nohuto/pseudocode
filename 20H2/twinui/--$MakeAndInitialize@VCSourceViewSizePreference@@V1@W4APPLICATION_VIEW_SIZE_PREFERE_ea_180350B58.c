/*
 * XREFs of ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@@012@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEBG$$QEAPEAUHWND__@@@Z @ 0x180350B58
 * Callers:
 *     ?_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ @ 0x180352378 (-_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ.c)
 *     ?_LaunchRateAndReview@SettingsController@@AEAAXXZ @ 0x180352438 (-_LaunchRateAndReview@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const *,HWND__ *>(
        __int64 *a1,
        unsigned int *a2,
        _QWORD *a3,
        __int64 *a4)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const *,HWND__ *>(
           a1,
           a2,
           a3,
           a4);
}
