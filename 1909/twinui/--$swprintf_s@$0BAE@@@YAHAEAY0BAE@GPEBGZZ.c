/*
 * XREFs of ??$swprintf_s@$0BAE@@@YAHAEAY0BAE@GPEBGZZ @ 0x18025D148
 * Callers:
 *     ?_InvokeQuickAssistApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180265C40 (-_InvokeQuickAssistApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ToggleOnScreenKeyboard@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802677A4 (-_ToggleOnScreenKeyboard@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180267870 (-_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

int swprintf_s<260>(wchar_t *a1, const wchar_t *a2, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s(a1, 0x104uLL, a2, va);
}
