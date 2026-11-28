/*
 * XREFs of ??1CPropVariant@@QEAA@XZ @ 0x1800795DC
 * Callers:
 *     _SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDeviceFriendlyNameFromId_::_1_::dtor$4 @ 0x180243254 (_SystemSettings--DataModel--CNarratorAudioChannelSetting--GetDeviceFriendlyNameFrom_ea_180243254.c)
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetUInt32__tagpropertykey__::_1_::dtor$0 @ 0x1802464B4 (_CPropertyStoreHelperBase_IPropertyStore_--GetUInt32__tagpropertykey__--_1_--dtor$0.c)
 *     _CreateScopeFromLibraryDescription_::_1_::dtor$1 @ 0x18024BB8A (_CreateScopeFromLibraryDescription_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CPropVariant::~CPropVariant(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
