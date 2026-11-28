/*
 * XREFs of ?GetCustomSettingIdentifier@TouchpadSettingsManager@@AEBA_NW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAW4SETTING_IDENTIFIER@@@Z @ 0x1803FE000
 * Callers:
 *     ?GetGestureAction@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAW4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@Z @ 0x1803FE040 (-GetGestureAction@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRE.c)
 *     ?GetGestureStartSwipeThreshold@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAH@Z @ 0x1803FE2E0 (-GetGestureStartSwipeThreshold@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD.c)
 *     ?GetGestureTarget@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAPEAUITouchpadGesture@@@Z @ 0x1803FE480 (-GetGestureTarget@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRE.c)
 * Callees:
 *     <none>
 */

char __fastcall TouchpadSettingsManager::GetCustomSettingIdentifier(__int64 a1, int a2, int a3, _DWORD *a4)
{
  _DWORD *v4; // rax

  v4 = &TouchpadSettingsManager::s_GestureToSettingIdentifierMapping;
  while ( v4[1] != a3 || *v4 != a2 )
  {
    v4 += 4;
    if ( v4 == (_DWORD *)&TouchpadSettingsManager::s_GestureSetToActionMapping )
      return 0;
  }
  *a4 = v4[2];
  return 1;
}
