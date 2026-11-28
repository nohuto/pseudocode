/*
 * XREFs of ?_PrefixLanguageOnInputName@CSelectedInputMethodsData@@AEAAJPEBG0HPEAG@Z @ 0x18022893C
 * Callers:
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x180228250 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATY.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180226E14 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

__int64 __fastcall CSelectedInputMethodsData::_PrefixLanguageOnInputName(
        CSelectedInputMethodsData *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        WCHAR *lpBuffer)
{
  int LangDBStringProperty; // ebx
  va_list Arguments[2]; // [rsp+40h] [rbp-238h] BYREF
  wchar_t Source[256]; // [rsp+50h] [rbp-228h] BYREF

  memset_0(Source, 0, sizeof(Source));
  LangDBStringProperty = GetLangDBStringProperty(Bcp47GetLocalizedName, a2, 256, Source);
  if ( LangDBStringProperty >= 0 )
  {
    if ( !wcsnlen(Source, 0x100uLL) )
      LangDBStringProperty = GetLangDBStringProperty(Bcp47GetEnglishName, a2, 256, Source);
    if ( LangDBStringProperty >= 0 )
    {
      Arguments[1] = (va_list)a3;
      Arguments[0] = (va_list)Source;
      if ( !FormatMessageW(0x2400u, L"%1 - %2", 0, 0, lpBuffer, 0x100u, Arguments) )
        return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)LangDBStringProperty;
}
