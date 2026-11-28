/*
 * XREFs of _SCNGetWindow @ 0x180095FA4
 * Callers:
 *     ?s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180010E80 (-s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x180072EBC (-_ActivateView@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_Validate@CChangeRouterProxy@@AEAAJXZ @ 0x180094F08 (-_Validate@CChangeRouterProxy@@AEAAJXZ.c)
 *     SHChangeNotify @ 0x180095C10 (SHChangeNotify.c)
 *     ?CheckOplockRefresh@FileSystemInterruptSource@@AEAAXXZ @ 0x18025679C (-CheckOplockRefresh@FileSystemInterruptSource@@AEAAXXZ.c)
 *     ?OnBroken@FileSystemInterruptSource@@UEAAJXZ @ 0x1802572F0 (-OnBroken@FileSystemInterruptSource@@UEAAJXZ.c)
 *     ?s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z @ 0x180258D5C (-s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z.c)
 *     SCNSystemInitialize @ 0x180258F10 (SCNSystemInitialize.c)
 *     SHChangeNotifyAutoplayDrive @ 0x180258F38 (SHChangeNotifyAutoplayDrive.c)
 *     SHChangeNotifySuspendResume @ 0x180259020 (SHChangeNotifySuspendResume.c)
 * Callees:
 *     ?_GetDesktop@@YAPEAUHWND__@@XZ @ 0x18003C9D8 (-_GetDesktop@@YAPEAUHWND__@@XZ.c)
 *     ?SCNInitialize@@YAXPEAPEAUHWND__@@@Z @ 0x18004F874 (-SCNInitialize@@YAXPEAPEAUHWND__@@@Z.c)
 *     ?_IsImpersonating@@YAHXZ @ 0x1800518CC (-_IsImpersonating@@YAHXZ.c)
 *     SHIsCurrentThreadOnUserDesktop @ 0x1801F80EC (SHIsCurrentThreadOnUserDesktop.c)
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
  if ( !_IsImpersonating() )
  {
    *(_QWORD *)Global_WindowsStorage_hwndSCN() = v4;
    return *(_QWORD *)Global_WindowsStorage_hwndSCN();
  }
  return v4;
}
