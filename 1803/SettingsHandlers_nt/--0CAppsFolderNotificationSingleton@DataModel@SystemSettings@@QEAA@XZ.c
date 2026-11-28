/*
 * XREFs of ??0CAppsFolderNotificationSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x18000816C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_AppsFolderNotificationSingleton__ @ 0x1800029E0 (SystemSettings--DataModel--_dynamic_initializer_for__g_AppsFolderNotificationSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CAppsFolderNotificationSingleton::CAppsFolderNotificationSingleton(
        SystemSettings::DataModel::CAppsFolderNotificationSingleton *this)
{
  void *result; // rax

  dword_180468BA8 = 0;
  qword_180468BB0 = 0LL;
  word_180468BC8 = 0;
  SystemSettings::DataModel::g_AppsFolderNotificationSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_180468BCA = 0;
  InitializeCriticalSectionEx(&stru_180468BD0, 0, 0);
  dword_180468BF8 = 0;
  InitializeCriticalSectionEx(&stru_180468C00, 0, 0);
  qword_180468C28 = 0LL;
  qword_180468C38 = 0LL;
  qword_180468BC0 = (__int64)&qword_180468BB8;
  qword_180468BB8 = (__int64)&qword_180468BB8;
  dword_180468C68 = 0;
  qword_180468C60 = 0LL;
  qword_180468C58 = (__int64)&qword_180468C50;
  qword_180468C50 = (__int64)&qword_180468C50;
  SystemSettings::DataModel::g_AppsFolderNotificationSingleton = &SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_180468C48 = (__int64)&SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  result = &SystemSettings::DataModel::g_AppsFolderNotificationSingleton;
  byte_180468C30 = 0;
  dword_180468C40 = -2147418113;
  dword_180468BA8 = 4;
  return result;
}
