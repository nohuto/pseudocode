/*
 * XREFs of SHChangeNotifyRegister @ 0x18004D790
 * Callers:
 *     ?_EnsureNotifications@CShellFolderSet@@AEAAXXZ @ 0x18002DE58 (-_EnsureNotifications@CShellFolderSet@@AEAAXXZ.c)
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z @ 0x1800C481C (-_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z.c)
 *     ?_OnSetActiveWaitForMedia@CCDBurn@@AEAAXPEAUHWND__@@0@Z @ 0x1801B5E68 (-_OnSetActiveWaitForMedia@CCDBurn@@AEAAXPEAUHWND__@@0@Z.c)
 *     ?_EnsureNavigationWindow@CExplorerBrowser@@AEAAJXZ @ 0x1802550A0 (-_EnsureNavigationWindow@CExplorerBrowser@@AEAAJXZ.c)
 *     ?_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z @ 0x1802F16E0 (-_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z.c)
 *     ?_InitWaitOnFolderChanges@CPublishedItemsService@@AEAAJXZ @ 0x18037B7B0 (-_InitWaitOnFolderChanges@CPublishedItemsService@@AEAAJXZ.c)
 *     ?_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x18038C1F0 (-_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?ListenForHydrationProgress@CFilePlaceholder@@AEAAJXZ @ 0x1803C7C44 (-ListenForHydrationProgress@CFilePlaceholder@@AEAAJXZ.c)
 *     ?_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x180405FA4 (-_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetupWaitWorkerWindow@CWakeFlow@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18045CAAC (-_SetupWaitWorkerWindow@CWakeFlow@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z @ 0x18053CFE4 (-_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z.c)
 * Callees:
 *     ?RegisterRogue@CChangeRouterProxy@@SAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z @ 0x18001C908 (-RegisterRogue@CChangeRouterProxy@@SAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z.c)
 *     ?RegisterProxy@CChangeRouterProxy@@QEAAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z @ 0x18004D8E8 (-RegisterProxy@CChangeRouterProxy@@QEAAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z.c)
 *     ?GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z @ 0x18004DFB0 (-GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z.c)
 *     ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x1800B4434 (--_GCChangeRouterProxy@@AEAAPEAXI@Z.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     McTemplateU0qq @ 0x180104320 (McTemplateU0qq.c)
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
  CChangeRouterProxy *v12; // rcx
  CChangeRouterProxy *v13; // rbx
  unsigned int v14; // edx
  CChangeRouterProxy *v16; // [rsp+40h] [rbp-28h] BYREF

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
    if ( (int)CChangeRouterProxy::GetProxy(1, &v16) >= 0 )
    {
      v13 = v16;
      v10 = CChangeRouterProxy::RegisterProxy(v16, hwnd, wMsg, fSources, fEvents, cEntries, pshcne);
      v12 = (CChangeRouterProxy *)(unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)v13, 0xFFFFFFFF);
      if ( (_DWORD)v12 == 1 )
      {
        v12 = v16;
        if ( v16 )
          CChangeRouterProxy::`scalar deleting destructor'(v16, v14);
      }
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
