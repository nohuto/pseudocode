/*
 * XREFs of ??1MbnSimPinEventData@DataModel@SystemSettings@@QEAA@XZ @ 0x18010360C
 * Callers:
 *     _SystemSettings::DataModel::CMbnPinSetting::HandleNotification_::_1_::dtor$0 @ 0x180104FE1 (_SystemSettings--DataModel--CMbnPinSetting--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CMbnUnblockPinError::HandleNotification_::_1_::dtor$0 @ 0x18010515E (_SystemSettings--DataModel--CMbnUnblockPinError--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CMbnUnblockPinSetting::HandleNotification_::_1_::dtor$0 @ 0x180105238 (_SystemSettings--DataModel--CMbnUnblockPinSetting--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CSubsidyUnlockSetting::HandleNotification_::_1_::dtor$0 @ 0x180105536 (_SystemSettings--DataModel--CSubsidyUnlockSetting--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CSimPinEventListener::OnPinListAvailable_::_1_::dtor$0 @ 0x180111820 (_SystemSettings--DataModel--CSimPinEventListener--OnPinListAvailable_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CSimPinEventListener::_CreateEventDataAndNotify_::_1_::dtor$0 @ 0x180111F9A (_SystemSettings--DataModel--CSimPinEventListener--_CreateEventDataAndNotify_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::MbnSimPinEventData::~MbnSimPinEventData(
        SystemSettings::DataModel::MbnSimPinEventData *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
}
