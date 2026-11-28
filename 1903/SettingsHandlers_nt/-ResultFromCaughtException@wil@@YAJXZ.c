/*
 * XREFs of ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800B06D0
 * Callers:
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::Speech::AddVoicesNotificationData_::_Initialization_::_1_::catch$2 @ 0x180020AD0 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--Speech--AddVoicesNotif_ea_180020AD0.c)
 *     _wil::ResultFromException__lambda_ee07155c43ea4e9f2bc9c10769ab8655____::_1_::catch$1 @ 0x18004A1B1 (_wil--ResultFromException__lambda_ee07155c43ea4e9f2bc9c10769ab8655____--_1_--catch$1.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::StickerGalleryOperation_::_Initialization_::_1_::catch$2 @ 0x180051894 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--Sticke_ea_180051894.c)
 *     _SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Initialization_::_1_::catch$2 @ 0x1800A67C2 (_SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Initialization_--_1_--catch$2.c)
 *     _SystemSettings::DataModel::CSettingBase::_NotifySyncService_::_1_::catch$8 @ 0x1800B12AA (_SystemSettings--DataModel--CSettingBase--_NotifySyncService_--_1_--catch$8.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccountImageEvent_::_Initialization_::_1_::catch$2 @ 0x1800CB619 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--Accoun_ea_1800CB619.c)
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x1800D2FD4 (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::_Initialization_::_1_::catch$2 @ 0x1800FFFA9 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettin_ea_1800FFFA9.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::CorpDeviceNotification_::_Initialization_::_1_::catch$2 @ 0x1801860E1 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--CorpDeviceN_ea_1801860E1.c)
 *     _CWcmListener::_AddNetworkInterfaceMapEntry_::_1_::catch$10 @ 0x1801FE839 (_CWcmListener--_AddNetworkInterfaceMapEntry_--_1_--catch$10.c)
 *     _CWcmListener::_EnqueueWnfNotificationForWcmInterfaceChange_::_1_::catch$3 @ 0x1801FEDE1 (_CWcmListener--_EnqueueWnfNotificationForWcmInterfaceChange_--_1_--catch$3.c)
 *     _CWcmListener::_QueueEvent_::_1_::catch$1 @ 0x1801FFEE2 (_CWcmListener--_QueueEvent_--_1_--catch$1.c)
 *     _CWcmListener::_UpdateNetworkInterfaceMapEntry_::_1_::catch$2 @ 0x180200BFB (_CWcmListener--_UpdateNetworkInterfaceMapEntry_--_1_--catch$2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800B0D64 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
    wil::details::in1diag3::FailFast_Hr(retaddr, (void *)0x940, (unsigned int)"wil", (const char *)0x8007023ELL, v2);
    __debugbreak();
  }
  return result;
}
