/*
 * XREFs of ??1MbnSimPinEventData@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E6C24
 * Callers:
 *     _SystemSettings::DataModel::CMbnPinSetting::HandleNotification_::_1_::dtor$0 @ 0x1800E86B1 (_SystemSettings--DataModel--CMbnPinSetting--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CMbnUnblockPinError::HandleNotification_::_1_::dtor$0 @ 0x1800E882E (_SystemSettings--DataModel--CMbnUnblockPinError--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CMbnUnblockPinSetting::HandleNotification_::_1_::dtor$0 @ 0x1800E8908 (_SystemSettings--DataModel--CMbnUnblockPinSetting--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CSubsidyUnlockSetting::HandleNotification_::_1_::dtor$0 @ 0x1800E8BFF (_SystemSettings--DataModel--CSubsidyUnlockSetting--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CSimPinEventListener::OnPinListAvailable_::_1_::dtor$0 @ 0x1800F4EB0 (_SystemSettings--DataModel--CSimPinEventListener--OnPinListAvailable_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CSimPinEventListener::_CreateEventDataAndNotify_::_1_::dtor$0 @ 0x1800F562A (_SystemSettings--DataModel--CSimPinEventListener--_CreateEventDataAndNotify_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::MbnSimPinEventData::~MbnSimPinEventData(
        SystemSettings::DataModel::MbnSimPinEventData *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
}
