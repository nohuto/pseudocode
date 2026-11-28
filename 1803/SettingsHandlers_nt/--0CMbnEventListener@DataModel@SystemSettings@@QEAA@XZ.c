/*
 * XREFs of ??0CMbnEventListener@DataModel@SystemSettings@@QEAA@XZ @ 0x1800126FC
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_MbnEventListener__ @ 0x180001FD0 (SystemSettings--DataModel--_dynamic_initializer_for__g_MbnEventListener__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CMbnEventListener::CMbnEventListener(
        SystemSettings::DataModel::CMbnEventListener *this)
{
  void *result; // rax

  dword_180464F48 = 0;
  qword_180464F50 = 0LL;
  word_180464F68 = 0;
  SystemSettings::DataModel::g_MbnEventListener = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_180464F6A = 0;
  InitializeCriticalSectionEx(&stru_180464F70, 0, 0);
  dword_180464F98 = 0;
  InitializeCriticalSectionEx(&stru_180464FA0, 0, 0);
  qword_180464FC8 = 0LL;
  qword_180464FD8 = 0LL;
  qword_180464FF8 = 0LL;
  qword_180465000 = 0LL;
  qword_180464F60 = (__int64)&qword_180464F58;
  qword_180464F58 = (__int64)&qword_180464F58;
  SystemSettings::DataModel::g_MbnEventListener = &SystemSettings::DataModel::CMbnEventListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>'};
  qword_180464FE8 = (__int64)&SystemSettings::DataModel::CMbnEventListener::`vftable'{for `IMbnInterfaceEvents'};
  qword_180464FF0 = (__int64)&SystemSettings::DataModel::CMbnEventListener::`vftable'{for `IMbnRegistrationEvents'};
  result = &SystemSettings::DataModel::g_MbnEventListener;
  byte_180464FD0 = 0;
  dword_180464FE0 = -2147418113;
  return result;
}
