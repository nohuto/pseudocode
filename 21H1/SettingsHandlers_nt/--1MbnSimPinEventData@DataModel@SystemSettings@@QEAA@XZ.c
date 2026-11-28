/*
 * XREFs of ??1MbnSimPinEventData@DataModel@SystemSettings@@QEAA@XZ @ 0x18009D888
 * Callers:
 *     _SystemSettings::DataModel::CSubsidyUnlockSetting::HandleNotification_::_1_::dtor$0 @ 0x1802458A7 (_SystemSettings--DataModel--CSubsidyUnlockSetting--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CMbnPinSetting::HandleNotification_::_1_::dtor$0 @ 0x1802458EF (_SystemSettings--DataModel--CMbnPinSetting--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CSimPinEventListener::_CreateEventDataAndNotify_::_1_::dtor$0 @ 0x18024627A (_SystemSettings--DataModel--CSimPinEventListener--_CreateEventDataAndNotify_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::MbnSimPinEventData::~MbnSimPinEventData(
        SystemSettings::DataModel::MbnSimPinEventData *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 5);
  if ( v2 )
  {
    *((_QWORD *)this + 5) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
