/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::SetStickyKeysFlag @ 0x18006C15C
 * Callers:
 *     ?DoSetValue@CKeyboardAccessSPIBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18006DC30 (-DoSetValue@CKeyboardAccessSPIBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004670C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagSTICKYKEYS_58_ @ 0x18006E588 (SystemSettings--DataModel--_anonymous_namespace_--GetKeyState_tagSTICKYKEYS_58_.c)
 */

BOOL __fastcall SystemSettings::DataModel::_anonymous_namespace_::SetStickyKeysFlag(int a1, char a2)
{
  __int64 KeyState_tagSTICKYKEYS_58; // rax
  BOOL result; // eax
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 pvParam; // [rsp+40h] [rbp+18h] BYREF

  KeyState_tagSTICKYKEYS_58 = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagSTICKYKEYS_58_();
  pvParam = KeyState_tagSTICKYKEYS_58;
  if ( a2 )
    HIDWORD(pvParam) = a1 | HIDWORD(KeyState_tagSTICKYKEYS_58);
  else
    HIDWORD(pvParam) &= ~a1;
  result = SystemParametersInfoW(0x3Bu, 8u, &pvParam, 3u);
  if ( !result )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x57,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
      v6);
    JUMPOUT(0x18006C1D8LL);
  }
  return result;
}
