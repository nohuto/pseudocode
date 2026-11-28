/*
 * XREFs of ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x180130910
 * Callers:
 *     ?_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z @ 0x180130D60 (-_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z.c)
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@PEAW4SystemToastPromptResult@@@Z @ 0x180305E90 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@.c)
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x180331448 (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 * Callees:
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800908FC (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 */

__int64 __fastcall SHProcessMessagesUntilEvent(HWND__ *hEvent, void *dwTimeout, DWORD hwnd)
{
  DWORD v4; // [rsp+20h] [rbp-18h]
  void *cHandles; // [rsp+48h] [rbp+10h] BYREF

  cHandles = dwTimeout;
  return SHProcessMessagesUntilEventsEx(hEvent, &cHandles, dwTimeout != 0LL, hwnd, v4, 0);
}
