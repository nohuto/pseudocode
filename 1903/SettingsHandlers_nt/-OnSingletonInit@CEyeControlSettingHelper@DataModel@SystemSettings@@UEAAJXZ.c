/*
 * XREFs of ?OnSingletonInit@CEyeControlSettingHelper@DataModel@SystemSettings@@UEAAJXZ @ 0x1800381B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CEyeControlSettingHelper::OnSingletonInit(
        SystemSettings::DataModel::CEyeControlSettingHelper *this)
{
  int InputDeviceWatcher; // eax
  unsigned int v2; // ebx
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InputDeviceWatcher = CreateInputDeviceWatcher((char *)this - 16, 0x4000LL, (char *)this + 168);
  v2 = InputDeviceWatcher;
  if ( InputDeviceWatcher >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3F6,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
    (const char *)(unsigned int)InputDeviceWatcher,
    v4);
  return v2;
}
