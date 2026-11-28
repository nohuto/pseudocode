/*
 * XREFs of ?TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG@Z @ 0x1804A3F70
 * Callers:
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802709AC (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeScreenshot@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18027630C (-_InvokeScreenshot@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18039F540 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CScreenShooter::TakeSystemScreenshot(IUnknown *punkSite, const wchar_t *pszScreenshotPath)
{
  HWND DesktopWindow; // rax

  DesktopWindow = GetDesktopWindow();
  return CScreenShooter::TakeWindowScreenshot(DesktopWindow, punkSite, pszScreenshotPath);
}
