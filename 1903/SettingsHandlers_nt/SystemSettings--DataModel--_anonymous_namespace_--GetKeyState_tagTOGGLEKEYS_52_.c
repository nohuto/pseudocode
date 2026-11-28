/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagTOGGLEKEYS_52_ @ 0x18003C490
 * Callers:
 *     ?DoSetValue@CKeyboardAccessSPIBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18003CA50 (-DoSetValue@CKeyboardAccessSPIBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetToggleKeysState @ 0x18003CD7C (SystemSettings--DataModel--_anonymous_namespace_--GetToggleKeysState.c)
 *     ?HandleNotification@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x18003CE20 (-HandleNotification@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CC39C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagTOGGLEKEYS_52_()
{
  const char *v0; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 pvParam; // [rsp+30h] [rbp+8h] BYREF

  LODWORD(pvParam) = 8;
  if ( !SystemParametersInfoW(0x34u, 8u, &pvParam, 0) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x30,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
      v0);
    JUMPOUT(0x18003C4D8LL);
  }
  return pvParam;
}
