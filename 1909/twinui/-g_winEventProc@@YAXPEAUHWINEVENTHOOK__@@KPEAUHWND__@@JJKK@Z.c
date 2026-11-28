/*
 * XREFs of ?g_winEventProc@@YAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x1801FBA70
 * Callers:
 *     <none>
 * Callees:
 *     ?WinEventProc@EnterpriseChromeManager@@QEAAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x1801FB840 (-WinEventProc@EnterpriseChromeManager@@QEAAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 */

void __fastcall g_winEventProc(EnterpriseChromeManager *a1, __int64 a2, HWND a3, int a4)
{
  unsigned int v4; // [rsp+28h] [rbp-20h]

  if ( g_enterpriseChromeManager )
    EnterpriseChromeManager::WinEventProc(a1, a2, a2, a3, a4, v4);
}
