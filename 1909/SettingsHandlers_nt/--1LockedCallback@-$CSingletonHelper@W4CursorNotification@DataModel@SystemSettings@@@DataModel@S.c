/*
 * XREFs of ??1LockedCallback@?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F1F8
 * Callers:
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccessibleAudioControlNotifyType_::_Notify__lambda_e8156cd993b8555cdff37d6792f6ffb1____::_1_::dtor$1 @ 0x18001EDBF (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--Access_ea_18001EDBF.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::CursorNotification_::_Notify__lambda_3425c5e4ad3e9ede90a2b1e9447f268a____::_1_::dtor$1 @ 0x180039750 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--Cursor_ea_180039750.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::NarratorSettingNotificationType_&_::_Notify__lambda_778b2d31712ec1e1bb94f7a4c8cef0e9____::_1_::dtor$1 @ 0x18003E3B2 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--Narrat_ea_18003E3B2.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::NarratorKeyboardLayoutNotificationType_&_::_Notify__lambda_ecaf91f02f7d3d33108fb4169de4f364____::_1_::dtor$1 @ 0x18003E516 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--Narrat_ea_18003E516.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_KeyboardSpecificOptionsNotification_::_Notify__lambda_7ec4157358eae680d0d639cfd1c975de____::_1_::dtor$1 @ 0x180054698 (_SystemSettings--DataModel--CSingletonHelper_enum_KeyboardSpecificOptionsNotificati_ea_180054698.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::StickerGalleryOperation_::_Notify__lambda_e526f314b95cfc2bfc73f957b8b2f612____::_1_::dtor$1 @ 0x1800549A4 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--Sticke_ea_1800549A4.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::Speech::AddVoicesNotificationData_::_Notify__lambda_61dcdb0095bc5050071d8fcf45985aff____::_1_::dtor$1 @ 0x180058913 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--Speech--AddVoicesNotif_ea_180058913.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::LockedCallback::~LockedCallback(
        __int64 a1)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = *(RTL_SRWLOCK **)(a1 + 8);
  if ( v1 )
    ReleaseSRWLockShared(v1);
}
