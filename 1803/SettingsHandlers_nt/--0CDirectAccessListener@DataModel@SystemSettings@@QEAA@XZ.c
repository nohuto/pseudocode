/*
 * XREFs of ??0CDirectAccessListener@DataModel@SystemSettings@@QEAA@XZ @ 0x180008F30
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__ @ 0x180001F90 (_dynamic_initializer_for__SystemSettings--DataModel--CDirectAccessListener--s_directAccessListen.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CDirectAccessListener::CDirectAccessListener(
        SystemSettings::DataModel::CDirectAccessListener *this)
{
  void *result; // rax

  SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180464BF8 = 0;
  qword_180464C00 = 0LL;
  word_180464C18 = 0;
  byte_180464C1A = 0;
  InitializeCriticalSectionEx(&stru_180464C20, 0, 0);
  dword_180464C48 = 0;
  InitializeCriticalSectionEx(&stru_180464C50, 0, 0);
  qword_180464C78 = 0LL;
  qword_180464C10 = (__int64)&qword_180464C08;
  qword_180464C08 = (__int64)&qword_180464C08;
  byte_180464C80 = 0;
  SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener = &SystemSettings::DataModel::CDirectAccessListener::`vftable';
  result = &SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener;
  qword_180464C88 = 0LL;
  dword_180464C90 = -2147418113;
  byte_180464C98 = 0;
  xmmword_180464CA0 = 0LL;
  qword_180464CB0 = 0LL;
  dword_180464CB8 = 0;
  byte_180464CBC = 0;
  dword_180464CC0 = 0;
  word_180464CC4 = 0;
  qword_180464CC8 = 0LL;
  xmmword_180464CD0 = 0LL;
  xmmword_180464CE0 = 0LL;
  dword_180464CF0 = 0;
  qword_180464CF8 = 0LL;
  xmmword_180464D00 = 0LL;
  xmmword_180464D10 = 0LL;
  qword_180464D20 = 0LL;
  return result;
}
