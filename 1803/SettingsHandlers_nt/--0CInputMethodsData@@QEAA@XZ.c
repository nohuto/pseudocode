/*
 * XREFs of ??0CInputMethodsData@@QEAA@XZ @ 0x180009048
 * Callers:
 *     _dynamic_initializer_for__g_InputMethodsData__ @ 0x1800025A0 (_dynamic_initializer_for__g_InputMethodsData__.c)
 * Callees:
 *     <none>
 */

CInputMethodsData *__fastcall CInputMethodsData::CInputMethodsData(CInputMethodsData *this)
{
  CInputMethodsData *result; // rax

  dword_1804667F8 = 0;
  qword_180466800 = 0LL;
  word_180466818 = 0;
  g_InputMethodsData = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_18046681A = 0;
  InitializeCriticalSectionEx(&stru_180466820, 0, 0);
  dword_180466848 = 0;
  InitializeCriticalSectionEx(&stru_180466850, 0, 0);
  qword_180466878 = 0LL;
  qword_180466888 = 0LL;
  qword_180466898 = 0LL;
  qword_180466900 = 0LL;
  qword_180466810 = (__int64)&qword_180466808;
  qword_180466808 = (__int64)&qword_180466808;
  g_InputMethodsData = &CInputMethodsData::`vftable';
  result = (CInputMethodsData *)&g_InputMethodsData;
  byte_180466880 = 0;
  dword_180466890 = -2147418113;
  xmmword_1804668A0 = 0LL;
  *(_OWORD *)&xmmword_1804668B0 = 0LL;
  xmmword_1804668C0 = 0LL;
  xmmword_1804668D0 = 0LL;
  xmmword_1804668E0 = 0LL;
  *(_OWORD *)&xmmword_1804668F0 = 0LL;
  return result;
}
