/*
 * XREFs of ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1801EDA20
 * Callers:
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x1801EC254 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATY.c)
 *     ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1801ED3CC (-GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001316C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180062120 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x1801EDBE0 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     IsWGIGetInputMethodDescriptionPresent @ 0x18023DEA0 (IsWGIGetInputMethodDescriptionPresent.c)
 */

__int64 __fastcall GetInputMethodProperties(char *a1, struct INPUTMETHODDATATYPE *a2)
{
  int v4; // ebx
  int LangDBStringProperty; // edi
  __int64 v6; // rdx
  __int64 result; // rax
  __int64 v8; // r12
  int v9; // esi
  __int64 v10; // r12
  __int64 v11; // rsi
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-40h] BYREF
  int v14; // [rsp+24h] [rbp-3Ch] BYREF
  int v15; // [rsp+28h] [rbp-38h] BYREF
  _QWORD v16[4]; // [rsp+30h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v4 = 0;
  LangDBStringProperty = StringCchCopyW((char *)a2 + 512, 256LL, a1);
  if ( LangDBStringProperty < 0 )
  {
    v6 = 89LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\langdbaccessors.cpp",
      (const char *)(unsigned int)LangDBStringProperty);
    return (unsigned int)LangDBStringProperty;
  }
  LangDBStringProperty = GetLangDBStringProperty(
                           GetInputMethodDescription,
                           (const unsigned __int16 *)a1,
                           256,
                           (unsigned __int16 *)a2);
  if ( LangDBStringProperty < 0 )
  {
    v6 = 92LL;
    goto LABEL_3;
  }
  v13 = 0;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v16, (const WCHAR *)a1);
  v8 = v16[0];
  LangDBStringProperty = -2147024769;
  v9 = -2147024769;
  if ( !(unsigned __int8)IsWGIGetInputMethodDescriptionPresent()
    || (v9 = WGIIsTouchEnabledInputMethod(v8, &v13), v9 < 0) )
  {
    v12 = 96LL;
    goto LABEL_16;
  }
  v14 = 0;
  *((_BYTE *)a2 + 1030) = v13 == 1;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v16, (const WCHAR *)a1);
  v10 = v16[0];
  v9 = -2147024769;
  if ( !(unsigned __int8)IsWGIGetInputMethodDescriptionPresent() || (v9 = WGIIsImmersiveInputMethod(v10, &v14), v9 < 0) )
  {
    v12 = 102LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\langdbaccessors.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  v15 = 0;
  *((_BYTE *)a2 + 1029) = v14 == 1;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v16, (const WCHAR *)a1);
  v11 = v16[0];
  if ( !(unsigned __int8)IsWGIGetInputMethodDescriptionPresent()
    || (LangDBStringProperty = WGIIsImeInputMethod(v11, &v15), LangDBStringProperty < 0) )
  {
    v6 = 108LL;
    goto LABEL_3;
  }
  LOBYTE(v4) = v15 == 1;
  result = 0LL;
  *((_DWORD *)a2 + 256) = v4;
  return result;
}
