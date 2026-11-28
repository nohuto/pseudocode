/*
 * XREFs of ??0CInputMethodsData@@QEAA@XZ @ 0x180008E24
 * Callers:
 *     _dynamic_initializer_for__g_InputMethodsData__ @ 0x1800029F0 (_dynamic_initializer_for__g_InputMethodsData__.c)
 * Callees:
 *     <none>
 */

CInputMethodsData *__fastcall CInputMethodsData::CInputMethodsData(CInputMethodsData *this)
{
  CInputMethodsData *result; // rax

  dword_180369968 = 0;
  qword_180369970 = 0LL;
  word_180369988 = 0;
  g_InputMethodsData = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_18036998A = 0;
  InitializeCriticalSectionEx(&stru_180369990, 0, 0);
  dword_1803699B8 = 0;
  InitializeCriticalSectionEx(&stru_1803699C0, 0, 0);
  qword_1803699E8 = 0LL;
  qword_1803699F8 = 0LL;
  qword_180369A08 = 0LL;
  qword_180369A70 = 0LL;
  qword_180369980 = (__int64)&qword_180369978;
  qword_180369978 = (__int64)&qword_180369978;
  g_InputMethodsData = &CInputMethodsData::`vftable';
  result = (CInputMethodsData *)&g_InputMethodsData;
  byte_1803699F0 = 0;
  dword_180369A00 = -2147418113;
  xmmword_180369A10 = 0LL;
  *(_OWORD *)&xmmword_180369A20 = 0LL;
  xmmword_180369A30 = 0LL;
  xmmword_180369A40 = 0LL;
  xmmword_180369A50 = 0LL;
  *(_OWORD *)&xmmword_180369A60 = 0LL;
  return result;
}
