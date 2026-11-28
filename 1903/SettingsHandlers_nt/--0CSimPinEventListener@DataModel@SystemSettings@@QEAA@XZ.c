/*
 * XREFs of ??0CSimPinEventListener@DataModel@SystemSettings@@QEAA@XZ @ 0x180007964
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_SimPinEventListener__ @ 0x1800024C0 (SystemSettings--DataModel--_dynamic_initializer_for__g_SimPinEventListener__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CSimPinEventListener::CSimPinEventListener(
        SystemSettings::DataModel::CSimPinEventListener *this)
{
  void *result; // rax

  dword_1803671B8 = 0;
  qword_1803671C0 = 0LL;
  word_1803671D8 = 0;
  SystemSettings::DataModel::g_SimPinEventListener = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803671DA = 0;
  InitializeCriticalSectionEx(&stru_1803671E0, 0, 0);
  dword_180367208 = 0;
  InitializeCriticalSectionEx(&stru_180367210, 0, 0);
  qword_180367238 = 0LL;
  qword_180367248 = 0LL;
  qword_180367268 = 0LL;
  qword_1803671D0 = (__int64)&qword_1803671C8;
  qword_1803671C8 = (__int64)&qword_1803671C8;
  SystemSettings::DataModel::g_SimPinEventListener = &SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>'};
  qword_180367258 = (__int64)&SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `IMbnPinEvents'};
  qword_180367260 = (__int64)&SystemSettings::DataModel::CSimPinEventListener::`vftable'{for `IMbnPinManagerEvents'};
  result = &SystemSettings::DataModel::g_SimPinEventListener;
  byte_180367240 = 0;
  dword_180367250 = -2147418113;
  xmmword_180367270 = 0LL;
  return result;
}
