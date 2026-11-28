/*
 * XREFs of ?g_winEventProc@@YAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x1801FCFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?WinEventProc@EnterpriseChromeManager@@QEAAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x1801FCD80 (-WinEventProc@EnterpriseChromeManager@@QEAAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 */

void __fastcall g_winEventProc(EnterpriseChromeManager *eventHook, IApplicationView *event, HWND__ *window, int object)
{
  int v4; // [rsp+28h] [rbp-20h]

  if ( g_enterpriseChromeManager )
    EnterpriseChromeManager::WinEventProc(eventHook, event, (unsigned int)event, window, object, v4);
}
