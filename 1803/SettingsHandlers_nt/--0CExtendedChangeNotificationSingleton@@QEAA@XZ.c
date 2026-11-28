/*
 * XREFs of ??0CExtendedChangeNotificationSingleton@@QEAA@XZ @ 0x180008254
 * Callers:
 *     _dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__ @ 0x180002B00 (_dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__.c)
 * Callees:
 *     <none>
 */

CExtendedChangeNotificationSingleton *__fastcall CExtendedChangeNotificationSingleton::CExtendedChangeNotificationSingleton(
        CExtendedChangeNotificationSingleton *this)
{
  CExtendedChangeNotificationSingleton *result; // rax

  dword_180468FC8 = 0;
  qword_180468FD0 = 0LL;
  word_180468FE8 = 0;
  g_ExtendedChangeNotificationSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_180468FEA = 0;
  InitializeCriticalSectionEx(&stru_180468FF0, 0, 0);
  dword_180469018 = 0;
  InitializeCriticalSectionEx(&stru_180469020, 0, 0);
  qword_180469048 = 0LL;
  qword_180469058 = 0LL;
  qword_180468FE0 = (__int64)&qword_180468FD8;
  qword_180468FD8 = (__int64)&qword_180468FD8;
  dword_180469088 = 0;
  qword_180469080 = 0LL;
  qword_180469078 = (__int64)&qword_180469070;
  qword_180469070 = (__int64)&qword_180469070;
  g_ExtendedChangeNotificationSingleton = &CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_180469068 = (__int64)&CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  result = (CExtendedChangeNotificationSingleton *)&g_ExtendedChangeNotificationSingleton;
  byte_180469050 = 0;
  dword_180469060 = -2147418113;
  dword_180468FC8 = 4;
  return result;
}
