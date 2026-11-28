/*
 * XREFs of ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x1801D0D84
 * Callers:
 *     ?GetSettingValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@AEAAJPEAK@Z @ 0x180152540 (-GetSettingValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@AEAAJPEAK@Z.c)
 *     ?GetValue@CInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180152960 (-GetValue@CInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable.c)
 *     ?GetValue@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180154020 (-GetValue@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetNamedValue@CInputTouchpadIllustration@Input@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180159720 (-GetNamedValue@CInputTouchpadIllustration@Input@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInsp.c)
 *     ?GetValue@MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180180100 (-GetValue@MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180181B90 (-GetValue@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SHRegGetDWORDWithDefault(HKEY a1, const WCHAR *a2, const WCHAR *a3, unsigned int a4, unsigned int *a5)
{
  LSTATUS ValueW; // eax
  signed int v7; // ecx
  DWORD v8[6]; // [rsp+40h] [rbp-18h] BYREF

  v8[0] = 4;
  ValueW = RegGetValueW(a1, a2, a3, 0x10u, 0LL, a5, v8);
  v7 = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW <= 0 )
    v7 = ValueW;
  if ( v7 < 0 )
    *a5 = a4;
}
