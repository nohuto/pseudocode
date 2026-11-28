/*
 * XREFs of ?TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG_N@Z @ 0x18044EC60
 * Callers:
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802609FC (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeScreenshot@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180266F14 (-_InvokeScreenshot@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18036ED64 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CScreenShooter::TakeSystemScreenshot(
        IUnknown *punkSite,
        const wchar_t *pszScreenshotPath,
        bool copyToClipboard)
{
  HWND DesktopWindow; // rax

  DesktopWindow = GetDesktopWindow();
  return CScreenShooter::TakeWindowScreenshot(DesktopWindow, punkSite, pszScreenshotPath, copyToClipboard);
}
