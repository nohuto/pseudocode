/*
 * XREFs of _dynamic_atexit_destructor_for__SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener__ @ 0x18025AB50
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAAXXZ @ 0x1800A95AC (-RemoveAll@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDI.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

int dynamic_atexit_destructor_for__SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener__()
{
  ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::RemoveAll((__int64)&qword_180392968);
  DeleteCriticalSection(&stru_180392940);
  if ( qword_180392938 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180392938 + 16LL))(qword_180392938);
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)&SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener);
}
