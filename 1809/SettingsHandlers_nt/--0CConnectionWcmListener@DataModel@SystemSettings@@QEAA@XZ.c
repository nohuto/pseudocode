/*
 * XREFs of ??0CConnectionWcmListener@DataModel@SystemSettings@@QEAA@XZ @ 0x180007DF4
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener__ @ 0x1800022D0 (_dynamic_initializer_for__SystemSettings--DataModel--CConnectionWcmListener--s_connectionListene.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CConnectionWcmListener::CConnectionWcmListener(
        SystemSettings::DataModel::CConnectionWcmListener *this)
{
  unsigned __int64 v1; // rcx
  float v2; // xmm0_4
  __int64 v3; // rax
  float v4; // xmm0_4
  __int64 v5; // rax
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax

  SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_1803E2108 = 0;
  qword_1803E2110 = 0LL;
  word_1803E2128 = 0;
  byte_1803E212A = 0;
  InitializeCriticalSectionEx(&stru_1803E2130, 0, 0);
  dword_1803E2158 = 0;
  InitializeCriticalSectionEx(&stru_1803E2160, 0, 0);
  qword_1803E2188 = 0LL;
  qword_1803E2120 = (__int64)&qword_1803E2118;
  qword_1803E2118 = (__int64)&qword_1803E2118;
  byte_1803E2190 = 0;
  SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener = &SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>'};
  qword_1803E2198 = 0LL;
  qword_1803E21A8 = (__int64)&SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `IWcmListenerEvents'};
  qword_1803E21B0 = (__int64)&SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `IWcmTetheringEvents'};
  dword_1803E21A0 = -2147418113;
  qword_1803E21B8 = 0LL;
  InitializeCriticalSectionEx(&stru_1803E21C0, 0, 0);
  dword_1803E21FC = LODWORD(FLOAT_0_75);
  v1 = 0LL;
  xmmword_1803E2220 = 0LL;
  dword_1803E2200 = LODWORD(FLOAT_0_25);
  v2 = FLOAT_38_25;
  dword_1803E2204 = LODWORD(FLOAT_2_25);
  qword_1803E21E8 = 0LL;
  qword_1803E21F0 = 0LL;
  dword_1803E21F8 = 17;
  dword_1803E2218 = 0;
  dword_1803E221C = 10;
  if ( 38.25 >= 9.223372e18 )
  {
    v2 = 38.25 - 9.223372e18;
    if ( (float)(38.25 - 9.223372e18) < 9.223372e18 )
      v1 = 0x8000000000000000uLL;
  }
  v3 = (unsigned int)(int)v2;
  v4 = FLOAT_4_25;
  v5 = v1 + v3;
  v6 = 0LL;
  qword_1803E2208 = v5;
  if ( 9.223372e18 <= 4.25 )
  {
    v4 = 4.25 - 9.223372e18;
    if ( (float)(4.25 - 9.223372e18) < 9.223372e18 )
      v6 = 0x8000000000000000uLL;
  }
  v7 = v6 + (unsigned int)(int)v4;
  if ( v7 < 0x11 )
    v7 = 0LL;
  qword_1803E2210 = v7;
  return &SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener;
}
