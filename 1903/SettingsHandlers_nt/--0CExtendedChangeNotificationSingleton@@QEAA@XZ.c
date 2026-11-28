/*
 * XREFs of ??0CExtendedChangeNotificationSingleton@@QEAA@XZ @ 0x1800075FC
 * Callers:
 *     _dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__ @ 0x180002EF0 (_dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__.c)
 * Callees:
 *     <none>
 */

CExtendedChangeNotificationSingleton *__fastcall CExtendedChangeNotificationSingleton::CExtendedChangeNotificationSingleton(
        CExtendedChangeNotificationSingleton *this)
{
  CExtendedChangeNotificationSingleton *result; // rax

  dword_18036ACF8 = 0;
  qword_18036AD00 = 0LL;
  word_18036AD18 = 0;
  g_ExtendedChangeNotificationSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_18036AD1A = 0;
  InitializeCriticalSectionEx(&stru_18036AD20, 0, 0);
  dword_18036AD48 = 0;
  InitializeCriticalSectionEx(&stru_18036AD50, 0, 0);
  qword_18036AD78 = 0LL;
  qword_18036AD88 = 0LL;
  qword_18036AD10 = (__int64)&qword_18036AD08;
  qword_18036AD08 = (__int64)&qword_18036AD08;
  dword_18036ADB8 = 0;
  qword_18036ADB0 = 0LL;
  qword_18036ADA8 = (__int64)&qword_18036ADA0;
  qword_18036ADA0 = (__int64)&qword_18036ADA0;
  g_ExtendedChangeNotificationSingleton = &CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_18036AD98 = (__int64)&CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  result = (CExtendedChangeNotificationSingleton *)&g_ExtendedChangeNotificationSingleton;
  byte_18036AD80 = 0;
  dword_18036AD90 = -2147418113;
  dword_18036ACF8 = 4;
  return result;
}
