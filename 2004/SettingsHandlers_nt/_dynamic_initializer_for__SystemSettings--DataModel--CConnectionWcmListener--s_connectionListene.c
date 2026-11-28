/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener__ @ 0x180005C60
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateRehashThresholds@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@AEAAXXZ @ 0x1800AB924 (-UpdateRehashThresholds@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTrait.c)
 */

int dynamic_initializer_for__SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener__()
{
  InitializeCriticalSectionEx(&stru_1803938F0, 0, 0);
  dword_180393918 = 0;
  InitializeCriticalSectionEx(&stru_180393920, 0, 0);
  qword_180393948 = 0LL;
  qword_180393958 = 0LL;
  qword_180393978 = 0LL;
  qword_1803938E0 = (__int64)&qword_1803938D8;
  qword_1803938D8 = (__int64)&qword_1803938D8;
  SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener = &SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>'};
  qword_180393968 = (__int64)&SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `IWcmListenerEvents'};
  qword_180393970 = (__int64)&SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `IWcmTetheringEvents'};
  byte_180393950 = 0;
  dword_180393960 = -2147418113;
  InitializeCriticalSectionEx(&stru_180393980, 0, 0);
  qword_1803939A8 = 0LL;
  qword_1803939B0 = 0LL;
  qword_1803939D0 = 0LL;
  dword_1803939D8 = 0;
  dword_1803939BC = LODWORD(FLOAT_0_75);
  xmmword_1803939E0 = 0LL;
  dword_1803939C0 = LODWORD(FLOAT_0_25);
  dword_1803939C4 = LODWORD(FLOAT_2_25);
  dword_1803939B8 = 17;
  qword_1803939C8 = 0xFFFFFFFFLL;
  dword_1803939DC = 10;
  ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::UpdateRehashThresholds(&qword_1803939A8);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener__);
}
