/*
 * XREFs of ??0CAppsFolderNotificationSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180007500
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_AppsFolderNotificationSingleton__ @ 0x180002DD0 (SystemSettings--DataModel--_dynamic_initializer_for__g_AppsFolderNotificationSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CAppsFolderNotificationSingleton::CAppsFolderNotificationSingleton(
        SystemSettings::DataModel::CAppsFolderNotificationSingleton *this)
{
  void *result; // rax

  dword_18036B8D8 = 0;
  qword_18036B8E0 = 0LL;
  word_18036B8F8 = 0;
  SystemSettings::DataModel::g_AppsFolderNotificationSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_18036B8FA = 0;
  InitializeCriticalSectionEx(&stru_18036B900, 0, 0);
  dword_18036B928 = 0;
  InitializeCriticalSectionEx(&stru_18036B930, 0, 0);
  qword_18036B958 = 0LL;
  qword_18036B968 = 0LL;
  qword_18036B8F0 = (__int64)&qword_18036B8E8;
  qword_18036B8E8 = (__int64)&qword_18036B8E8;
  dword_18036B998 = 0;
  qword_18036B990 = 0LL;
  qword_18036B988 = (__int64)&qword_18036B980;
  qword_18036B980 = (__int64)&qword_18036B980;
  SystemSettings::DataModel::g_AppsFolderNotificationSingleton = &SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_18036B978 = (__int64)&SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  result = &SystemSettings::DataModel::g_AppsFolderNotificationSingleton;
  byte_18036B960 = 0;
  dword_18036B970 = -2147418113;
  dword_18036B8D8 = 4;
  return result;
}
