/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener__ @ 0x180005C50
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateRehashThresholds@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@AEAAXXZ @ 0x1800AB484 (-UpdateRehashThresholds@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTrait.c)
 */

int dynamic_initializer_for__SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener__()
{
  InitializeCriticalSectionEx(&stru_180398A20, 0, 0);
  dword_180398A48 = 0;
  InitializeCriticalSectionEx(&stru_180398A50, 0, 0);
  qword_180398A78 = 0LL;
  qword_180398A88 = 0LL;
  qword_180398AA8 = 0LL;
  qword_180398A10 = (__int64)&qword_180398A08;
  qword_180398A08 = (__int64)&qword_180398A08;
  SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener = &SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>'};
  qword_180398A98 = (__int64)&SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `IWcmListenerEvents'};
  qword_180398AA0 = (__int64)&SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `IWcmTetheringEvents'};
  byte_180398A80 = 0;
  dword_180398A90 = -2147418113;
  InitializeCriticalSectionEx(&stru_180398AB0, 0, 0);
  qword_180398AD8 = 0LL;
  qword_180398AE0 = 0LL;
  qword_180398B00 = 0LL;
  dword_180398B08 = 0;
  dword_180398AEC = LODWORD(FLOAT_0_75);
  xmmword_180398B10 = 0LL;
  dword_180398AF0 = LODWORD(FLOAT_0_25);
  dword_180398AF4 = LODWORD(FLOAT_2_25);
  dword_180398AE8 = 17;
  qword_180398AF8 = 0xFFFFFFFFLL;
  dword_180398B0C = 10;
  ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::UpdateRehashThresholds(&qword_180398AD8);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener__);
}
