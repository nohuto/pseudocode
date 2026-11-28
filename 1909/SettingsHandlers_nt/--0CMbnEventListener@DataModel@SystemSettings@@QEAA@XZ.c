/*
 * XREFs of ??0CMbnEventListener@DataModel@SystemSettings@@QEAA@XZ @ 0x180012B44
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_MbnEventListener__ @ 0x1800024A0 (SystemSettings--DataModel--_dynamic_initializer_for__g_MbnEventListener__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CMbnEventListener::CMbnEventListener(
        SystemSettings::DataModel::CMbnEventListener *this)
{
  void *result; // rax

  dword_180368298 = 0;
  qword_1803682A0 = 0LL;
  word_1803682B8 = 0;
  SystemSettings::DataModel::g_MbnEventListener = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803682BA = 0;
  InitializeCriticalSectionEx(&stru_1803682C0, 0, 0);
  dword_1803682E8 = 0;
  InitializeCriticalSectionEx(&stru_1803682F0, 0, 0);
  qword_180368318 = 0LL;
  qword_180368328 = 0LL;
  qword_180368348 = 0LL;
  qword_180368350 = 0LL;
  qword_1803682B0 = (__int64)&qword_1803682A8;
  qword_1803682A8 = (__int64)&qword_1803682A8;
  SystemSettings::DataModel::g_MbnEventListener = &SystemSettings::DataModel::CMbnEventListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>'};
  qword_180368338 = (__int64)&SystemSettings::DataModel::CMbnEventListener::`vftable'{for `IMbnInterfaceEvents'};
  qword_180368340 = (__int64)&SystemSettings::DataModel::CMbnEventListener::`vftable'{for `IMbnRegistrationEvents'};
  result = &SystemSettings::DataModel::g_MbnEventListener;
  byte_180368320 = 0;
  dword_180368330 = -2147418113;
  return result;
}
