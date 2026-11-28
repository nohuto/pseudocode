/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIPackagedUnifiedTileIdentifierFactory@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackagedUnifiedTileIdentifierFactory@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180064D24
 * Callers:
 *     ?IsStartMenuApplication@CApplicationPreLaunch@@AEAAJPEBGPEAK@Z @ 0x180064950 (-IsStartMenuApplication@CApplicationPreLaunch@@AEAAJPEBGPEAK@Z.c)
 *     ?GetAppProperties@WindowsTip@UI@Internal@Windows@@YAJPEBGPEAPEAG11@Z @ 0x1803CF418 (-GetAppProperties@WindowsTip@UI@Internal@Windows@@YAJPEBGPEAPEAG11@Z.c)
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x1803E88D0 (-AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifierFactory>>(
        HSTRING__ *activatableClassId,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifierFactory> > factory)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)factory.ptr_);
  return RoGetActivationFactory(activatableClassId, &GUID_ec3e7864_aaab_4367_9c63_94d289545500, factory.ptr_);
}
