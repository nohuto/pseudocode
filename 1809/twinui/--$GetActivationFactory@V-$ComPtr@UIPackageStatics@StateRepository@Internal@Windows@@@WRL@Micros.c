/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180046BE0
 * Callers:
 *     ?PackageContainsCentennialApp@CApplicationPreLaunch@@AEAAJPEBGPEAH@Z @ 0x180046C24 (-PackageContainsCentennialApp@CApplicationPreLaunch@@AEAAJPEBGPEAH@Z.c)
 *     ?GetManifestedExecutable@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x1801700F8 (-GetManifestedExecutable@ApplicationIdentityInfo@@QEBA-AVHString@Wrappers@WRL@Microsoft@@XZ.c)
 *     ?Init@SessionInfoItem@GamingAudio@@QEAAJPEAVAppList@2@AEBV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z @ 0x180241FA8 (-Init@SessionInfoItem@GamingAudio@@QEAAJPEAVAppList@2@AEBV-$ComPtr@UIAudioSessionControl2@@@WRL@.c)
 *     ?TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YAJPEBG0@Z @ 0x18034EC5C (-TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YAJPEBG0.c)
 *     TileIconLoader::TryGetSinglePackageFullNameInPackageFamily @ 0x1803FC7C0 (TileIconLoader--TryGetSinglePackageFullNameInPackageFamily.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return RoGetActivationFactory(a1, &GUID_bb7966ba_e363_4f5d_b1bf_901fabfb603b, a2);
}
