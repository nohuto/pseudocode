/*
 * XREFs of ??1CInBoxATRegBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180050310
 * Callers:
 *     _SystemSettings::DataModel::ColorFilteringActiveSetting::ColorFilteringActiveSetting_::_1_::dtor$3 @ 0x1802414F4 (_SystemSettings--DataModel--ColorFilteringActiveSetting--ColorFilteringActiveSetting_--_1_--dtor.c)
 *     _SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting::CNarratorReadingWithIntentBoolSetting_::_1_::dtor$0 @ 0x180244EB9 (_SystemSettings--DataModel--CNarratorReadingWithIntentBoolSetting--CNarratorReadingWithIntentBoo.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::CInBoxATRegBoolSetting::~CInBoxATRegBoolSetting(
        SystemSettings::DataModel::CInBoxATRegBoolSetting *this)
{
  SystemSettings::DataModel::CInBoxATBoolStateSetting::~CInBoxATBoolStateSetting(this);
}
