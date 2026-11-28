/*
 * XREFs of ?AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x180229E0C
 * Callers:
 *     ?AddKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180040E18 (-AddKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?AddInputMethod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18016E05C (-AddInputMethod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800BE39C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C8B80 (--1String@Internal@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall CSelectedInputMethodsData::AddInput(const WCHAR *this, const WCHAR *a2)
{
  __int64 v5; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  PCWSTR StringRawBuffer; // rax
  HSTRING string; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v12[4]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v13[4]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( !*(_BYTE *)this )
    return 2147500033LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v12, this + 1);
  v5 = v12[0];
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v13, a2);
  v6 = TransformInputMethodsForLanguage(v13[0], v5, &string);
  v7 = v6;
  if ( v6 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( (unsigned int)InstallLayoutOrTip(StringRawBuffer, 0LL) )
    {
      v7 = 0;
      goto LABEL_9;
    }
    v7 = -2147467259;
    v9 = 98LL;
    v8 = 2147500037LL;
  }
  else
  {
    v8 = (unsigned int)v6;
    v9 = 96LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
    (const char *)v8);
LABEL_9:
  Windows::Internal::String::~String(&string);
  return v7;
}
