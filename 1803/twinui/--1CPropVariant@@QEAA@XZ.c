/*
 * XREFs of ??1CPropVariant@@QEAA@XZ @ 0x180093068
 * Callers:
 *     _GetOriginURLFromExpandoProperties_::_1_::dtor$1 @ 0x1800D589B (_GetOriginURLFromExpandoProperties_--_1_--dtor$1.c)
 *     _GetOriginURLFromExpandoProperties_::_1_::dtor$3 @ 0x1800D58B3 (_GetOriginURLFromExpandoProperties_--_1_--dtor$3.c)
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetString__tagpropertykey__::_1_::dtor$0 @ 0x1800D8B01 (_CPropertyStoreHelperBase_IPropertyStore_--GetString__tagpropertykey__--_1_--dtor$0.c)
 *     _GetUpdateInformationFromBuffer_::_1_::dtor$6 @ 0x1800E4728 (_GetUpdateInformationFromBuffer_--_1_--dtor$6.c)
 *     _GetUpdateInformationFromBuffer_::_1_::dtor$7 @ 0x1800E4734 (_GetUpdateInformationFromBuffer_--_1_--dtor$7.c)
 *     __lambda_c60bd9c23b79e0c1bec91748f074bc9d_::operator()_::_1_::dtor$13 @ 0x1800F1E55 (__lambda_c60bd9c23b79e0c1bec91748f074bc9d_--operator()_--_1_--dtor$13.c)
 *     __lambda_c60bd9c23b79e0c1bec91748f074bc9d_::operator()_::_1_::dtor$14 @ 0x1800F1E61 (__lambda_c60bd9c23b79e0c1bec91748f074bc9d_--operator()_--_1_--dtor$14.c)
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetString__tagpropertykey__::_1_::dtor$0 @ 0x1802861B8 (_wil--PropertyStoreHelperBase_IPropertyStore_--GetString__tagpropertykey__--_1_--dtor$0.c)
 *     _CAppInstanceFolder::CompareIDs_::_1_::dtor$0 @ 0x180287955 (_CAppInstanceFolder--CompareIDs_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::CompareIDs_::_1_::dtor$1 @ 0x180287961 (_CAppInstanceFolder--CompareIDs_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::GetDisplayNameOf_::_1_::dtor$1 @ 0x1802885B5 (_CAppInstanceFolder--GetDisplayNameOf_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::_GetDelegateItem_::_1_::dtor$0 @ 0x180289B55 (_CAppInstanceFolder--_GetDelegateItem_--_1_--dtor$0.c)
 *     _CGrep::GrepText_::_1_::dtor$0 @ 0x1802914C6 (_CGrep--GrepText_--_1_--dtor$0.c)
 *     _wil::PropertyStoreHelperBase_INamedPropertyStore_::GetAsBoolWithDefault_unsigned_short_const_____ptr64__::_1_::dtor$0 @ 0x1802AC5E8 (_wil--PropertyStoreHelperBase_INamedPropertyStore_--GetAsBoolWithDefault_unsigned_short_const___.c)
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetAsBoolWithDefault__tagpropertykey__::_1_::dtor$0 @ 0x1802AC676 (_wil--PropertyStoreHelperBase_IPropertyStore_--GetAsBoolWithDefault__tagpropertykey__--_1_--dtor.c)
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetStringVector__tagpropertykey__::_1_::dtor$0 @ 0x1802B991D (_CPropertyStoreHelperBase_IPropertyStore_--GetStringVector__tagpropertykey__--_1_--dtor$0.c)
 *     _CFilePickerController::ProtectFile_::_1_::dtor$5 @ 0x1802C6203 (_CFilePickerController--ProtectFile_--_1_--dtor$5.c)
 *     _EdpHelpers::ProtectFilesWithFileOperation_::_1_::dtor$0 @ 0x1802C6402 (_EdpHelpers--ProtectFilesWithFileOperation_--_1_--dtor$0.c)
 *     ?_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ @ 0x1803A8D50 (-_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z @ 0x1803A93FC (-_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z.c)
 *     ?Compare@ExtensionCompare@CExtensionList@@QEBAHAEBV?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@0@Z @ 0x1803BED1C (-Compare@ExtensionCompare@CExtensionList@@QEBAHAEBV-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CPropVariant::~CPropVariant(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
