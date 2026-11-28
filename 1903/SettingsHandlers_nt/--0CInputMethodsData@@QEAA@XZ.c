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

  dword_180368968 = 0;
  qword_180368970 = 0LL;
  word_180368988 = 0;
  g_InputMethodsData = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_18036898A = 0;
  InitializeCriticalSectionEx(&stru_180368990, 0, 0);
  dword_1803689B8 = 0;
  InitializeCriticalSectionEx(&stru_1803689C0, 0, 0);
  qword_1803689E8 = 0LL;
  qword_1803689F8 = 0LL;
  qword_180368A08 = 0LL;
  qword_180368A70 = 0LL;
  qword_180368980 = (__int64)&qword_180368978;
  qword_180368978 = (__int64)&qword_180368978;
  g_InputMethodsData = &CInputMethodsData::`vftable';
  result = (CInputMethodsData *)&g_InputMethodsData;
  byte_1803689F0 = 0;
  dword_180368A00 = -2147418113;
  xmmword_180368A10 = 0LL;
  *(_OWORD *)&xmmword_180368A20 = 0LL;
  xmmword_180368A30 = 0LL;
  xmmword_180368A40 = 0LL;
  xmmword_180368A50 = 0LL;
  *(_OWORD *)&xmmword_180368A60 = 0LL;
  return result;
}
