/*
 * XREFs of SHChangeNotifyRegister @ 0x1800613D0
 * Callers:
 *     ?_EnsureNotifications@CShellFolderSet@@AEAAXXZ @ 0x180037AD8 (-_EnsureNotifications@CShellFolderSet@@AEAAXXZ.c)
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z @ 0x1800ABC44 (-_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z.c)
 *     ?_OnSetActiveWaitForMedia@CCDBurn@@AEAAXPEAUHWND__@@0@Z @ 0x1801D4264 (-_OnSetActiveWaitForMedia@CCDBurn@@AEAAXPEAUHWND__@@0@Z.c)
 *     ?_EnsureNavigationWindow@CExplorerBrowser@@AEAAJXZ @ 0x18027B760 (-_EnsureNavigationWindow@CExplorerBrowser@@AEAAJXZ.c)
 *     ?_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z @ 0x180322FF0 (-_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z.c)
 *     ?_InitWaitOnFolderChanges@CPublishedItemsService@@AEAAJXZ @ 0x1803AE704 (-_InitWaitOnFolderChanges@CPublishedItemsService@@AEAAJXZ.c)
 *     ?_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x1803BF98C (-_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x180428544 (-_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetupWaitWorkerWindow@CWakeFlow@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180483408 (-_SetupWaitWorkerWindow@CWakeFlow@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z @ 0x180567440 (-_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z.c)
 * Callees:
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x18005F250 (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 *     ?GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z @ 0x180061110 (-GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z.c)
 *     ?_Init@CChangeRegistration@@AEAAHPEAUHWND__@@IKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180061650 (-_Init@CChangeRegistration@@AEAAHPEAUHWND__@@IKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DSA_InsertItem @ 0x180094830 (DSA_InsertItem.c)
 *     ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x1800AF6A4 (--_GCChangeRouterProxy@@AEAAPEAXI@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     McTemplateU0qq_EtwEventWriteTransfer @ 0x180110A44 (McTemplateU0qq_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCChangeRegistration@@QEAAPEAXI@Z @ 0x18027D588 (--_GCChangeRegistration@@QEAAPEAXI@Z.c)
 *     ?RegisterRogue@CChangeRouterProxy@@SAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z @ 0x18027EF50 (-RegisterRogue@CChangeRouterProxy@@SAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z.c)
 */

ULONG __stdcall SHChangeNotifyRegister(
        HWND hwnd,
        int fSources,
        LONG fEvents,
        UINT wMsg,
        int cEntries,
        const SHChangeNotifyEntry *pshcne)
{
  const SHChangeNotifyEntry *v6; // r13
  UINT v7; // edi
  ULONG v11; // r14d
  DWORD WindowThreadProcessId; // ebx
  unsigned int v13; // edx
  CChangeRouterProxy *v14; // rcx
  __int64 v15; // r15
  int v16; // ebx
  CChangeRouterProxy *v17; // rdi
  unsigned int *v18; // rax
  unsigned int *dwData; // rbx
  unsigned int v20; // edx
  SENDASYNCPROC lpResultCallBack; // [rsp+20h] [rbp-89h]
  CChangeRouterProxy *v23; // [rsp+40h] [rbp-69h] BYREF
  int v24; // [rsp+48h] [rbp-61h]
  int v25; // [rsp+4Ch] [rbp-5Dh]
  UINT v26; // [rsp+50h] [rbp-59h]
  unsigned int v27; // [rsp+54h] [rbp-55h]
  unsigned int v28; // [rsp+58h] [rbp-51h]
  int fRecursive; // [rsp+5Ch] [rbp-4Dh]
  CChangeRouterProxy *v30; // [rsp+60h] [rbp-49h]
  struct _ITEMIDLIST_ABSOLUTE *Src; // [rsp+68h] [rbp-41h]
  HWND v32; // [rsp+70h] [rbp-39h]
  int pitem; // [rsp+78h] [rbp-31h] BYREF
  HWND v34; // [rsp+80h] [rbp-29h]
  UINT v35; // [rsp+88h] [rbp-21h]
  unsigned int v36; // [rsp+8Ch] [rbp-1Dh]
  BOOL v37; // [rsp+90h] [rbp-19h]
  char v38; // [rsp+98h] [rbp-11h] BYREF

  v6 = pshcne;
  v7 = wMsg;
  v26 = wMsg;
  v25 = fEvents;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    lpResultCallBack = (SENDASYNCPROC)&v38;
    McGenEventWrite_EtwEventWriteTransfer(hwnd, &Shell32_SHChangeNotify_Register_Client_Start);
  }
  v11 = 0;
  if ( (fSources & 0x1000) != 0 && (fSources & 1) == 0 )
    fSources &= ~0x1000u;
  ChangeWindowMessageFilterEx(hwnd, v7, 1u, 0LL);
  ChangeWindowMessageFilterEx(hwnd, 0, 1u, 0LL);
  WindowThreadProcessId = GetWindowThreadProcessId(hwnd, 0LL);
  if ( GetCurrentThreadId() == WindowThreadProcessId )
  {
    if ( (int)CChangeRouterProxy::GetProxy(1, &v23) >= 0 )
    {
      v15 = cEntries;
      if ( cEntries > 0 )
      {
        v16 = fSources & 0x8000;
        v30 = v23;
        v24 = v16;
        while ( 1 )
        {
          pitem = 0;
          v34 = hwnd;
          v35 = v7;
          v36 = _InterlockedIncrement((volatile signed __int32 *)Global_WindowsStorage_ulNextID(v14));
          v37 = v16 == 0;
          if ( DSA_InsertItem(*((HDSA *)v30 + 1), 0x7FFFFFFF, &pitem) != -1 )
            break;
          v17 = v23;
LABEL_18:
          ++v6;
          if ( !--v15 )
            goto LABEL_19;
          v7 = v26;
        }
        _InterlockedIncrement((volatile signed __int32 *)v23);
        v17 = v23;
        ++*((_DWORD *)v23 + 1);
        Src = (struct _ITEMIDLIST_ABSOLUTE *)v6->pidl;
        fRecursive = v6->fRecursive;
        v28 = v36;
        v27 = *((_DWORD *)v17 + 4);
        v32 = (HWND)*((_QWORD *)v17 + 4);
        v18 = (unsigned int *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
        dwData = v18;
        if ( v18 )
        {
          *(_QWORD *)v18 = 0LL;
          v18[2] = v27;
          v18[3] = v28;
        }
        else
        {
          dwData = 0LL;
        }
        if ( dwData )
        {
          if ( !(unsigned int)CChangeRegistration::_Init(
                                (CChangeRegistration *)dwData,
                                v32,
                                0,
                                fSources,
                                v25,
                                fRecursive,
                                Src) )
          {
            CChangeRegistration::`scalar deleting destructor'((CChangeRegistration *)dwData, v20);
            dwData = 0LL;
          }
          if ( dwData )
          {
            if ( SendMessageCallbackW(
                   *((HWND *)v17 + 3),
                   0x401u,
                   *(_QWORD *)dwData,
                   dwData[2],
                   CChangeRouterProxy::s_MessageCallback,
                   (ULONG_PTR)dwData) )
            {
              v11 = v36;
LABEL_17:
              v16 = v24;
              goto LABEL_18;
            }
            CChangeRegistration::`scalar deleting destructor'((CChangeRegistration *)dwData, v13);
          }
        }
        CChangeRouterProxy::_DeregisterCallback(v17, v36);
        goto LABEL_17;
      }
      v17 = v23;
LABEL_19:
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v17, 0xFFFFFFFF) == 1 )
      {
        v14 = v23;
        if ( v23 )
          CChangeRouterProxy::`scalar deleting destructor'(v23, v13);
      }
    }
  }
  else
  {
    v11 = CChangeRouterProxy::RegisterRogue(hwnd, v7, fSources, fEvents, cEntries, pshcne);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0qq_EtwEventWriteTransfer(
      v14,
      &Shell32_SHChangeNotify_Register_Client_Stop,
      v11,
      (unsigned int)hwnd,
      lpResultCallBack);
  return v11;
}
