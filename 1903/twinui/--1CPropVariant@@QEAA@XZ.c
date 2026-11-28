/*
 * XREFs of ??1CPropVariant@@QEAA@XZ @ 0x18014B610
 * Callers:
 *     _GetOriginURLFromExpandoProperties_::_1_::dtor$1 @ 0x18014D481 (_GetOriginURLFromExpandoProperties_--_1_--dtor$1.c)
 *     _GetOriginURLFromExpandoProperties_::_1_::dtor$3 @ 0x18014D499 (_GetOriginURLFromExpandoProperties_--_1_--dtor$3.c)
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetString__tagpropertykey__::_1_::dtor$0 @ 0x180150EA3 (_CPropertyStoreHelperBase_IPropertyStore_--GetString__tagpropertykey__--_1_--dtor$0.c)
 *     _GetUpdateInformationFromBuffer_::_1_::dtor$6 @ 0x18015B892 (_GetUpdateInformationFromBuffer_--_1_--dtor$6.c)
 *     _GetUpdateInformationFromBuffer_::_1_::dtor$7 @ 0x18015B89E (_GetUpdateInformationFromBuffer_--_1_--dtor$7.c)
 *     __lambda_fbc774cffb187dea143ab2e658b7dbf7_::operator()_::_1_::dtor$13 @ 0x180167659 (__lambda_fbc774cffb187dea143ab2e658b7dbf7_--operator()_--_1_--dtor$13.c)
 *     __lambda_fbc774cffb187dea143ab2e658b7dbf7_::operator()_::_1_::dtor$14 @ 0x180167665 (__lambda_fbc774cffb187dea143ab2e658b7dbf7_--operator()_--_1_--dtor$14.c)
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetString__tagpropertykey__::_1_::dtor$0 @ 0x18030BE34 (_wil--PropertyStoreHelperBase_IPropertyStore_--GetString__tagpropertykey__--_1_--dtor$0.c)
 *     _CAppInstanceFolder::CompareIDs_::_1_::dtor$0 @ 0x18030D9D5 (_CAppInstanceFolder--CompareIDs_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::CompareIDs_::_1_::dtor$1 @ 0x18030D9E1 (_CAppInstanceFolder--CompareIDs_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::GetDisplayNameOf_::_1_::dtor$1 @ 0x18030E6D8 (_CAppInstanceFolder--GetDisplayNameOf_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::_GetDelegateItem_::_1_::dtor$0 @ 0x180310093 (_CAppInstanceFolder--_GetDelegateItem_--_1_--dtor$0.c)
 *     _CGrep::GrepText_::_1_::dtor$0 @ 0x1803185A6 (_CGrep--GrepText_--_1_--dtor$0.c)
 *     _wil::PropertyStoreHelperBase_INamedPropertyStore_::GetAsBoolWithDefault_unsigned_short_const____::_1_::dtor$0 @ 0x180334A06 (_wil--PropertyStoreHelperBase_INamedPropertyStore_--GetAsBoolWithDefault_unsigned_short_const___.c)
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetAsBoolWithDefault__tagpropertykey__::_1_::dtor$0 @ 0x180334AA0 (_wil--PropertyStoreHelperBase_IPropertyStore_--GetAsBoolWithDefault__tagpropertykey__--_1_--dtor.c)
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetStringVector__tagpropertykey__::_1_::dtor$0 @ 0x180342465 (_CPropertyStoreHelperBase_IPropertyStore_--GetStringVector__tagpropertykey__--_1_--dtor$0.c)
 *     _CFilePickerController::ProtectFile_::_1_::dtor$5 @ 0x18034FB8D (_CFilePickerController--ProtectFile_--_1_--dtor$5.c)
 *     _EdpHelpers::ProtectFilesWithFileOperation_::_1_::dtor$0 @ 0x18034FDA4 (_EdpHelpers--ProtectFilesWithFileOperation_--_1_--dtor$0.c)
 *     ?_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ @ 0x18040F71C (-_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z @ 0x18040FE04 (-_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z.c)
 *     ?Compare@ExtensionCompare@CExtensionList@@QEBAHAEBV?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@0@Z @ 0x180425574 (-Compare@ExtensionCompare@CExtensionList@@QEBAHAEBV-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CPropVariant::~CPropVariant(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
