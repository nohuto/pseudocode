/*
 * XREFs of ??0CMbnEventListener@DataModel@SystemSettings@@QEAA@XZ @ 0x180012A44
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_MbnEventListener__ @ 0x1800024A0 (SystemSettings--DataModel--_dynamic_initializer_for__g_MbnEventListener__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CMbnEventListener::CMbnEventListener(
        SystemSettings::DataModel::CMbnEventListener *this)
{
  void *result; // rax

  dword_180367298 = 0;
  qword_1803672A0 = 0LL;
  word_1803672B8 = 0;
  SystemSettings::DataModel::g_MbnEventListener = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803672BA = 0;
  InitializeCriticalSectionEx(&stru_1803672C0, 0, 0);
  dword_1803672E8 = 0;
  InitializeCriticalSectionEx(&stru_1803672F0, 0, 0);
  qword_180367318 = 0LL;
  qword_180367328 = 0LL;
  qword_180367348 = 0LL;
  qword_180367350 = 0LL;
  qword_1803672B0 = (__int64)&qword_1803672A8;
  qword_1803672A8 = (__int64)&qword_1803672A8;
  SystemSettings::DataModel::g_MbnEventListener = &SystemSettings::DataModel::CMbnEventListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>'};
  qword_180367338 = (__int64)&SystemSettings::DataModel::CMbnEventListener::`vftable'{for `IMbnInterfaceEvents'};
  qword_180367340 = (__int64)&SystemSettings::DataModel::CMbnEventListener::`vftable'{for `IMbnRegistrationEvents'};
  result = &SystemSettings::DataModel::g_MbnEventListener;
  byte_180367320 = 0;
  dword_180367330 = -2147418113;
  return result;
}
