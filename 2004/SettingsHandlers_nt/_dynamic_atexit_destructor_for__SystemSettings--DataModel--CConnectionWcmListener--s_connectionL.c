/*
 * XREFs of _dynamic_atexit_destructor_for__SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener__ @ 0x18025C5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAAXXZ @ 0x1800AAF1C (-RemoveAll@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDI.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

int dynamic_atexit_destructor_for__SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener__()
{
  ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::RemoveAll((__int64)&qword_1803939A8);
  DeleteCriticalSection(&stru_180393980);
  if ( qword_180393978 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180393978 + 16LL))(qword_180393978);
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)&SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener);
}
