/*
 * XREFs of ??0CInputMethodsData@@QEAA@XZ @ 0x1800084C4
 * Callers:
 *     _dynamic_initializer_for__g_InputMethodsData__ @ 0x1800028D0 (_dynamic_initializer_for__g_InputMethodsData__.c)
 * Callees:
 *     <none>
 */

CInputMethodsData *__fastcall CInputMethodsData::CInputMethodsData(CInputMethodsData *this)
{
  CInputMethodsData *result; // rax

  dword_1803E3D18 = 0;
  qword_1803E3D20 = 0LL;
  word_1803E3D38 = 0;
  g_InputMethodsData = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803E3D3A = 0;
  InitializeCriticalSectionEx(&stru_1803E3D40, 0, 0);
  dword_1803E3D68 = 0;
  InitializeCriticalSectionEx(&stru_1803E3D70, 0, 0);
  qword_1803E3D98 = 0LL;
  qword_1803E3DA8 = 0LL;
  qword_1803E3DB8 = 0LL;
  qword_1803E3E20 = 0LL;
  qword_1803E3D30 = (__int64)&qword_1803E3D28;
  qword_1803E3D28 = (__int64)&qword_1803E3D28;
  g_InputMethodsData = &CInputMethodsData::`vftable';
  result = (CInputMethodsData *)&g_InputMethodsData;
  byte_1803E3DA0 = 0;
  dword_1803E3DB0 = -2147418113;
  xmmword_1803E3DC0 = 0LL;
  *(_OWORD *)&xmmword_1803E3DD0 = 0LL;
  xmmword_1803E3DE0 = 0LL;
  xmmword_1803E3DF0 = 0LL;
  xmmword_1803E3E00 = 0LL;
  *(_OWORD *)&xmmword_1803E3E10 = 0LL;
  return result;
}
