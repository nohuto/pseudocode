/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener__ @ 0x180005C60
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateRehashThresholds@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@AEAAXXZ @ 0x1800A9FB4 (-UpdateRehashThresholds@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTrait.c)
 */

int dynamic_initializer_for__SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener__()
{
  InitializeCriticalSectionEx(&stru_1803928B0, 0, 0);
  dword_1803928D8 = 0;
  InitializeCriticalSectionEx(&stru_1803928E0, 0, 0);
  qword_180392908 = 0LL;
  qword_180392918 = 0LL;
  qword_180392938 = 0LL;
  qword_1803928A0 = (__int64)&qword_180392898;
  qword_180392898 = (__int64)&qword_180392898;
  SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener = &SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>'};
  qword_180392928 = (__int64)&SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `IWcmListenerEvents'};
  qword_180392930 = (__int64)&SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `IWcmTetheringEvents'};
  byte_180392910 = 0;
  dword_180392920 = -2147418113;
  InitializeCriticalSectionEx(&stru_180392940, 0, 0);
  qword_180392968 = 0LL;
  qword_180392970 = 0LL;
  qword_180392990 = 0LL;
  dword_180392998 = 0;
  dword_18039297C = LODWORD(FLOAT_0_75);
  xmmword_1803929A0 = 0LL;
  dword_180392980 = LODWORD(FLOAT_0_25);
  dword_180392984 = LODWORD(FLOAT_2_25);
  dword_180392978 = 17;
  qword_180392988 = 0xFFFFFFFFLL;
  dword_18039299C = 10;
  ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::UpdateRehashThresholds(&qword_180392968);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener__);
}
