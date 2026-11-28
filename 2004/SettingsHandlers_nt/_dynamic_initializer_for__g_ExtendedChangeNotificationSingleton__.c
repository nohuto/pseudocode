/*
 * XREFs of _dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__ @ 0x180008230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803965B0, 0, 0);
  dword_1803965D8 = 0;
  InitializeCriticalSectionEx(&stru_1803965E0, 0, 0);
  qword_180396608 = 0LL;
  qword_180396618 = 0LL;
  dword_180396648 = 0;
  qword_1803965A0 = (__int64)&qword_180396598;
  qword_180396598 = (__int64)&qword_180396598;
  qword_180396640 = 0LL;
  qword_180396638 = (__int64)&qword_180396630;
  qword_180396630 = (__int64)&qword_180396630;
  g_ExtendedChangeNotificationSingleton = &CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_180396628 = (__int64)&CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  byte_180396610 = 0;
  dword_180396620 = -2147418113;
  dword_180396588 = 4;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_ExtendedChangeNotificationSingleton__);
}
