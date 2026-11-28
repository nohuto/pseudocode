/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_SimPinEventListener__ @ 0x180005DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_SimPinEventListener__()
{
  InitializeCriticalSectionEx(&stru_180398B50, 0, 0);
  dword_180398B78 = 0;
  InitializeCriticalSectionEx(&stru_180398B80, 0, 0);
  qword_180398BA8 = 0LL;
  qword_180398BB8 = 0LL;
  qword_180398BD8 = 0LL;
  qword_180398B40 = (__int64)&qword_180398B38;
  qword_180398B38 = (__int64)&qword_180398B38;
  SystemSettings::DataModel::g_SimPinEventListener = &SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>'};
  qword_180398BC8 = (__int64)&SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `IMbnPinEvents'};
  qword_180398BD0 = (__int64)&SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `IMbnPinManagerEvents'};
  byte_180398BB0 = 0;
  dword_180398BC0 = -2147418113;
  xmmword_180398BE0 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_SimPinEventListener__);
}
