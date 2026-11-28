/*
 * XREFs of ??1CPropVariant@@QEAA@XZ @ 0x1800304E8
 * Callers:
 *     _SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDeviceFriendlyNameFromId_::_1_::dtor$4 @ 0x180031F12 (_SystemSettings--DataModel--CNarratorAudioChannelSetting--GetDeviceFriendlyNameFrom_ea_180031F12.c)
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetString__tagpropertykey__::_1_::dtor$0 @ 0x1800F5F13 (_CPropertyStoreHelperBase_IPropertyStore_--GetString__tagpropertykey__--_1_--dtor$0.c)
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetBoolean__tagpropertykey__::_1_::dtor$0 @ 0x180170752 (_wil--PropertyStoreHelperBase_IPropertyStore_--GetBoolean__tagpropertykey__--_1_--dtor$0.c)
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetUInt32__tagpropertykey__::_1_::dtor$0 @ 0x1801CBD79 (_CPropertyStoreHelperBase_IPropertyStore_--GetUInt32__tagpropertykey__--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CPropVariant::~CPropVariant(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
