/*
 * XREFs of ??$ActivateInstance@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18031D730
 * Callers:
 *     ?_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x180320638 (-_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z.c)
 *     ?get_UICommand@CItemCommandBase@@UEAAJPEAPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x180538130 (-get_UICommand@CItemCommandBase@@UEAAJPEAPEAUIUICommand@Popups@UI@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  return Windows::Foundation::ActivateInstance<Windows::UI::Popups::IUICommand>(a1, a2);
}
