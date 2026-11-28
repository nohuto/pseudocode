/*
 * XREFs of _SCNGetWindow @ 0x180061324
 * Callers:
 *     ?_Validate@CChangeRouterProxy@@AEAAJXZ @ 0x180061234 (-_Validate@CChangeRouterProxy@@AEAAJXZ.c)
 *     ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x18008A628 (-_ActivateView@CDesktopBrowser@@IEAAJXZ.c)
 *     ?CheckOplockRefresh@FileSystemInterruptSource@@AEAAXXZ @ 0x18027DA00 (-CheckOplockRefresh@FileSystemInterruptSource@@AEAAXXZ.c)
 *     ?OnBroken@FileSystemInterruptSource@@UEAAJXZ @ 0x18027E880 (-OnBroken@FileSystemInterruptSource@@UEAAJXZ.c)
 *     ?s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z @ 0x180280370 (-s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z.c)
 *     ?s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18028042C (-s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SCNSystemInitialize @ 0x180280660 (SCNSystemInitialize.c)
 *     SHChangeNotifyAutoplayDrive @ 0x180280688 (SHChangeNotifyAutoplayDrive.c)
 *     SHChangeNotifySuspendResume @ 0x180280780 (SHChangeNotifySuspendResume.c)
 * Callees:
 *     ?_GetDesktop@@YAPEAUHWND__@@XZ @ 0x18007F8B0 (-_GetDesktop@@YAPEAUHWND__@@XZ.c)
 *     ?SCNInitialize@@YAXPEAPEAUHWND__@@@Z @ 0x1800B2A38 (-SCNInitialize@@YAXPEAPEAUHWND__@@@Z.c)
 *     ?_IsImpersonating@@YAHXZ @ 0x1800B8DB8 (-_IsImpersonating@@YAHXZ.c)
 *     SHIsCurrentThreadOnUserDesktop @ 0x18021B32C (SHIsCurrentThreadOnUserDesktop.c)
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
LABEL_8:
    v5 = (HWND *)Global_WindowsStorage_hwndSCN();
    SCNInitialize(v5);
    return *(_QWORD *)Global_WindowsStorage_hwndSCN();
  }
  if ( !_GetDesktop() )
  {
    if ( a1 != 2 || !(unsigned int)SHIsCurrentThreadOnUserDesktop() )
      return *(_QWORD *)Global_WindowsStorage_hwndSCN();
    goto LABEL_8;
  }
  v4 = GetShellChangeNotifyWindow();
  if ( !(unsigned int)_IsImpersonating() )
  {
    *(_QWORD *)Global_WindowsStorage_hwndSCN() = v4;
    return *(_QWORD *)Global_WindowsStorage_hwndSCN();
  }
  return v4;
}
