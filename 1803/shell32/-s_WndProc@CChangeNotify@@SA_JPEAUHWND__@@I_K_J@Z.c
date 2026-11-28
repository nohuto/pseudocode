/*
 * XREFs of ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18002BFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsValid@CHANGEEVENT@@QEBAHXZ @ 0x18002B670 (-IsValid@CHANGEEVENT@@QEBAHXZ.c)
 *     ?Flush@FileSystemInterruptSource@@UEAAJXZ @ 0x18002C8F0 (-Flush@FileSystemInterruptSource@@UEAAJXZ.c)
 *     ?v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18002DC40 (-v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?IsDead@CRegisteredClient@@UEBAHXZ @ 0x18002E120 (-IsDead@CRegisteredClient@@UEBAHXZ.c)
 *     ?v_CheckUpdatingSelf@CRegisteredClient@@MEAAHXZ @ 0x18002E150 (-v_CheckUpdatingSelf@CRegisteredClient@@MEAAHXZ.c)
 *     ?_FreshenUp@CChangeNotify@@AEAAXXZ @ 0x18002E820 (-_FreshenUp@CChangeNotify@@AEAAXXZ.c)
 *     ?_OnSuspendResume@CChangeNotify@@AEAA_JPEAXK@Z @ 0x18002E894 (-_OnSuspendResume@CChangeNotify@@AEAA_JPEAXK@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18002F120 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_WaitForCallbacks@CChangeNotify@@AEAAXXZ @ 0x18002F920 (-_WaitForCallbacks@CChangeNotify@@AEAAXXZ.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x18002F9D0 (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x18002FBD4 (-_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x180030010 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180036370 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?IsDead@CCollapsingClient@@UEBAHXZ @ 0x180037D10 (-IsDead@CCollapsingClient@@UEBAHXZ.c)
 *     DPA_DeletePtr @ 0x180094170 (DPA_DeletePtr.c)
 *     _GetInterruptItem @ 0x1800DCD84 (_GetInterruptItem.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Step@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAHXZ @ 0x18014F460 (-Step@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAHXZ.c)
 *     ?_FlushDelayNotifications@CChangeNotify@@AEAAXXZ @ 0x180209A04 (-_FlushDelayNotifications@CChangeNotify@@AEAAXXZ.c)
 *     McTemplateU0d @ 0x180358AE4 (McTemplateU0d.c)
 */

__int64 __fastcall CChangeNotify::s_WndProc(HWND hWnd, UINT Msg, void *pData, LPARAM dwProcessId)
{
  LONG_PTR WindowLongPtrW; // rax
  __int64 v9; // rsi
  LONG_PTR v10; // r13
  HWND v13; // rcx
  _QWORD *v14; // rbx
  FileSystemInterruptSource *v15; // rcx
  void (*v16)(void); // rax
  CHANGEEVENT *v17; // rax
  unsigned int *v18; // r15
  _QWORD *v19; // rax
  HLOCAL v20; // rbx
  unsigned int *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // r15
  _QWORD *v25; // r15
  _WORD *v26; // r12
  const struct _ITEMIDLIST_ABSOLUTE *v27; // rdx
  const ITEMIDLIST *v28; // r13
  __int64 v29; // rax
  int v30; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v31; // r9
  ULONGLONG TickCount64; // rax
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  __int64 **v36; // rax
  void (*v37)(HWND, unsigned int, unsigned __int64, __int64); // r14
  int v38; // ecx
  __int64 *v39; // rdi
  CCollapsingClient *v40; // rbx
  HWND v41; // rcx
  unsigned int v42; // r13d
  int v43; // r14d
  struct _DPA *v44; // rcx
  bool v45; // zf
  PVOID v46; // r15
  __int64 (__fastcall **v47)(CCollapsingClient *__hidden); // r12
  __int64 (__fastcall *v48)(CCollapsingClient *__hidden); // rax
  int IsDead; // eax
  int v50; // r12d
  void (__fastcall *v51)(CAnyAlias *__hidden, const struct CNotifyEvent *, int, void (*)(HWND, unsigned int, unsigned __int64, __int64)); // rax
  HANDLE ProcessHeap; // rax
  int v53; // eax
  __int64 *v54; // rdi
  __int64 **v55; // rax
  __int64 (__fastcall ***v56)(CRegisteredClient *__hidden); // rbx
  __int64 (__fastcall *v57)(CRegisteredClient *__hidden); // rax
  int v58; // eax
  BOOL v59; // r15d
  __int64 (__fastcall *v60)(CRegisteredClient *__hidden); // rax
  struct _DPA *v62; // rcx
  PVOID v63; // r13
  __int64 (__fastcall *v64)(CRegisteredClient *__hidden); // rax
  CRegisteredClient *v65; // rcx
  int v66; // eax
  __int64 (__fastcall **v67)(CRegisteredClient *__hidden); // r12
  __int64 (__fastcall *v68)(CRegisteredClient *__hidden); // rax
  CRegisteredClient *v69; // rcx
  int v70; // eax
  void (*v71)(CRegisteredClient *__hidden, const struct CNotifyEvent *, int, void (*)(HWND, unsigned int, unsigned __int64, __int64)); // rax
  CRegisteredClient *v72; // rcx
  HANDLE v73; // rax
  bool v74; // cc
  HWND v75; // rcx
  HWND ShellWindow; // rax
  int v77; // edi
  int v78; // edi
  int v79; // edi
  __int64 v80; // rax
  __int64 v81; // rax
  __int64 v82; // rax
  unsigned int v83; // ebx
  int v84; // [rsp+40h] [rbp-59h]
  int v85; // [rsp+40h] [rbp-59h]
  int v86; // [rsp+44h] [rbp-55h]
  int v87; // [rsp+44h] [rbp-55h]
  __int64 **v88; // [rsp+48h] [rbp-51h]
  void (*v89)(HWND, unsigned int, unsigned __int64, __int64); // [rsp+58h] [rbp-41h]
  CChangeNotify *v90; // [rsp+60h] [rbp-39h]
  LONG_PTR v91; // [rsp+68h] [rbp-31h] BYREF
  __int64 v92; // [rsp+70h] [rbp-29h]
  LPVOID v93; // [rsp+78h] [rbp-21h]
  LPVOID pv; // [rsp+80h] [rbp-19h] BYREF
  __int64 v95; // [rsp+88h] [rbp-11h] BYREF
  __int64 *v96; // [rsp+90h] [rbp-9h] BYREF
  ULONG_PTR lpdwResult; // [rsp+98h] [rbp-1h] BYREF
  ULONG_PTR dwResult; // [rsp+A0h] [rbp+7h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v9 = 0LL;
  v90 = (CChangeNotify *)WindowLongPtrW;
  v10 = WindowLongPtrW;
  if ( Msg < 0x113 )
    return DefWindowProcW(hWnd, Msg, (WPARAM)pData, dwProcessId);
  if ( Msg == 275 )
  {
    if ( pData == (void *)3 )
    {
      KillTimer(*(HWND *)(WindowLongPtrW + 24), 3uLL);
      CoFreeUnusedLibraries();
      RtlFlushHeaps();
      *(_BYTE *)(v10 + 100) = 0;
      return v9;
    }
    if ( pData == (void *)2 )
      goto LABEL_127;
LABEL_12:
    ++*(_DWORD *)(WindowLongPtrW + 88);
    v13 = *(HWND *)(WindowLongPtrW + 24);
    *(_DWORD *)(WindowLongPtrW + 96) = 0;
    KillTimer(v13, 1uLL);
    v14 = 0LL;
    while ( 1 )
    {
      if ( v14 )
      {
        v14 = (_QWORD *)*v14;
        goto LABEL_15;
      }
      if ( v10 == -64 )
        break;
      v14 = *(_QWORD **)(v10 + 64);
LABEL_15:
      if ( !v14 )
        break;
      v15 = (FileSystemInterruptSource *)v14[1];
      v16 = *(void (**)(void))(*(_QWORD *)v15 + 48LL);
      if ( (char *)v16 == (char *)FileSystemInterruptSource::Flush )
        FileSystemInterruptSource::Flush(v15);
      else
        v16();
    }
    v36 = (__int64 **)(v10 + 80);
    v86 = 0;
    v88 = (__int64 **)(v10 + 80);
    v37 = (void (*)(HWND, unsigned int, unsigned __int64, __int64))CCollapsingClient::s_DispatchCallback;
    while ( 1 )
    {
      v38 = 0;
      v39 = 0LL;
      while ( 1 )
      {
        v85 = v38;
LABEL_58:
        if ( v39 )
        {
          v39 = (__int64 *)*v39;
          goto LABEL_60;
        }
        if ( !v36 )
          break;
        v39 = *v36;
LABEL_60:
        if ( !v39 )
          break;
        v40 = (CCollapsingClient *)(v39 + 1);
        (*(void (__fastcall **)(__int64 *))(v39[1] + 56))(v39 + 1);
        v41 = (HWND)v39[4];
        if ( !v41 || (lpdwResult = 0LL, SendMessageTimeoutW(v41, 0, 0LL, 0LL, 2u, 0x3E8u, &lpdwResult)) )
        {
          v89 = (void (*)(HWND, unsigned int, unsigned __int64, __int64))CCollapsingClient::s_DispatchCallback;
          v42 = 1;
        }
        else
        {
          v42 = 0;
          v89 = (void (*)(HWND, unsigned int, unsigned __int64, __int64))CCollapsingClient::s_DispatchCallbackNoRef;
        }
        v43 = 1;
        while ( !(*(unsigned int (__fastcall **)(CCollapsingClient *))(*(_QWORD *)v40 + 48LL))(v40) )
        {
          v44 = (struct _DPA *)v39[8];
          if ( !v44 || !*(_DWORD *)v44 )
            break;
          v46 = g_pfn_DPA_DeletePtr(v44, 0);
          if ( v46 )
          {
            v47 = *(__int64 (__fastcall ***)(CCollapsingClient *__hidden))v40;
            v43 = 0;
            v48 = **(__int64 (__fastcall ***)(CCollapsingClient *__hidden))v40;
            if ( v48 == CCollapsingClient::IsDead )
            {
              IsDead = CCollapsingClient::IsDead(v40);
            }
            else
            {
              IsDead = v48(v40);
              v47 = *(__int64 (__fastcall ***)(CCollapsingClient *__hidden))v40;
            }
            if ( !IsDead && (!(unsigned int)v47[5](v40) || !*((_DWORD *)v39 + 18) || (*(_DWORD *)v46 & 0x2381F) == 0) )
            {
              v50 = *((_DWORD *)v39 + 10);
              v51 = *(void (__fastcall **)(CAnyAlias *__hidden, const struct CNotifyEvent *, int, void (*)(HWND, unsigned int, unsigned __int64, __int64)))(*(_QWORD *)v40 + 32LL);
              if ( v51 == CAnyAlias::v_SendNotification )
                CAnyAlias::v_SendNotification(v40, (const struct CNotifyEvent *)v46, v42, v89);
              else
                v51(v40, (const struct CNotifyEvent *)v46, v42, v89);
              if ( *((_DWORD *)v39 + 10) && !v50 )
                ++*((_DWORD *)v39 + 18);
            }
            --*((_DWORD *)v39 + 18);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v46 + 8, 0xFFFFFFFF) == 1 )
            {
              CoTaskMemFree(*((LPVOID *)v46 + 1));
              CoTaskMemFree(*((LPVOID *)v46 + 2));
              ProcessHeap = GetProcessHeap();
              HeapFree(ProcessHeap, 0, v46);
            }
          }
        }
        v38 = v85;
        v45 = v43 == 0;
        v36 = v88;
        v37 = (void (*)(HWND, unsigned int, unsigned __int64, __int64))CCollapsingClient::s_DispatchCallback;
        *((_DWORD *)v39 + 10) = 0;
        *((_DWORD *)v39 + 19) = 0;
        if ( !v45 )
          goto LABEL_58;
        v38 = 1;
        v37 = (void (*)(HWND, unsigned int, unsigned __int64, __int64))CCollapsingClient::s_DispatchCallback;
      }
      v53 = ++v86;
      if ( v38 )
      {
        v74 = v53 < 10;
        v36 = v88;
        if ( v74 )
          continue;
      }
      v10 = (LONG_PTR)v90;
      v54 = 0LL;
      v55 = (__int64 **)((char *)v90 + 72);
      while ( 1 )
      {
        if ( v54 )
        {
          v54 = (__int64 *)*v54;
        }
        else
        {
          if ( !v55 )
          {
LABEL_117:
            v45 = (*(_DWORD *)(v10 + 88))-- == 1;
            if ( !v45 || !*(_DWORD *)(v10 + 92) )
            {
              SetTimer(*(HWND *)(v10 + 24), 2uLL, 0x2710u, 0LL);
              return v9;
            }
LABEL_127:
            CChangeNotify::_FreshenUp((CChangeNotify *)v10);
            return v9;
          }
          v54 = *v55;
        }
        if ( !v54 )
          goto LABEL_117;
        v56 = (__int64 (__fastcall ***)(CRegisteredClient *__hidden))(v54 + 1);
        v57 = *(__int64 (__fastcall **)(CRegisteredClient *__hidden))(v54[1] + 56);
        if ( v57 == CRegisteredClient::v_ForceWaitForCallbacks )
          v58 = (*((_DWORD *)v54 + 25) >> 13) & 1;
        else
          v58 = ((__int64 (__fastcall *)(__int64 *, __int64 (__fastcall *)(CRegisteredClient *__hidden)))v57)(
                  v54 + 1,
                  CRegisteredClient::v_IsOutgoingQueueFull);
        v59 = v58 != 0;
        if ( v58 )
        {
          v75 = (HWND)v54[4];
          if ( v75 )
          {
            dwResult = 0LL;
            v59 = SendMessageTimeoutW(v75, 0, 0LL, 0LL, 2u, 0x3E8u, &dwResult) != 0;
          }
        }
        else if ( *((_DWORD *)v54 + 19) >= *((_DWORD *)v54 + 20) )
        {
          CChangeNotify::SetFlush(v54[7], 1LL);
          goto LABEL_96;
        }
        if ( !v59 )
          v37 = (void (*)(HWND, unsigned int, unsigned __int64, __int64))CCollapsingClient::s_DispatchCallbackNoRef;
        while ( 1 )
        {
          v60 = (*v56)[6];
          if ( v60 == CRegisteredClient::v_IsOutgoingQueueFull
             ? *((_DWORD *)v54 + 27) > 0xAu
             : ((__int64 (__fastcall *)(__int64 *, __int64 (__fastcall *)(CRegisteredClient *__hidden)))v60)(
                 v54 + 1,
                 CRegisteredClient::v_IsOutgoingQueueFull) )
          {
            break;
          }
          v62 = (struct _DPA *)v54[8];
          if ( !v62 || !*(_DWORD *)v62 )
            break;
          v63 = g_pfn_DPA_DeletePtr(v62, 0);
          if ( v63 )
          {
            v64 = **v56;
            v65 = (CRegisteredClient *)(v54 + 1);
            if ( v64 == CRegisteredClient::IsDead )
              v66 = CRegisteredClient::IsDead(v65);
            else
              v66 = ((__int64 (__fastcall *)(CRegisteredClient *, __int64 (__fastcall *)(CRegisteredClient *__hidden)))v64)(
                      v65,
                      CRegisteredClient::v_IsOutgoingQueueFull);
            if ( !v66 )
            {
              v67 = *v56;
              v68 = (*v56)[5];
              v69 = (CRegisteredClient *)(v54 + 1);
              if ( v68 == CRegisteredClient::v_CheckUpdatingSelf )
              {
                v70 = CRegisteredClient::v_CheckUpdatingSelf(v69);
              }
              else
              {
                v70 = v68(v69);
                v67 = *v56;
              }
              if ( !v70 || !*((_DWORD *)v54 + 18) || (*(_DWORD *)v63 & 0x2381F) == 0 )
              {
                v87 = *((_DWORD *)v54 + 10);
                v71 = (void (*)(CRegisteredClient *__hidden, const struct CNotifyEvent *, int, void (*)(HWND, unsigned int, unsigned __int64, __int64)))v67[4];
                v72 = (CRegisteredClient *)(v54 + 1);
                if ( v71 == CRegisteredClient::v_SendNotification )
                  CRegisteredClient::v_SendNotification(v72, (const struct CNotifyEvent *)v63, v59, v37);
                else
                  ((void (__fastcall *)(CRegisteredClient *, PVOID, BOOL, void (*)(HWND, unsigned int, unsigned __int64, __int64)))v71)(
                    v72,
                    v63,
                    v59,
                    v37);
                if ( *((_DWORD *)v54 + 10) && !v87 )
                  ++*((_DWORD *)v54 + 18);
              }
            }
            --*((_DWORD *)v54 + 18);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v63 + 8, 0xFFFFFFFF) == 1 )
            {
              CoTaskMemFree(*((LPVOID *)v63 + 1));
              CoTaskMemFree(*((LPVOID *)v63 + 2));
              v73 = GetProcessHeap();
              HeapFree(v73, 0, v63);
            }
          }
        }
        v37 = (void (*)(HWND, unsigned int, unsigned __int64, __int64))CCollapsingClient::s_DispatchCallback;
        v10 = (LONG_PTR)v90;
        *((_DWORD *)v54 + 10) = 0;
LABEL_96:
        v45 = (*((_DWORD *)v54 + 25) & 0x2000) == 0;
        v55 = (__int64 **)((char *)v90 + 72);
        *((_DWORD *)v54 + 19) = 0;
        if ( !v45 )
        {
          CChangeNotify::_WaitForCallbacks((CChangeNotify *)v10);
          v55 = (__int64 **)((char *)v90 + 72);
        }
      }
    }
  }
  if ( Msg == 1027 )
  {
    v17 = (CHANGEEVENT *)SHLockSharedEx(pData, (unsigned int)dwProcessId, 0LL);
    v18 = (unsigned int *)v17;
    if ( v17 )
    {
      if ( (unsigned int)CHANGEEVENT::IsValid(v17) )
      {
        v19 = LocalAlloc(0x40u, 0x20uLL);
        v20 = v19;
        v21 = v18;
        if ( v19 )
        {
          *(_DWORD *)v19 = -1161905474;
          v19[3] = v18;
          v22 = v18[6];
          if ( (_DWORD)v22 )
          {
            *((_QWORD *)v20 + 1) = (char *)v18 + v22;
            v21 = v18;
          }
          v23 = v18[7];
          if ( (_DWORD)v23 )
            *((_QWORD *)v20 + 2) = (char *)v18 + v23;
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          {
            McTemplateU0d(v21, &Shell32_SHChangeNotify_Notify_NotifyThread_Start, v21[3]);
            v21 = (unsigned int *)*((_QWORD *)v20 + 3);
          }
          pv = 0LL;
          v93 = 0LL;
          v24 = 248LL;
          if ( (v21[4] & 0x3000) == 0x1000 )
            v24 = 208LL;
          v25 = (_QWORD *)(v10 + v24);
          v25[4] = GetTickCount64();
          if ( (*(_DWORD *)(*((_QWORD *)v20 + 3) + 12LL) & 0xC05C000) != 0 )
          {
            v27 = (const struct _ITEMIDLIST_ABSOLUTE *)v93;
          }
          else
          {
            v26 = (_WORD *)*((_QWORD *)v20 + 1);
            v27 = 0LL;
            v28 = (const ITEMIDLIST *)*((_QWORD *)v20 + 2);
            pv = 0LL;
            v93 = 0LL;
            if ( v26 )
            {
              pv = 0LL;
              v95 = 0LL;
              if ( (int)CDesktopFolder_CreateInstanceWithBindContext(
                          0LL,
                          0LL,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          &v96) >= 0 )
              {
                v29 = *v96;
                if ( *v26 )
                  v30 = (*(__int64 (__fastcall **)(__int64 *, _WORD *, _QWORD, GUID *, __int64 *))(v29 + 40))(
                          v96,
                          v26,
                          0LL,
                          &GUID_388eed6a_df36_4009_b5ea_609d3309cc5d,
                          &v95);
                else
                  v30 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))v29)(
                          v96,
                          &GUID_388eed6a_df36_4009_b5ea_609d3309cc5d,
                          &v95);
                v84 = v30;
                if ( v30 >= 0 )
                {
                  if ( !v95 )
                    v30 = -2147467259;
                  v84 = v30;
                }
                (*(void (__fastcall **)(__int64 *))(*v96 + 16))(v96);
                if ( v84 >= 0 )
                {
                  (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v95 + 24LL))(v95, &pv);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v95 + 16LL))(v95);
                }
              }
              v27 = (const struct _ITEMIDLIST_ABSOLUTE *)v93;
            }
            if ( v28 )
            {
              GetInterruptItem(v28);
              v27 = (const struct _ITEMIDLIST_ABSOLUTE *)v93;
            }
            if ( v26 && v28 )
            {
              if ( pv )
              {
                CoTaskMemFree(pv);
                pv = 0LL;
                CoTaskMemFree(v93);
                v93 = 0LL;
              }
              goto LABEL_43;
            }
          }
          if ( v27 )
          {
LABEL_44:
            v31 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
            if ( !pv )
              v31 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)v20 + 1);
            CChangeNotify::NotifyEvent(
              v90,
              *(_DWORD *)(*((_QWORD *)v20 + 3) + 12LL),
              *(_DWORD *)(*((_QWORD *)v20 + 3) + 16LL),
              v31,
              v27,
              *(_DWORD *)(*((_QWORD *)v20 + 3) + 20LL));
            TickCount64 = GetTickCount64();
            v33 = v25[4];
            if ( TickCount64 >= v33 )
            {
              v34 = v25[1] + TickCount64 - v33;
              if ( v34 < v25[1] )
              {
                LODWORD(v9) = -2147024362;
                v34 = -1LL;
              }
              v25[1] = v34;
              if ( (int)v9 >= 0 )
              {
                ++v25[3];
                v25[2] = v34 / v25[3];
              }
            }
            CoTaskMemFree(pv);
            CoTaskMemFree(v93);
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
              McTemplateU0(v35, &Shell32_SHChangeNotify_Notify_NotifyThread_Stop);
            SHUnlockShared(*((void **)v20 + 3));
            LocalFree(v20);
            goto LABEL_54;
          }
LABEL_43:
          v27 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)v20 + 2);
          goto LABEL_44;
        }
      }
      else
      {
        v21 = v18;
      }
      SHUnlockShared(v21);
    }
LABEL_54:
    SHFreeShared(pData, dwProcessId);
    return 1LL;
  }
  if ( Msg > 0x401 )
  {
    switch ( Msg )
    {
      case 0x402u:
      case 0x409u:
        v9 = CChangeNotify::_DeregisterClientByID(
               (CChangeNotify *)WindowLongPtrW,
               Msg,
               (unsigned int)pData,
               dwProcessId);
        break;
      case 0x404u:
        goto LABEL_12;
      case 0x406u:
        return CChangeNotify::_OnSuspendResume((CChangeNotify *)WindowLongPtrW, pData, dwProcessId);
      case 0x407u:
        return v9;
      case 0x408u:
        SHCreateThread(_AutorunPromptThreadProc, pData, 0x28u, 0LL);
        break;
      case 0x40Au:
        CChangeNotify::_FlushDelayNotifications((CChangeNotify *)WindowLongPtrW);
        break;
      default:
        return DefWindowProcW(hWnd, Msg, (WPARAM)pData, dwProcessId);
    }
    return v9;
  }
  if ( Msg == 1025 )
    return CChangeNotify::_OnChangeRegistration((CChangeNotify *)WindowLongPtrW, pData, dwProcessId);
  if ( Msg != 537 )
    return DefWindowProcW(hWnd, Msg, (WPARAM)pData, dwProcessId);
  ShellWindow = GetShellWindow();
  if ( !IsWindowVisible(ShellWindow)
    || !dwProcessId
    || *(_DWORD *)(dwProcessId + 4) != 6
    || !*(_QWORD *)(dwProcessId + 24)
    || (unsigned __int64)pData > 0x8006 )
  {
    return v9;
  }
  v77 = (_DWORD)pData - 32769;
  if ( !v77 )
    goto LABEL_163;
  v78 = v77 - 1;
  if ( !v78 || (v79 = v78 - 2) == 0 )
  {
LABEL_162:
    v83 = 0;
    goto LABEL_164;
  }
  if ( v79 != 2 )
    return v9;
  v80 = *(_QWORD *)&GUID_IO_VOLUME_LOCK.Data1 - *(_QWORD *)(dwProcessId + 32);
  if ( *(_QWORD *)&GUID_IO_VOLUME_LOCK.Data1 == *(_QWORD *)(dwProcessId + 32) )
    v80 = *(_QWORD *)GUID_IO_VOLUME_LOCK.Data4 - *(_QWORD *)(dwProcessId + 40);
  if ( !v80 )
  {
LABEL_163:
    v83 = 1;
LABEL_164:
    v92 = 0LL;
    v91 = v10 + 64;
    while ( (unsigned int)CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Step(&v91)
         && (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v92 + 8) + 64LL))(
              *(_QWORD *)(v92 + 8),
              v83,
              *(_QWORD *)(dwProcessId + 24)) )
      ;
    return v9;
  }
  v81 = *(_QWORD *)&GUID_IO_VOLUME_LOCK_FAILED.Data1 - *(_QWORD *)(dwProcessId + 32);
  if ( *(_QWORD *)&GUID_IO_VOLUME_LOCK_FAILED.Data1 == *(_QWORD *)(dwProcessId + 32) )
    v81 = *(_QWORD *)GUID_IO_VOLUME_LOCK_FAILED.Data4 - *(_QWORD *)(dwProcessId + 40);
  if ( !v81 )
    goto LABEL_162;
  v82 = *(_QWORD *)&GUID_IO_VOLUME_UNLOCK.Data1 - *(_QWORD *)(dwProcessId + 32);
  if ( *(_QWORD *)&GUID_IO_VOLUME_UNLOCK.Data1 == *(_QWORD *)(dwProcessId + 32) )
    v82 = *(_QWORD *)GUID_IO_VOLUME_UNLOCK.Data4 - *(_QWORD *)(dwProcessId + 40);
  if ( !v82 )
  {
    v83 = 0;
    goto LABEL_164;
  }
  return v9;
}
