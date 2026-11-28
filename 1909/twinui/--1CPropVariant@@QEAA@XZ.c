/*
 * XREFs of ??1CPropVariant@@QEAA@XZ @ 0x18014C3B0
 * Callers:
 *     __lambda_6792f450504df57ffc31c42c7c6e83f0_::operator()_::_1_::dtor$14 @ 0x1800BCE3D (__lambda_6792f450504df57ffc31c42c7c6e83f0_--operator()_--_1_--dtor$14.c)
 *     __lambda_6792f450504df57ffc31c42c7c6e83f0_::operator()_::_1_::dtor$15 @ 0x1800BCE49 (__lambda_6792f450504df57ffc31c42c7c6e83f0_--operator()_--_1_--dtor$15.c)
 *     _GetOriginURLFromExpandoProperties_::_1_::dtor$1 @ 0x18014E251 (_GetOriginURLFromExpandoProperties_--_1_--dtor$1.c)
 *     _GetOriginURLFromExpandoProperties_::_1_::dtor$3 @ 0x18014E269 (_GetOriginURLFromExpandoProperties_--_1_--dtor$3.c)
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetString__tagpropertykey__::_1_::dtor$0 @ 0x18015180F (_CPropertyStoreHelperBase_IPropertyStore_--GetString__tagpropertykey__--_1_--dtor$0.c)
 *     _GetUpdateInformationFromBuffer_::_1_::dtor$6 @ 0x18015AFC2 (_GetUpdateInformationFromBuffer_--_1_--dtor$6.c)
 *     _GetUpdateInformationFromBuffer_::_1_::dtor$7 @ 0x18015AFCE (_GetUpdateInformationFromBuffer_--_1_--dtor$7.c)
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetString__tagpropertykey__::_1_::dtor$0 @ 0x18030AEB4 (_wil--PropertyStoreHelperBase_IPropertyStore_--GetString__tagpropertykey__--_1_--dtor$0.c)
 *     _CAppInstanceFolder::CompareIDs_::_1_::dtor$0 @ 0x18030CA65 (_CAppInstanceFolder--CompareIDs_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::CompareIDs_::_1_::dtor$1 @ 0x18030CA71 (_CAppInstanceFolder--CompareIDs_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::GetDisplayNameOf_::_1_::dtor$1 @ 0x18030D768 (_CAppInstanceFolder--GetDisplayNameOf_--_1_--dtor$1.c)
 *     _CAppInstanceFolder::_GetDelegateItem_::_1_::dtor$0 @ 0x18030F133 (_CAppInstanceFolder--_GetDelegateItem_--_1_--dtor$0.c)
 *     _CGrep::GrepText_::_1_::dtor$0 @ 0x180317666 (_CGrep--GrepText_--_1_--dtor$0.c)
 *     _wil::PropertyStoreHelperBase_INamedPropertyStore_::GetAsBoolWithDefault_unsigned_short_const____::_1_::dtor$0 @ 0x180333BE6 (_wil--PropertyStoreHelperBase_INamedPropertyStore_--GetAsBoolWithDefault_unsigned_short_const___.c)
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetAsBoolWithDefault__tagpropertykey__::_1_::dtor$0 @ 0x180333C80 (_wil--PropertyStoreHelperBase_IPropertyStore_--GetAsBoolWithDefault__tagpropertykey__--_1_--dtor.c)
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetStringVector__tagpropertykey__::_1_::dtor$0 @ 0x1803415D5 (_CPropertyStoreHelperBase_IPropertyStore_--GetStringVector__tagpropertykey__--_1_--dtor$0.c)
 *     _CFilePickerController::ProtectFile_::_1_::dtor$5 @ 0x18034ED1D (_CFilePickerController--ProtectFile_--_1_--dtor$5.c)
 *     _EdpHelpers::ProtectFilesWithFileOperation_::_1_::dtor$0 @ 0x18034EF34 (_EdpHelpers--ProtectFilesWithFileOperation_--_1_--dtor$0.c)
 *     ?_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ @ 0x18041490C (-_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z @ 0x180414FF4 (-_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z.c)
 *     ?Compare@ExtensionCompare@CExtensionList@@QEBAHAEBV?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@0@Z @ 0x18042A7C4 (-Compare@ExtensionCompare@CExtensionList@@QEBAHAEBV-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CPropVariant::~CPropVariant(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
