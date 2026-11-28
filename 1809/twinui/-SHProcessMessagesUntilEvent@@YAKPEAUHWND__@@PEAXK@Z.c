/*
 * XREFs of ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18010F2F0
 * Callers:
 *     ?_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z @ 0x18010F7AC (-_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z.c)
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@PEAW4SystemToastPromptResult@@@Z @ 0x1802E5690 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@.c)
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x180311328 (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 * Callees:
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18006FB3C (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 */

__int64 __fastcall SHProcessMessagesUntilEvent(HWND a1, void *a2, unsigned int a3)
{
  DWORD v4; // [rsp+20h] [rbp-18h]
  void *v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2;
  return SHProcessMessagesUntilEventsEx(a1, &v5, a2 != 0LL, a3, v4, 0);
}
