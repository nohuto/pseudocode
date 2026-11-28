/*
 * XREFs of ??$swprintf_s@$0BAE@@@YAHAEAY0BAE@GPEBGZZ @ 0x18025E358
 * Callers:
 *     ?_InvokeQuickAssistApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180266E48 (-_InvokeQuickAssistApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ToggleOnScreenKeyboard@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802689A4 (-_ToggleOnScreenKeyboard@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180268A70 (-_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

int swprintf_s<260>(wchar_t (*_Dest)[260], const wchar_t *_Format, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, _Format);
  return vswprintf_s((wchar_t *const)_Dest, 0x104uLL, _Format, va);
}
