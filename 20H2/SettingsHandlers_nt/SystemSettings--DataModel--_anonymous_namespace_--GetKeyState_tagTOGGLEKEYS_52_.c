/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagTOGGLEKEYS_52_ @ 0x18006E898
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::SetToggleKeysFlag @ 0x18006C4A0 (SystemSettings--DataModel--_anonymous_namespace_--SetToggleKeysFlag.c)
 *     ?OnSingletonInit@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAJXZ @ 0x18006C660 (-OnSingletonInit@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAJXZ.c)
 *     ?HandleNotification@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x18006C740 (-HandleNotification@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004B3FC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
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
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
      v0);
    JUMPOUT(0x18006E8E1LL);
  }
  return pvParam;
}
