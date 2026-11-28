/*
 * XREFs of ??1CPropVariant@@QEAA@XZ @ 0x18015AFF8
 * Callers:
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForShellObject_::_1_::dtor$3 @ 0x1800D8768 (_Windows--Internal--UI--StartScreen--JumpListBrokered--CreateJumpListItemForShellObject_--_1_--d.c)
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForArguments_::_1_::dtor$18 @ 0x1800D8960 (_Windows--Internal--UI--StartScreen--JumpListBrokered--CreateJumpListItemForArgumen_ea_1800D8960.c)
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetAsString__tagpropertykey__::_1_::dtor$0 @ 0x18026FB15 (_wil--PropertyStoreHelperBase_IPropertyStore_--GetAsString__tagpropertykey__--_1_--dtor$0.c)
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetString__tagpropertykey__::_1_::dtor$0 @ 0x1802D9960 (_wil--PropertyStoreHelperBase_IPropertyStore_--GetString__tagpropertykey__--_1_--dtor$0.c)
 *     _wil::PropertyStoreHelperBase_INamedPropertyStore_::GetAsBoolWithDefault_unsigned_short_const____::_1_::dtor$0 @ 0x180302EF7 (_wil--PropertyStoreHelperBase_INamedPropertyStore_--GetAsBoolWithDefault_unsigned_short_const___.c)
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetAsBoolWithDefault__tagpropertykey__::_1_::dtor$0 @ 0x180302F95 (_wil--PropertyStoreHelperBase_IPropertyStore_--GetAsBoolWithDefault__tagpropertykey__--_1_--dtor.c)
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetStringVector__tagpropertykey__::_1_::dtor$0 @ 0x1803120DE (_CPropertyStoreHelperBase_IPropertyStore_--GetStringVector__tagpropertykey__--_1_--dtor$0.c)
 *     _CFilePickerController::ProtectFile_::_1_::dtor$5 @ 0x18031F8A9 (_CFilePickerController--ProtectFile_--_1_--dtor$5.c)
 *     _EdpHelpers::ProtectFilesWithFileOperation_::_1_::dtor$0 @ 0x18031FAC1 (_EdpHelpers--ProtectFilesWithFileOperation_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CPropVariant::~CPropVariant(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
