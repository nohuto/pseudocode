/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::SetKeyFlag_tagFILTERKEYS_50_51_ @ 0x18003C750
 * Callers:
 *     ?DoSetValue@CKeyboardAccessSPIBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18003CCC0 (-DoSetValue@CKeyboardAccessSPIBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagFILTERKEYS_50_ @ 0x18003C660 (SystemSettings--DataModel--_anonymous_namespace_--GetKeyState_tagFILTERKEYS_50_.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetFlagsFromBool @ 0x18003CFC8 (SystemSettings--DataModel--_anonymous_namespace_--GetFlagsFromBool.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CF3CC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

BOOL __fastcall SystemSettings::DataModel::_anonymous_namespace_::SetKeyFlag_tagFILTERKEYS_50_51_(
        unsigned int a1,
        char a2)
{
  _QWORD *KeyState_tagFILTERKEYS_50; // rax
  __int64 v5; // r8
  __int64 v6; // xmm1_8
  __int64 v7; // rcx
  BOOL result; // eax
  const char *v9; // r9
  __int128 pvParam; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+30h] [rbp-38h]
  _DWORD v12[10]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  KeyState_tagFILTERKEYS_50 = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagFILTERKEYS_50_(v12);
  LOBYTE(v5) = a2;
  v6 = KeyState_tagFILTERKEYS_50[2];
  v7 = HIDWORD(*KeyState_tagFILTERKEYS_50);
  pvParam = *(_OWORD *)KeyState_tagFILTERKEYS_50;
  DWORD1(pvParam) = SystemSettings::DataModel::_anonymous_namespace_::GetFlagsFromBool(v7, a1, v5);
  v11 = v6;
  result = SystemParametersInfoW(0x33u, 0x18u, &pvParam, 3u);
  if ( !result )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x57,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
      v9);
    JUMPOUT(0x18003C7DFLL);
  }
  return result;
}
