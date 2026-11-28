/*
 * XREFs of ??0CConnectionWcmListener@DataModel@SystemSettings@@QEAA@XZ @ 0x1800088CC
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener__ @ 0x180001FB0 (_dynamic_initializer_for__SystemSettings--DataModel--CConnectionWcmListener--s_connectionListene.c)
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
  dword_180464D38 = 0;
  qword_180464D40 = 0LL;
  word_180464D58 = 0;
  byte_180464D5A = 0;
  InitializeCriticalSectionEx(&stru_180464D60, 0, 0);
  dword_180464D88 = 0;
  InitializeCriticalSectionEx(&stru_180464D90, 0, 0);
  qword_180464DB8 = 0LL;
  qword_180464D50 = (__int64)&qword_180464D48;
  qword_180464D48 = (__int64)&qword_180464D48;
  byte_180464DC0 = 0;
  SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener = &SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>'};
  qword_180464DC8 = 0LL;
  qword_180464DD8 = (__int64)&SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `IWcmListenerEvents'};
  qword_180464DE0 = (__int64)&SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `IWcmTetheringEvents'};
  dword_180464DD0 = -2147418113;
  qword_180464DE8 = 0LL;
  InitializeCriticalSectionEx(&stru_180464DF0, 0, 0);
  dword_180464E2C = LODWORD(FLOAT_0_75);
  v1 = 0LL;
  xmmword_180464E50 = 0LL;
  dword_180464E30 = LODWORD(FLOAT_0_25);
  v2 = FLOAT_38_25;
  dword_180464E34 = LODWORD(FLOAT_2_25);
  qword_180464E18 = 0LL;
  qword_180464E20 = 0LL;
  dword_180464E28 = 17;
  dword_180464E48 = 0;
  dword_180464E4C = 10;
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
  qword_180464E38 = v5;
  if ( 9.223372e18 <= 4.25 )
  {
    v4 = 4.25 - 9.223372e18;
    if ( (float)(4.25 - 9.223372e18) < 9.223372e18 )
      v6 = 0x8000000000000000uLL;
  }
  v7 = v6 + (unsigned int)(int)v4;
  if ( v7 < 0x11 )
    v7 = 0LL;
  qword_180464E40 = v7;
  return &SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener;
}
