/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_SimPinEventListener__ @ 0x180005DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_SimPinEventListener__()
{
  InitializeCriticalSectionEx(&stru_1803929E0, 0, 0);
  dword_180392A08 = 0;
  InitializeCriticalSectionEx(&stru_180392A10, 0, 0);
  qword_180392A38 = 0LL;
  qword_180392A48 = 0LL;
  qword_180392A68 = 0LL;
  qword_1803929D0 = (__int64)&qword_1803929C8;
  qword_1803929C8 = (__int64)&qword_1803929C8;
  SystemSettings::DataModel::g_SimPinEventListener = &SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>'};
  qword_180392A58 = (__int64)&SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `IMbnPinEvents'};
  qword_180392A60 = (__int64)&SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `IMbnPinManagerEvents'};
  byte_180392A40 = 0;
  dword_180392A50 = -2147418113;
  xmmword_180392A70 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_SimPinEventListener__);
}
