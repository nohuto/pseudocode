/*
 * XREFs of ??1LockedCallback@?$CSingletonHelper@W4StickerGalleryOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001E62C
 * Callers:
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccessibleAudioControlNotifyType_::_Notify__lambda_e8156cd993b8555cdff37d6792f6ffb1____::_1_::dtor$1 @ 0x18001E1F3 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--Access_ea_18001E1F3.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::NarratorSettingNotificationType_&___ptr64_::_Notify__lambda_778b2d31712ec1e1bb94f7a4c8cef0e9____::_1_::dtor$1 @ 0x18002F9F6 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--Narrat_ea_18002F9F6.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::NarratorKeyboardLayoutNotificationType_&___ptr64_::_Notify__lambda_ecaf91f02f7d3d33108fb4169de4f364____::_1_::dtor$1 @ 0x18002FB5A (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--Narrat_ea_18002FB5A.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_KeyboardSpecificOptionsNotification_::_Notify__lambda_7ec4157358eae680d0d639cfd1c975de____::_1_::dtor$1 @ 0x180043144 (_SystemSettings--DataModel--CSingletonHelper_enum_KeyboardSpecificOptionsNotificati_ea_180043144.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::StickerGalleryOperation_::_Notify__lambda_e526f314b95cfc2bfc73f957b8b2f612____::_1_::dtor$1 @ 0x180043450 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--Sticke_ea_180043450.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::StickerGalleryOperation>::LockedCallback::~LockedCallback(
        __int64 a1)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = *(RTL_SRWLOCK **)(a1 + 8);
  if ( v1 )
    ReleaseSRWLockShared(v1);
}
