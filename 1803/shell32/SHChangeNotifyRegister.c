/*
 * XREFs of SHChangeNotifyRegister @ 0x180029310
 * Callers:
 *     ?_EnsureNotifications@CShellFolderSet@@AEAAXXZ @ 0x1800492A8 (-_EnsureNotifications@CShellFolderSet@@AEAAXXZ.c)
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z @ 0x1800A3F64 (-_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z.c)
 *     ?_OnSetActiveWaitForMedia@CCDBurn@@AEAAXPEAUHWND__@@0@Z @ 0x18016F928 (-_OnSetActiveWaitForMedia@CCDBurn@@AEAAXPEAUHWND__@@0@Z.c)
 *     ?_EnsureNavigationWindow@CExplorerBrowser@@AEAAJXZ @ 0x1802058B4 (-_EnsureNavigationWindow@CExplorerBrowser@@AEAAJXZ.c)
 *     ?_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z @ 0x180290A28 (-_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z.c)
 *     ?_InitWaitOnFolderChanges@CPublishedItemsService@@AEAAJXZ @ 0x180313734 (-_InitWaitOnFolderChanges@CPublishedItemsService@@AEAAJXZ.c)
 *     ?_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x180329AAC (-_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?ListenForHydrationProgress@CFilePlaceholder@@AEAAJXZ @ 0x18036286C (-ListenForHydrationProgress@CFilePlaceholder@@AEAAJXZ.c)
 *     ?_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x18039721C (-_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetupWaitWorkerWindow@CWakeFlow@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803ECBC4 (-_SetupWaitWorkerWindow@CWakeFlow@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z @ 0x1804C0180 (-_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z.c)
 * Callees:
 *     ?RegisterRogue@CChangeRouterProxy@@SAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z @ 0x1800206A0 (-RegisterRogue@CChangeRouterProxy@@SAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z.c)
 *     ?GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z @ 0x180029BCC (-GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z.c)
 *     ?RegisterProxy@CChangeRouterProxy@@QEAAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z @ 0x180029E54 (-RegisterProxy@CChangeRouterProxy@@QEAAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z.c)
 *     ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x18002A150 (-Release@CChangeRouterProxy@@QEAAKXZ.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     McTemplateU0qq @ 0x180196300 (McTemplateU0qq.c)
 */

ULONG __stdcall SHChangeNotifyRegister(
        HWND hwnd,
        int fSources,
        LONG fEvents,
        UINT wMsg,
        int cEntries,
        const SHChangeNotifyEntry *pshcne)
{
  ULONG v10; // esi
  DWORD WindowThreadProcessId; // ebx
  __int64 v12; // rcx
  CChangeRouterProxy *v14; // [rsp+40h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(hwnd, &Shell32_SHChangeNotify_Register_Client_Start);
  v10 = 0;
  if ( (fSources & 0x1000) != 0 && (fSources & 1) == 0 )
    fSources &= ~0x1000u;
  ChangeWindowMessageFilterEx(hwnd, wMsg, 1u, 0LL);
  ChangeWindowMessageFilterEx(hwnd, 0, 1u, 0LL);
  WindowThreadProcessId = GetWindowThreadProcessId(hwnd, 0LL);
  if ( GetCurrentThreadId() == WindowThreadProcessId )
  {
    if ( (int)CChangeRouterProxy::GetProxy(1, &v14) >= 0 )
    {
      v10 = CChangeRouterProxy::RegisterProxy(v14, hwnd, wMsg, fSources, fEvents, cEntries, pshcne);
      CChangeRouterProxy::Release(v14);
    }
  }
  else
  {
    v10 = CChangeRouterProxy::RegisterRogue(hwnd, wMsg, fSources, fEvents, cEntries, pshcne);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0qq(v12, &Shell32_SHChangeNotify_Register_Client_Stop, v10, (unsigned int)hwnd);
  return v10;
}
