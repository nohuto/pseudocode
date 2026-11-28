/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_SimPinEventListener__ @ 0x180005DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_SimPinEventListener__()
{
  InitializeCriticalSectionEx(&stru_180393A20, 0, 0);
  dword_180393A48 = 0;
  InitializeCriticalSectionEx(&stru_180393A50, 0, 0);
  qword_180393A78 = 0LL;
  qword_180393A88 = 0LL;
  qword_180393AA8 = 0LL;
  qword_180393A10 = (__int64)&qword_180393A08;
  qword_180393A08 = (__int64)&qword_180393A08;
  SystemSettings::DataModel::g_SimPinEventListener = &SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>'};
  qword_180393A98 = (__int64)&SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `IMbnPinEvents'};
  qword_180393AA0 = (__int64)&SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `IMbnPinManagerEvents'};
  byte_180393A80 = 0;
  dword_180393A90 = -2147418113;
  xmmword_180393AB0 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_SimPinEventListener__);
}
