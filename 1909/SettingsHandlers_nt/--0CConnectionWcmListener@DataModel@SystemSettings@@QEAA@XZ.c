/*
 * XREFs of ??0CConnectionWcmListener@DataModel@SystemSettings@@QEAA@XZ @ 0x180008754
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener__ @ 0x180002480 (_dynamic_initializer_for__SystemSettings--DataModel--CConnectionWcmListener--s_connectionListene.c)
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
  dword_180368088 = 0;
  qword_180368090 = 0LL;
  word_1803680A8 = 0;
  byte_1803680AA = 0;
  InitializeCriticalSectionEx(&stru_1803680B0, 0, 0);
  dword_1803680D8 = 0;
  InitializeCriticalSectionEx(&stru_1803680E0, 0, 0);
  qword_180368108 = 0LL;
  qword_1803680A0 = (__int64)&qword_180368098;
  qword_180368098 = (__int64)&qword_180368098;
  byte_180368110 = 0;
  SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener = &SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>'};
  qword_180368118 = 0LL;
  qword_180368128 = (__int64)&SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `IWcmListenerEvents'};
  qword_180368130 = (__int64)&SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `IWcmTetheringEvents'};
  dword_180368120 = -2147418113;
  qword_180368138 = 0LL;
  InitializeCriticalSectionEx(&stru_180368140, 0, 0);
  dword_18036817C = LODWORD(FLOAT_0_75);
  v1 = 0LL;
  xmmword_1803681A0 = 0LL;
  dword_180368180 = LODWORD(FLOAT_0_25);
  v2 = FLOAT_38_25;
  dword_180368184 = LODWORD(FLOAT_2_25);
  qword_180368168 = 0LL;
  qword_180368170 = 0LL;
  dword_180368178 = 17;
  dword_180368198 = 0;
  dword_18036819C = 10;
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
  qword_180368188 = v5;
  if ( 9.223372e18 <= 4.25 )
  {
    v4 = 4.25 - 9.223372e18;
    if ( (float)(4.25 - 9.223372e18) < 9.223372e18 )
      v6 = 0x8000000000000000uLL;
  }
  v7 = v6 + (unsigned int)(int)v4;
  if ( v7 < 0x11 )
    v7 = 0LL;
  qword_180368190 = v7;
  return &SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener;
}
