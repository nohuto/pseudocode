/*
 * XREFs of ??1CInBoxATRegBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D59B8
 * Callers:
 *     _SystemSettings::DataModel::ColorFilteringActiveSetting::ColorFilteringActiveSetting_::_1_::dtor$1 @ 0x180032942 (_SystemSettings--DataModel--ColorFilteringActiveSetting--ColorFilteringActiveSettin_ea_180032942.c)
 *     _SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting::CNarratorReadingWithIntentBoolSetting_::_1_::dtor$0 @ 0x18003F1E1 (_SystemSettings--DataModel--CNarratorReadingWithIntentBoolSetting--CNarratorReadingWithIntentBoo.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::CInBoxATRegBoolSetting::~CInBoxATRegBoolSetting(
        SystemSettings::DataModel::CInBoxATRegBoolSetting *this)
{
  SystemSettings::DataModel::CInBoxATBoolStateSetting::~CInBoxATBoolStateSetting(this);
}
