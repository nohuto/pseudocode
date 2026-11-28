/*
 * XREFs of _dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__ @ 0x180008230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__()
{
  InitializeCriticalSectionEx(&stru_180395570, 0, 0);
  dword_180395598 = 0;
  InitializeCriticalSectionEx(&stru_1803955A0, 0, 0);
  qword_1803955C8 = 0LL;
  qword_1803955D8 = 0LL;
  dword_180395608 = 0;
  qword_180395560 = (__int64)&qword_180395558;
  qword_180395558 = (__int64)&qword_180395558;
  qword_180395600 = 0LL;
  qword_1803955F8 = (__int64)&qword_1803955F0;
  qword_1803955F0 = (__int64)&qword_1803955F0;
  g_ExtendedChangeNotificationSingleton = &CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_1803955E8 = (__int64)&CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  byte_1803955D0 = 0;
  dword_1803955E0 = -2147418113;
  dword_180395548 = 4;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_ExtendedChangeNotificationSingleton__);
}
