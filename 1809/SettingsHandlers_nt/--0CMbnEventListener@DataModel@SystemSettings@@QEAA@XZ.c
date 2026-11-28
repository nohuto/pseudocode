/*
 * XREFs of ??0CMbnEventListener@DataModel@SystemSettings@@QEAA@XZ @ 0x18001261C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_MbnEventListener__ @ 0x1800022F0 (SystemSettings--DataModel--_dynamic_initializer_for__g_MbnEventListener__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CMbnEventListener::CMbnEventListener(
        SystemSettings::DataModel::CMbnEventListener *this)
{
  void *result; // rax

  dword_1803E2318 = 0;
  qword_1803E2320 = 0LL;
  word_1803E2338 = 0;
  SystemSettings::DataModel::g_MbnEventListener = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803E233A = 0;
  InitializeCriticalSectionEx(&stru_1803E2340, 0, 0);
  dword_1803E2368 = 0;
  InitializeCriticalSectionEx(&stru_1803E2370, 0, 0);
  qword_1803E2398 = 0LL;
  qword_1803E23A8 = 0LL;
  qword_1803E23C8 = 0LL;
  qword_1803E23D0 = 0LL;
  qword_1803E2330 = (__int64)&qword_1803E2328;
  qword_1803E2328 = (__int64)&qword_1803E2328;
  SystemSettings::DataModel::g_MbnEventListener = &SystemSettings::DataModel::CMbnEventListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>'};
  qword_1803E23B8 = (__int64)&SystemSettings::DataModel::CMbnEventListener::`vftable'{for `IMbnInterfaceEvents'};
  qword_1803E23C0 = (__int64)&SystemSettings::DataModel::CMbnEventListener::`vftable'{for `IMbnRegistrationEvents'};
  result = &SystemSettings::DataModel::g_MbnEventListener;
  byte_1803E23A0 = 0;
  dword_1803E23B0 = -2147418113;
  return result;
}
