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
  dword_180366F48 = 0;
  qword_180366F50 = 0LL;
  word_180366F68 = 0;
  byte_180366F6A = 0;
  InitializeCriticalSectionEx(&stru_180366F70, 0, 0);
  dword_180366F98 = 0;
  InitializeCriticalSectionEx(&stru_180366FA0, 0, 0);
  qword_180366FC8 = 0LL;
  qword_180366F60 = (__int64)&qword_180366F58;
  qword_180366F58 = (__int64)&qword_180366F58;
  byte_180366FD0 = 0;
  SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener = &SystemSettings::DataModel::CDirectAccessListener::`vftable';
  result = &SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener;
  qword_180366FD8 = 0LL;
  dword_180366FE0 = -2147418113;
  byte_180366FE8 = 0;
  xmmword_180366FF0 = 0LL;
  qword_180367000 = 0LL;
  dword_180367008 = 0;
  byte_18036700C = 0;
  dword_180367010 = 0;
  word_180367014 = 0;
  qword_180367018 = 0LL;
  xmmword_180367020 = 0LL;
  xmmword_180367030 = 0LL;
  dword_180367040 = 0;
  qword_180367048 = 0LL;
  xmmword_180367050 = 0LL;
  xmmword_180367060 = 0LL;
  qword_180367070 = 0LL;
  return result;
}
