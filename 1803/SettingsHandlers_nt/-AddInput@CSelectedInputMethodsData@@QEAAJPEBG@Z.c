/*
 * XREFs of ?AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x180228180
 * Callers:
 *     ?AddKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18003980C (-AddKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?AddInputMethod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18015DF40 (-AddInputMethod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800B4870 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 */

__int64 __fastcall CSelectedInputMethodsData::AddInput(const WCHAR *this, const WCHAR *a2)
{
  int v4; // ebx
  __int64 v5; // rbx
  PCWSTR StringRawBuffer; // rax
  HSTRING string; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v9[4]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v10[4]; // [rsp+48h] [rbp-30h] BYREF

  v4 = -2147467263;
  if ( *(_BYTE *)this )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v9, this + 1);
    v5 = v9[0];
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v10, a2);
    v4 = TransformInputMethodsForLanguage(v10[0], v5, &string);
    if ( v4 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( !(unsigned int)InstallLayoutOrTip(StringRawBuffer, 0LL) )
        v4 = -2147467259;
    }
    if ( string )
      WindowsDeleteString(string);
  }
  return (unsigned int)v4;
}
