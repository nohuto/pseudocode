/*
 * XREFs of _SCNGetWindow @ 0x18004F174
 * Callers:
 *     ?s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18001C9B0 (-s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_Validate@CChangeRouterProxy@@AEAAJXZ @ 0x18004E0D0 (-_Validate@CChangeRouterProxy@@AEAAJXZ.c)
 *     SHChangeNotify @ 0x18004EDE0 (SHChangeNotify.c)
 *     ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x1800B5650 (-_ActivateView@CDesktopBrowser@@IEAAJXZ.c)
 *     ?CheckOplockRefresh@FileSystemInterruptSource@@AEAAXXZ @ 0x18025712C (-CheckOplockRefresh@FileSystemInterruptSource@@AEAAXXZ.c)
 *     ?OnBroken@FileSystemInterruptSource@@UEAAJXZ @ 0x180257C70 (-OnBroken@FileSystemInterruptSource@@UEAAJXZ.c)
 *     ?s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z @ 0x1802596DC (-s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z.c)
 *     SCNSystemInitialize @ 0x180259890 (SCNSystemInitialize.c)
 *     SHChangeNotifyAutoplayDrive @ 0x1802598B8 (SHChangeNotifyAutoplayDrive.c)
 *     SHChangeNotifySuspendResume @ 0x1802599A0 (SHChangeNotifySuspendResume.c)
 * Callees:
 *     ?_GetDesktop@@YAPEAUHWND__@@XZ @ 0x1800347F4 (-_GetDesktop@@YAPEAUHWND__@@XZ.c)
 *     ?SCNInitialize@@YAXPEAPEAUHWND__@@@Z @ 0x1800AACA4 (-SCNInitialize@@YAXPEAPEAUHWND__@@@Z.c)
 *     ?_IsImpersonating@@YAHXZ @ 0x1800ACE1C (-_IsImpersonating@@YAHXZ.c)
 *     SHIsCurrentThreadOnUserDesktop @ 0x1801F892C (SHIsCurrentThreadOnUserDesktop.c)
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
