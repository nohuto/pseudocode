/*
 * XREFs of ??1CPropVariant@@QEAA@XZ @ 0x18003F3F4
 * Callers:
 *     _SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDeviceFriendlyNameFromId_::_1_::dtor$4 @ 0x180041B02 (_SystemSettings--DataModel--CNarratorAudioChannelSetting--GetDeviceFriendlyNameFrom_ea_180041B02.c)
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetString__tagpropertykey__::_1_::dtor$0 @ 0x180112873 (_CPropertyStoreHelperBase_IPropertyStore_--GetString__tagpropertykey__--_1_--dtor$0.c)
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetBoolean__tagpropertykey__::_1_::dtor$0 @ 0x180148752 (_wil--PropertyStoreHelperBase_IPropertyStore_--GetBoolean__tagpropertykey__--_1_--dtor$0.c)
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetUInt32__tagpropertykey__::_1_::dtor$0 @ 0x1801A0069 (_CPropertyStoreHelperBase_IPropertyStore_--GetUInt32__tagpropertykey__--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CPropVariant::~CPropVariant(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
