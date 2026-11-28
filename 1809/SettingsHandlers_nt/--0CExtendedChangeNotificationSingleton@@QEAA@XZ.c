/*
 * XREFs of ??0CExtendedChangeNotificationSingleton@@QEAA@XZ @ 0x180006CE4
 * Callers:
 *     _dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__ @ 0x180002D90 (_dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__.c)
 * Callees:
 *     <none>
 */

CExtendedChangeNotificationSingleton *__fastcall CExtendedChangeNotificationSingleton::CExtendedChangeNotificationSingleton(
        CExtendedChangeNotificationSingleton *this)
{
  CExtendedChangeNotificationSingleton *result; // rax

  dword_1803E6148 = 0;
  qword_1803E6150 = 0LL;
  word_1803E6168 = 0;
  g_ExtendedChangeNotificationSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_1803E616A = 0;
  InitializeCriticalSectionEx(&stru_1803E6170, 0, 0);
  dword_1803E6198 = 0;
  InitializeCriticalSectionEx(&stru_1803E61A0, 0, 0);
  qword_1803E61C8 = 0LL;
  qword_1803E61D8 = 0LL;
  qword_1803E6160 = (__int64)&qword_1803E6158;
  qword_1803E6158 = (__int64)&qword_1803E6158;
  dword_1803E6208 = 0;
  qword_1803E6200 = 0LL;
  qword_1803E61F8 = (__int64)&qword_1803E61F0;
  qword_1803E61F0 = (__int64)&qword_1803E61F0;
  g_ExtendedChangeNotificationSingleton = &CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_1803E61E8 = (__int64)&CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  result = (CExtendedChangeNotificationSingleton *)&g_ExtendedChangeNotificationSingleton;
  byte_1803E61D0 = 0;
  dword_1803E61E0 = -2147418113;
  dword_1803E6148 = 4;
  return result;
}
