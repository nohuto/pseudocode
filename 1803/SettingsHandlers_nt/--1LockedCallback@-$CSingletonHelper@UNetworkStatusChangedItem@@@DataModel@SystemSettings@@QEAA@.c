/*
 * XREFs of ??1LockedCallback@?$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18002CD90
 * Callers:
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccessibleAudioControlNotifyType_::_Notify__lambda_e8156cd993b8555cdff37d6792f6ffb1____::_1_::dtor$1 @ 0x18001D339 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--Access_ea_18001D339.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::NarratorSettingNotificationType_&___ptr64_::_Notify__lambda_778b2d31712ec1e1bb94f7a4c8cef0e9____::_1_::dtor$1 @ 0x18002C4C4 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--Narrat_ea_18002C4C4.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_KeyboardSpecificOptionsNotification_::_Notify__lambda_7ec4157358eae680d0d639cfd1c975de____::_1_::dtor$1 @ 0x18003BC7A (_SystemSettings--DataModel--CSingletonHelper_enum_KeyboardSpecificOptionsNotificati_ea_18003BC7A.c)
 *     _SystemSettings::DataModel::CSingletonHelper_NetworkStatusChangedItem_::_Notify__lambda_dba917e0d855763ed58afab41045636e____::_1_::dtor$1 @ 0x1800537E2 (_SystemSettings--DataModel--CSingletonHelper_NetworkStatusChangedItem_--_Notify__la_ea_1800537E2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<NetworkStatusChangedItem>::LockedCallback::~LockedCallback(
        __int64 a1)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(a1 + 8);
}
