/*
 * XREFs of _dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__ @ 0x180008220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__()
{
  InitializeCriticalSectionEx(&stru_18039B6E0, 0, 0);
  dword_18039B708 = 0;
  InitializeCriticalSectionEx(&stru_18039B710, 0, 0);
  qword_18039B738 = 0LL;
  qword_18039B748 = 0LL;
  dword_18039B778 = 0;
  qword_18039B6D0 = (__int64)&qword_18039B6C8;
  qword_18039B6C8 = (__int64)&qword_18039B6C8;
  qword_18039B770 = 0LL;
  qword_18039B768 = (__int64)&qword_18039B760;
  qword_18039B760 = (__int64)&qword_18039B760;
  g_ExtendedChangeNotificationSingleton = &CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_18039B758 = (__int64)&CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  byte_18039B740 = 0;
  dword_18039B750 = -2147418113;
  dword_18039B6B8 = 4;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_ExtendedChangeNotificationSingleton__);
}
