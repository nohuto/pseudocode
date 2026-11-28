/*
 * XREFs of ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x1801F9EF8
 * Callers:
 *     ?GetTileText@CKeyboardLogicSingleton@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x1801240B4 (-GetTileText@CKeyboardLogicSingleton@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z.c)
 *     ?Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z @ 0x18014513C (-Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z.c)
 *     ?_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x180146120 (-_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z.c)
 *     ?_Initialize@CHandWritingData@@AEAAJPEBG@Z @ 0x1801464EC (-_Initialize@CHandWritingData@@AEAAJPEBG@Z.c)
 *     ?_IsChineseSimplified@CHandWritingData@@AEBA_NXZ @ 0x180146608 (-_IsChineseSimplified@CHandWritingData@@AEBA_NXZ.c)
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1801F9DA0 (-GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z.c)
 *     ?GetLanguageProperties@@YAJPEBGPEAULANGITEMTYPE@@@Z @ 0x1801F9FE0 (-GetLanguageProperties@@YAJPEBGPEAULANGITEMTYPE@@@Z.c)
 *     ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1801FA7B8 (-GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180032004 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AD774 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800DC338 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetLangDBStringProperty(
        int (*a1)(HSTRING, HSTRING *),
        const WCHAR *a2,
        int a3,
        unsigned __int16 *a4)
{
  size_t v5; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  size_t *StringRawBuffer; // rax
  HSTRING string[2]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v13[4]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  string[1] = (HSTRING)-2LL;
  v5 = a3;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v13, a2);
  WindowsDeleteString(0LL);
  string[0] = 0LL;
  v7 = ((__int64 (__fastcall *)(_QWORD, HSTRING *))a1)(v13[0], string);
  v8 = v7;
  if ( v7 >= 0 )
  {
    StringRawBuffer = (size_t *)WindowsGetStringRawBuffer(string[0], 0LL);
    v7 = StringCchCopyW(a4, v5, StringRawBuffer);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v8 = 0;
      goto LABEL_7;
    }
    v9 = 123LL;
  }
  else
  {
    v9 = 122LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\langdbaccessors.cpp",
    (const char *)(unsigned int)v7);
LABEL_7:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(string);
  return v8;
}
