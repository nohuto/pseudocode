/*
 * XREFs of _SCNGetWindow @ 0x1800434E0
 * Callers:
 *     SHChangeNotify @ 0x180043150 (SHChangeNotify.c)
 *     ?_Validate@CChangeRouterProxy@@AEAAJXZ @ 0x180044000 (-_Validate@CChangeRouterProxy@@AEAAJXZ.c)
 *     ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x180082E4C (-_ActivateView@CDesktopBrowser@@IEAAJXZ.c)
 *     ?s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z @ 0x1802519E4 (-s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z.c)
 *     ?s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180251A4C (-s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SCNSystemInitialize @ 0x180251B50 (SCNSystemInitialize.c)
 *     SHChangeNotifyAutoplayDrive @ 0x180251B78 (SHChangeNotifyAutoplayDrive.c)
 *     SHChangeNotifySuspendResume @ 0x180251C60 (SHChangeNotifySuspendResume.c)
 * Callees:
 *     ?_GetDesktop@@YAPEAUHWND__@@XZ @ 0x18002F744 (-_GetDesktop@@YAPEAUHWND__@@XZ.c)
 *     ?SCNInitialize@@YAXPEAPEAUHWND__@@@Z @ 0x1800C82F4 (-SCNInitialize@@YAXPEAPEAUHWND__@@@Z.c)
 *     ?_IsImpersonating@@YAHXZ @ 0x1800C8CA8 (-_IsImpersonating@@YAHXZ.c)
 *     SHIsCurrentThreadOnUserDesktop @ 0x1801F573C (SHIsCurrentThreadOnUserDesktop.c)
 */

__int64 __fastcall SCNGetWindow(int a1)
{
  HWND *v2; // rax
  __int64 v4; // rbx
  HWND *v5; // rax

  if ( *(_QWORD *)Global_WindowsStorage_hwndSCN() )
  {
    v2 = (HWND *)Global_WindowsStorage_hwndSCN();
    if ( IsWindow(*v2) )
      return *(_QWORD *)Global_WindowsStorage_hwndSCN();
  }
  if ( a1 == 1 )
  {
LABEL_10:
    v5 = (HWND *)Global_WindowsStorage_hwndSCN();
    SCNInitialize(v5);
    return *(_QWORD *)Global_WindowsStorage_hwndSCN();
  }
  if ( !_GetDesktop() )
  {
    if ( a1 != 2 || !(unsigned int)SHIsCurrentThreadOnUserDesktop() )
      return *(_QWORD *)Global_WindowsStorage_hwndSCN();
    goto LABEL_10;
  }
  v4 = GetShellChangeNotifyWindow();
  if ( !(unsigned int)_IsImpersonating() )
  {
    *(_QWORD *)Global_WindowsStorage_hwndSCN() = v4;
    return *(_QWORD *)Global_WindowsStorage_hwndSCN();
  }
  return v4;
}
