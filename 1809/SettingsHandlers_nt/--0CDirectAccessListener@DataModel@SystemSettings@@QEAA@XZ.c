/*
 * XREFs of ??0CDirectAccessListener@DataModel@SystemSettings@@QEAA@XZ @ 0x180008398
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__ @ 0x1800022B0 (_dynamic_initializer_for__SystemSettings--DataModel--CDirectAccessListener--s_directAccessListen.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CDirectAccessListener::CDirectAccessListener(
        SystemSettings::DataModel::CDirectAccessListener *this)
{
  void *result; // rax

  SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803E1FC8 = 0;
  qword_1803E1FD0 = 0LL;
  word_1803E1FE8 = 0;
  byte_1803E1FEA = 0;
  InitializeCriticalSectionEx(&stru_1803E1FF0, 0, 0);
  dword_1803E2018 = 0;
  InitializeCriticalSectionEx(&stru_1803E2020, 0, 0);
  qword_1803E2048 = 0LL;
  qword_1803E1FE0 = (__int64)&qword_1803E1FD8;
  qword_1803E1FD8 = (__int64)&qword_1803E1FD8;
  byte_1803E2050 = 0;
  SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener = &SystemSettings::DataModel::CDirectAccessListener::`vftable';
  result = &SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener;
  qword_1803E2058 = 0LL;
  dword_1803E2060 = -2147418113;
  byte_1803E2068 = 0;
  xmmword_1803E2070 = 0LL;
  qword_1803E2080 = 0LL;
  dword_1803E2088 = 0;
  byte_1803E208C = 0;
  dword_1803E2090 = 0;
  word_1803E2094 = 0;
  qword_1803E2098 = 0LL;
  xmmword_1803E20A0 = 0LL;
  xmmword_1803E20B0 = 0LL;
  dword_1803E20C0 = 0;
  qword_1803E20C8 = 0LL;
  xmmword_1803E20D0 = 0LL;
  xmmword_1803E20E0 = 0LL;
  qword_1803E20F0 = 0LL;
  return result;
}
