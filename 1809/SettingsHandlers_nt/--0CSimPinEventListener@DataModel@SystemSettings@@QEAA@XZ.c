/*
 * XREFs of ??0CSimPinEventListener@DataModel@SystemSettings@@QEAA@XZ @ 0x180007004
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_SimPinEventListener__ @ 0x180002310 (SystemSettings--DataModel--_dynamic_initializer_for__g_SimPinEventListener__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CSimPinEventListener::CSimPinEventListener(
        SystemSettings::DataModel::CSimPinEventListener *this)
{
  void *result; // rax

  dword_1803E2238 = 0;
  qword_1803E2240 = 0LL;
  word_1803E2258 = 0;
  SystemSettings::DataModel::g_SimPinEventListener = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803E225A = 0;
  InitializeCriticalSectionEx(&stru_1803E2260, 0, 0);
  dword_1803E2288 = 0;
  InitializeCriticalSectionEx(&stru_1803E2290, 0, 0);
  qword_1803E22B8 = 0LL;
  qword_1803E22C8 = 0LL;
  qword_1803E22E8 = 0LL;
  qword_1803E2250 = (__int64)&qword_1803E2248;
  qword_1803E2248 = (__int64)&qword_1803E2248;
  SystemSettings::DataModel::g_SimPinEventListener = &SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>'};
  qword_1803E22D8 = (__int64)&SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `IMbnPinEvents'};
  qword_1803E22E0 = (__int64)&SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `IMbnPinManagerEvents'};
  result = &SystemSettings::DataModel::g_SimPinEventListener;
  byte_1803E22C0 = 0;
  dword_1803E22D0 = -2147418113;
  xmmword_1803E22F0 = 0LL;
  return result;
}
