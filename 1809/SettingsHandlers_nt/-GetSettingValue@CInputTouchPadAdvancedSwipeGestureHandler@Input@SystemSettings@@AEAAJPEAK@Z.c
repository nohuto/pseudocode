/*
 * XREFs of ?GetSettingValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@AEAAJPEAK@Z @ 0x1801B892C
 * Callers:
 *     ?GetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801B89E0 (-GetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectab.c)
 *     ?HandleNotification@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x1801B8C80 (-HandleNotification@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAXW4Touch.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800BCBAC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::GetSettingValue(
        SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler *this,
        unsigned int *a2)
{
  __int64 v2; // rdi
  unsigned int v4; // esi
  const HSTRING__ *v5; // rax
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 11);
  *a2 = *(_DWORD *)(v2 + 56);
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
         *(const WCHAR **)(v2 + 48),
         &v7) >= 0 )
  {
    if ( v7 == 0xFFFF )
    {
      v4 = *(_DWORD *)(v2 + 56);
      if ( SHRegGetDWORD(
             HKEY_CURRENT_USER,
             (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
             *(const WCHAR **)(v2 + 32),
             a2) < 0 )
        *a2 = v4;
    }
    else
    {
      v5 = (const HSTRING__ *)&unk_18036AB20;
      while ( *(_DWORD *)v5 != *(_DWORD *)(v2 + 80) || *((_DWORD *)v5 + 1) != v7 )
      {
        v5 += 3;
        if ( v5 == &stru_18036ABB0 )
          return 0LL;
      }
      *a2 = *((_DWORD *)v5 + 2);
    }
  }
  return 0LL;
}
