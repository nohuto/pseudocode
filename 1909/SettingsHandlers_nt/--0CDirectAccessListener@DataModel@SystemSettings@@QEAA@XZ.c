/*
 * XREFs of ??0CDirectAccessListener@DataModel@SystemSettings@@QEAA@XZ @ 0x180008CF8
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__ @ 0x180002460 (_dynamic_initializer_for__SystemSettings--DataModel--CDirectAccessListener--s_directAccessListen.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CDirectAccessListener::CDirectAccessListener(
        SystemSettings::DataModel::CDirectAccessListener *this)
{
  void *result; // rax

  SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180367F48 = 0;
  qword_180367F50 = 0LL;
  word_180367F68 = 0;
  byte_180367F6A = 0;
  InitializeCriticalSectionEx(&stru_180367F70, 0, 0);
  dword_180367F98 = 0;
  InitializeCriticalSectionEx(&stru_180367FA0, 0, 0);
  qword_180367FC8 = 0LL;
  qword_180367F60 = (__int64)&qword_180367F58;
  qword_180367F58 = (__int64)&qword_180367F58;
  byte_180367FD0 = 0;
  SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener = &SystemSettings::DataModel::CDirectAccessListener::`vftable';
  result = &SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener;
  qword_180367FD8 = 0LL;
  dword_180367FE0 = -2147418113;
  byte_180367FE8 = 0;
  xmmword_180367FF0 = 0LL;
  qword_180368000 = 0LL;
  dword_180368008 = 0;
  byte_18036800C = 0;
  dword_180368010 = 0;
  word_180368014 = 0;
  qword_180368018 = 0LL;
  xmmword_180368020 = 0LL;
  xmmword_180368030 = 0LL;
  dword_180368040 = 0;
  qword_180368048 = 0LL;
  xmmword_180368050 = 0LL;
  xmmword_180368060 = 0LL;
  qword_180368070 = 0LL;
  return result;
}
