/*
 * XREFs of ?ResultFromCaughtException@wil@@YAJXZ @ 0x180096B30
 * Callers:
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::NarratorSettingNotificationType_&___ptr64_::_Initialization_::_1_::catch$2 @ 0x180020040 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--Narrat_ea_180020040.c)
 *     _wil::ResultFromException__lambda_7c2c2b29fd7c36a4aeec8de3edd30c56____::_1_::catch$1 @ 0x1800390E1 (_wil--ResultFromException__lambda_7c2c2b29fd7c36a4aeec8de3edd30c56____--_1_--catch$1.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::StickerGalleryOperation_::_Initialization_::_1_::catch$2 @ 0x1800407D0 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--Sticke_ea_1800407D0.c)
 *     _SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Initialization_::_1_::catch$2 @ 0x18008CC2C (_SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Initialization_--_1_--catch$2.c)
 *     _SystemSettings::DataModel::CSettingBase::_NotifySyncService_::_1_::catch$8 @ 0x18009772A (_SystemSettings--DataModel--CSettingBase--_NotifySyncService_--_1_--catch$8.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64_::_Initialization_::_1_::catch$2 @ 0x1800B251D (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettin_ea_1800B251D.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Initialization_::_1_::catch$2 @ 0x1800E3F65 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--ContinuumSetting-_ea_1800E3F65.c)
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x180115F1C (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::CorpDeviceNotification_::_Initialization_::_1_::catch$2 @ 0x1801B2125 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--CorpDeviceN_ea_1801B2125.c)
 *     _ImePrivateMode::IsExplicitPrivateModeEnabled_::_1_::catch$0 @ 0x18022AE92 (_ImePrivateMode--IsExplicitPrivateModeEnabled_--_1_--catch$0.c)
 *     _CWcmListener::_AddNetworkInterfaceMapEntry_::_1_::catch$10 @ 0x18022CC4D (_CWcmListener--_AddNetworkInterfaceMapEntry_--_1_--catch$10.c)
 *     _CWcmListener::_EnqueueWnfNotificationForWcmInterfaceChange_::_1_::catch$3 @ 0x18022D1F7 (_CWcmListener--_EnqueueWnfNotificationForWcmInterfaceChange_--_1_--catch$3.c)
 *     _CWcmListener::_QueueEvent_::_1_::catch$1 @ 0x18022E2FE (_CWcmListener--_QueueEvent_--_1_--catch$1.c)
 *     _CWcmListener::_UpdateNetworkInterfaceMapEntry_::_1_::catch$2 @ 0x18022F04A (_CWcmListener--_UpdateNetworkInterfaceMapEntry_--_1_--catch$2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800971E4 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::ResultFromCaughtException(wil *this)
{
  __int64 result; // rax
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  if ( !g_pfnResultFromCaughtExceptionInternal
    || (result = g_pfnResultFromCaughtExceptionInternal(0LL, 0LL, &v4), (int)result >= 0) )
  {
    wil::details::in1diag3::FailFast_Hr(retaddr, (void *)0xABE, (unsigned int)"wil", (const char *)0x8007023ELL, v2);
    __debugbreak();
  }
  return result;
}
