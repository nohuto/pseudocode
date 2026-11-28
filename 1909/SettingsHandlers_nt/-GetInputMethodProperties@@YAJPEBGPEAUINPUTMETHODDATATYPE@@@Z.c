/*
 * XREFs of ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1801FAC64
 * Callers:
 *     ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1801FB67C (-GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x1801FBB24 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATY.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     IsImeInputMethod @ 0x180064EB0 (IsImeInputMethod.c)
 *     IsImmersiveInputMethod @ 0x18008E510 (IsImmersiveInputMethod.c)
 *     IsTouchEnabledInputMethod @ 0x18008E560 (IsTouchEnabledInputMethod.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800ADB84 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800DC920 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x1801FADBC (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

__int64 __fastcall GetInputMethodProperties(size_t *a1, struct INPUTMETHODDATATYPE *a2)
{
  int v4; // ebx
  int LangDBStringProperty; // edi
  __int64 v6; // rdx
  __int64 result; // rax
  int v8; // [rsp+20h] [rbp-40h] BYREF
  int v9; // [rsp+24h] [rbp-3Ch] BYREF
  int v10; // [rsp+28h] [rbp-38h] BYREF
  __int64 v11[4]; // [rsp+30h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v4 = 0;
  LangDBStringProperty = StringCchCopyW((unsigned __int16 *)a2 + 256, 0x100uLL, a1);
  if ( LangDBStringProperty < 0 )
  {
    v6 = 89LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\langdbaccessors.cpp",
      (const char *)(unsigned int)LangDBStringProperty);
    return (unsigned int)LangDBStringProperty;
  }
  LangDBStringProperty = GetLangDBStringProperty(
                           (int (*)(HSTRING, HSTRING *))GetInputMethodDescription,
                           (const unsigned __int16 *)a1,
                           256,
                           (unsigned __int16 *)a2);
  if ( LangDBStringProperty < 0 )
  {
    v6 = 92LL;
    goto LABEL_3;
  }
  v8 = 0;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v11, (const WCHAR *)a1);
  LangDBStringProperty = IsTouchEnabledInputMethod(v11[0], (__int64)&v8);
  if ( LangDBStringProperty < 0 )
  {
    v6 = 96LL;
    goto LABEL_3;
  }
  v9 = 0;
  *((_BYTE *)a2 + 1030) = v8 == 1;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v11, (const WCHAR *)a1);
  LangDBStringProperty = IsImmersiveInputMethod(v11[0], (__int64)&v9);
  if ( LangDBStringProperty < 0 )
  {
    v6 = 102LL;
    goto LABEL_3;
  }
  v10 = 0;
  *((_BYTE *)a2 + 1029) = v9 == 1;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v11, (const WCHAR *)a1);
  LangDBStringProperty = IsImeInputMethod(v11[0], (__int64)&v10);
  if ( LangDBStringProperty < 0 )
  {
    v6 = 108LL;
    goto LABEL_3;
  }
  LOBYTE(v4) = v10 == 1;
  result = 0LL;
  *((_DWORD *)a2 + 256) = v4;
  return result;
}
