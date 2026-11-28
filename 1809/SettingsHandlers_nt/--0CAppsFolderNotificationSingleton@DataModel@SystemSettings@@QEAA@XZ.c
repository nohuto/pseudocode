/*
 * XREFs of ??0CAppsFolderNotificationSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180006BE8
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_AppsFolderNotificationSingleton__ @ 0x180002C70 (SystemSettings--DataModel--_dynamic_initializer_for__g_AppsFolderNotificationSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CAppsFolderNotificationSingleton::CAppsFolderNotificationSingleton(
        SystemSettings::DataModel::CAppsFolderNotificationSingleton *this)
{
  void *result; // rax

  dword_1803E5D28 = 0;
  qword_1803E5D30 = 0LL;
  word_1803E5D48 = 0;
  SystemSettings::DataModel::g_AppsFolderNotificationSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_1803E5D4A = 0;
  InitializeCriticalSectionEx(&stru_1803E5D50, 0, 0);
  dword_1803E5D78 = 0;
  InitializeCriticalSectionEx(&stru_1803E5D80, 0, 0);
  qword_1803E5DA8 = 0LL;
  qword_1803E5DB8 = 0LL;
  qword_1803E5D40 = (__int64)&qword_1803E5D38;
  qword_1803E5D38 = (__int64)&qword_1803E5D38;
  dword_1803E5DE8 = 0;
  qword_1803E5DE0 = 0LL;
  qword_1803E5DD8 = (__int64)&qword_1803E5DD0;
  qword_1803E5DD0 = (__int64)&qword_1803E5DD0;
  SystemSettings::DataModel::g_AppsFolderNotificationSingleton = &SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_1803E5DC8 = (__int64)&SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  result = &SystemSettings::DataModel::g_AppsFolderNotificationSingleton;
  byte_1803E5DB0 = 0;
  dword_1803E5DC0 = -2147418113;
  dword_1803E5D28 = 4;
  return result;
}
