/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagFILTERKEYS_50_ @ 0x18003C3F0
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::SetKeyFlag_tagFILTERKEYS_50_51_ @ 0x18003C4E0 (SystemSettings--DataModel--_anonymous_namespace_--SetKeyFlag_tagFILTERKEYS_50_51_.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetFilterKeysState @ 0x18003CD24 (SystemSettings--DataModel--_anonymous_namespace_--GetFilterKeysState.c)
 *     ?HandleNotification@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x18003CE20 (-HandleNotification@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CC39C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

_DWORD *__fastcall SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagFILTERKEYS_50_(_DWORD *pvParam)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *pvParam = 24;
  if ( !SystemParametersInfoW(0x32u, 0x18u, pvParam, 0) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x30,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
      v2);
    JUMPOUT(0x18003C438LL);
  }
  return pvParam;
}
