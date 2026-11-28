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

  dword_18036BCF8 = 0;
  qword_18036BD00 = 0LL;
  word_18036BD18 = 0;
  g_ExtendedChangeNotificationSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_18036BD1A = 0;
  InitializeCriticalSectionEx(&stru_18036BD20, 0, 0);
  dword_18036BD48 = 0;
  InitializeCriticalSectionEx(&stru_18036BD50, 0, 0);
  qword_18036BD78 = 0LL;
  qword_18036BD88 = 0LL;
  qword_18036BD10 = (__int64)&qword_18036BD08;
  qword_18036BD08 = (__int64)&qword_18036BD08;
  dword_18036BDB8 = 0;
  qword_18036BDB0 = 0LL;
  qword_18036BDA8 = (__int64)&qword_18036BDA0;
  qword_18036BDA0 = (__int64)&qword_18036BDA0;
  g_ExtendedChangeNotificationSingleton = &CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_18036BD98 = (__int64)&CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  result = (CExtendedChangeNotificationSingleton *)&g_ExtendedChangeNotificationSingleton;
  byte_18036BD80 = 0;
  dword_18036BD90 = -2147418113;
  dword_18036BCF8 = 4;
  return result;
}
