/*
 * XREFs of ?GetGestureActionParameters@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAK@Z @ 0x1803F8FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadSettingsManager::GetGestureActionParameters(
        TouchpadSettingsManager *this,
        TOUCHPAD_GESTURE_TYPE type,
        TOUCHPAD_GESTURE_DIRECTION direction,
        unsigned int *resultParams)
{
  const TouchpadSettingsManager::SettingIdentifierEntry *v4; // r10
  HRESULT v6; // ebx
  unsigned int v7; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int settingParameters; // [rsp+48h] [rbp+20h] BYREF

  *resultParams = 0;
  v4 = TouchpadSettingsManager::s_GestureToSettingIdentifierMapping;
  while ( v4->direction != direction || v4->type != type )
  {
    if ( ++v4 == (const TouchpadSettingsManager::SettingIdentifierEntry *)"shell\\twinui\\touchpadgestureprovider\\lib\\t"
                                                                          "ouchpadgesturehandler.cpp" )
    {
      v6 = -2147467259;
      v7 = 325;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
        v6);
      return (unsigned int)v6;
    }
  }
  v6 = this->m_settingsCache.ptr_->GetDWORD(this->m_settingsCache.ptr_, v4->paramIdentifier, &settingParameters);
  if ( v6 < 0 )
  {
    v7 = 328;
    goto LABEL_6;
  }
  *resultParams = settingParameters;
  return 0LL;
}
