/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::SetToggleKeysFlag @ 0x18006C940
 * Callers:
 *     ?DoSetValue@CKeyboardAccessSPIBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18006E390 (-DoSetValue@CKeyboardAccessSPIBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004CA80 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagTOGGLEKEYS_52_ @ 0x18006ED38 (SystemSettings--DataModel--_anonymous_namespace_--GetKeyState_tagTOGGLEKEYS_52_.c)
 */

BOOL __fastcall SystemSettings::DataModel::_anonymous_namespace_::SetToggleKeysFlag(int a1, char a2)
{
  __int64 KeyState_tagTOGGLEKEYS_52; // rax
  BOOL result; // eax
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 pvParam; // [rsp+40h] [rbp+18h] BYREF

  KeyState_tagTOGGLEKEYS_52 = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagTOGGLEKEYS_52_();
  pvParam = KeyState_tagTOGGLEKEYS_52;
  if ( a2 )
    HIDWORD(pvParam) = a1 | HIDWORD(KeyState_tagTOGGLEKEYS_52);
  else
    HIDWORD(pvParam) &= ~a1;
  result = SystemParametersInfoW(0x35u, 8u, &pvParam, 3u);
  if ( !result )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x57,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
      v6);
    JUMPOUT(0x18006C9BCLL);
  }
  return result;
}
