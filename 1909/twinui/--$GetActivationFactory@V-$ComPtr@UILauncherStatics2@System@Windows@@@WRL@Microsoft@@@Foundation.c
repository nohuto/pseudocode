/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A93AC
 * Callers:
 *     ?NotifyGameBarToUpdateKGL@BroadcastDVRComponent@@AEAAJXZ @ 0x1800A8EA0 (-NotifyGameBarToUpdateKGL@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z @ 0x1800C5B4C (-LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z.c)
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x1803EDA30 (-AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows.c)
 *     ?DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0@Z @ 0x180450268 (-DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Int_ea_180450268.c)
 *     _anonymous_namespace_::LaunchUriWithDataAsyncHelper @ 0x18045092C (_anonymous_namespace_--LaunchUriWithDataAsyncHelper.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics2>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return RoGetActivationFactory(a1, &GUID_59ba2fbb_24cb_4c02_a4c4_8294569d54f1, a2);
}
