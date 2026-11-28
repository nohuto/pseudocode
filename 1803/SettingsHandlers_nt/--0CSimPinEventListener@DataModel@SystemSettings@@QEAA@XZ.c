/*
 * XREFs of ??0CSimPinEventListener@DataModel@SystemSettings@@QEAA@XZ @ 0x1800087BC
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_SimPinEventListener__ @ 0x180001FF0 (SystemSettings--DataModel--_dynamic_initializer_for__g_SimPinEventListener__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CSimPinEventListener::CSimPinEventListener(
        SystemSettings::DataModel::CSimPinEventListener *this)
{
  void *result; // rax

  dword_180464E68 = 0;
  qword_180464E70 = 0LL;
  word_180464E88 = 0;
  SystemSettings::DataModel::g_SimPinEventListener = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_180464E8A = 0;
  InitializeCriticalSectionEx(&stru_180464E90, 0, 0);
  dword_180464EB8 = 0;
  InitializeCriticalSectionEx(&stru_180464EC0, 0, 0);
  qword_180464EE8 = 0LL;
  qword_180464EF8 = 0LL;
  qword_180464F18 = 0LL;
  qword_180464E80 = (__int64)&qword_180464E78;
  qword_180464E78 = (__int64)&qword_180464E78;
  SystemSettings::DataModel::g_SimPinEventListener = &SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>'};
  qword_180464F08 = (__int64)&SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `IMbnPinEvents'};
  qword_180464F10 = (__int64)&SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `IMbnPinManagerEvents'};
  result = &SystemSettings::DataModel::g_SimPinEventListener;
  byte_180464EF0 = 0;
  dword_180464F00 = -2147418113;
  xmmword_180464F20 = 0LL;
  return result;
}
