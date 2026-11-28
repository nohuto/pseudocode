/*
 * XREFs of ??1CComPropVariant@@QEAA@XZ @ 0x1802DA35C
 * Callers:
 *     _CAppInstanceFolder::CompareIDs_::_1_::dtor$0 @ 0x1802DB666 (_CAppInstanceFolder--CompareIDs_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::CompareIDs_::_1_::dtor$1 @ 0x1802DB672 (_CAppInstanceFolder--CompareIDs_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::GetDisplayNameOf_::_1_::dtor$1 @ 0x1802DC368 (_CAppInstanceFolder--GetDisplayNameOf_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::_GetDelegateItem_::_1_::dtor$0 @ 0x1802DDFC1 (_CAppInstanceFolder--_GetDelegateItem_--_1_--dtor$0.c)
 *     _CGrep::GrepText_::_1_::dtor$0 @ 0x1802E695B (_CGrep--GrepText_--_1_--dtor$0.c)
 *     ?_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ @ 0x1803DBA84 (-_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z @ 0x1803DC16C (-_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z.c)
 *     ?Compare@ExtensionCompare@CExtensionList@@QEBAHAEBV?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@0@Z @ 0x1803F0534 (-Compare@ExtensionCompare@CExtensionList@@QEBAHAEBV-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@.c)
 * Callees:
 *     <none>
 */

void __fastcall CComPropVariant::~CComPropVariant(PROPVARIANT *this)
{
  PropVariantClear(this);
}
