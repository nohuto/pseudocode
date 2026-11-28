/*
 * XREFs of ??1CInBoxATRegBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18004F210
 * Callers:
 *     _SystemSettings::DataModel::ColorFilteringActiveSetting::ColorFilteringActiveSetting_::_1_::dtor$3 @ 0x180243AE3 (_SystemSettings--DataModel--ColorFilteringActiveSetting--ColorFilteringActiveSetting_--_1_--dtor.c)
 *     _SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting::CNarratorReadingWithIntentBoolSetting_::_1_::dtor$0 @ 0x1802474F7 (_SystemSettings--DataModel--CNarratorReadingWithIntentBoolSetting--CNarratorReadingWithIntentBoo.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::CInBoxATRegBoolSetting::~CInBoxATRegBoolSetting(
        SystemSettings::DataModel::CInBoxATRegBoolSetting *this)
{
  SystemSettings::DataModel::CInBoxATBoolStateSetting::~CInBoxATBoolStateSetting(this);
}
