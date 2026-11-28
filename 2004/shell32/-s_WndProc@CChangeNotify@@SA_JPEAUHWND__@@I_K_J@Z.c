/*
 * XREFs of ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180062910
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x180016BC4 (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x180060004 (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?_FreshenUp@CChangeNotify@@AEAAXXZ @ 0x180060A78 (-_FreshenUp@CChangeNotify@@AEAAXXZ.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800617D4 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?_WaitForCallbacks@CChangeNotify@@AEAAXXZ @ 0x180061AD8 (-_WaitForCallbacks@CChangeNotify@@AEAAXXZ.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x180061BB0 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ?s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x18006337C (-s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z.c)
 *     ?NotifyShellInternals@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180063504 (-NotifyShellInternals@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?IsValid@CHANGEEVENT@@QEBAHXZ @ 0x180063644 (-IsValid@CHANGEEVENT@@QEBAHXZ.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x180063770 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x180063B18 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x180064000 (-_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180066F2C (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800670B0 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ILClone @ 0x1800673B0 (ILClone.c)
 *     DSA_InsertItem @ 0x180094830 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180097150 (DSA_Create.c)
 *     DPA_DeletePtr @ 0x180098B70 (DPA_DeletePtr.c)
 *     ?_OnSuspendResume@CChangeNotify@@AEAA_JPEAXK@Z @ 0x1800A5430 (-_OnSuspendResume@CChangeNotify@@AEAA_JPEAXK@Z.c)
 *     ?_OnCoFreeUnusedLibraries@CChangeNotify@@AEAAXXZ @ 0x1800B8840 (-_OnCoFreeUnusedLibraries@CChangeNotify@@AEAAXXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_OnDeviceBroadcast@CChangeNotify@@AEAAX_KPEAU_DEV_BROADCAST_HANDLE@@@Z @ 0x180109D7C (-_OnDeviceBroadcast@CChangeNotify@@AEAAX_KPEAU_DEV_BROADCAST_HANDLE@@@Z.c)
 *     _GetInterruptItem @ 0x18010B1EC (_GetInterruptItem.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x180200A04 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18027E790 (-IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?RefreshInterruptHandle@CChangeNotify@@AEAAXK@Z @ 0x18027EB68 (-RefreshInterruptHandle@CChangeNotify@@AEAAXK@Z.c)
 *     ?RefreshInterruptOplock@CChangeNotify@@AEAAXK@Z @ 0x18027ED50 (-RefreshInterruptOplock@CChangeNotify@@AEAAXK@Z.c)
 *     ?_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z @ 0x18027FA80 (-_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x18027FDA0 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 *     ?_FlushDelayNotifications@CChangeNotify@@AEAAXXZ @ 0x18027FEF4 (-_FlushDelayNotifications@CChangeNotify@@AEAAXXZ.c)
 */

__int64 __fastcall CChangeNotify::s_WndProc(HWND hWnd, UINT a2, void *a3, struct _DEV_BROADCAST_HANDLE *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  __int64 v9; // rdi
  LONG_PTR v10; // r13
  CHANGEEVENT *v13; // rax
  unsigned int *v14; // rbx
  _QWORD *v15; // rax
  HLOCAL v16; // rsi
  unsigned int *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rbx
  _WORD *v21; // rbx
  const ITEMIDLIST *v22; // r15
  __int64 v23; // rax
  int v24; // eax
  int v25; // r13d
  const ITEMIDLIST *v26; // r13
  const ITEMIDLIST *v27; // rcx
  _DWORD *v28; // rax
  unsigned int v29; // edx
  unsigned int v30; // r15d
  int v31; // ebx
  CChangeNotify *v32; // rax
  struct CNotifyEvent *InstanceWithEvent; // rax
  int v34; // r9d
  int v35; // r9d
  CChangeNotify *v36; // r13
  ULONGLONG TickCount64; // rax
  unsigned __int64 v38; // rcx
  ULONGLONG v39; // rax
  ULONGLONG v40; // rcx
  __int64 v41; // rdx
  unsigned __int64 v42; // rcx
  __int64 v43; // rcx
  HWND v44; // rcx
  __int64 **i; // rbx
  __int64 **v46; // rax
  void (__fastcall *v47)(HWND, __int64, __int64); // r14
  int v48; // ecx
  __int64 *v49; // rsi
  __int64 *v50; // rbx
  HWND v51; // rcx
  unsigned int v52; // r13d
  int v53; // r14d
  struct _DPA *v54; // rcx
  volatile signed __int32 *v55; // r15
  int v56; // r12d
  int v57; // eax
  __int64 *v58; // rsi
  __int64 **v59; // rax
  BOOL v60; // r15d
  bool v61; // zf
  struct _DPA *v62; // rcx
  volatile signed __int32 *v63; // r13
  int v64; // r12d
  HWND v65; // rcx
  bool v66; // cc
  struct _DSA *v67; // rax
  _DWORD *v68; // rax
  __int64 v69; // rcx
  struct _ITEMIDLIST_ABSOLUTE **v70; // r8
  CIDLMatchMany *v71; // rbx
  const struct _ITEMIDLIST_ABSOLUTE *fuFlags; // [rsp+20h] [rbp-E0h]
  UINT uTimeout; // [rsp+28h] [rbp-D8h]
  CChangeNotify *v74; // [rsp+40h] [rbp-C0h]
  struct _ITEMIDLIST_ABSOLUTE *v75; // [rsp+48h] [rbp-B8h]
  int v76; // [rsp+48h] [rbp-B8h]
  unsigned int v77; // [rsp+50h] [rbp-B0h]
  struct CNotifyEvent *v78; // [rsp+50h] [rbp-B0h]
  int v79; // [rsp+50h] [rbp-B0h]
  __int64 v80; // [rsp+58h] [rbp-A8h]
  __int64 **v81; // [rsp+58h] [rbp-A8h]
  void (__fastcall *v82)(HWND, __int64, __int64); // [rsp+60h] [rbp-A0h]
  __int64 v83; // [rsp+68h] [rbp-98h]
  __int64 v84; // [rsp+70h] [rbp-90h]
  __int64 v85; // [rsp+78h] [rbp-88h]
  CIDLMatchMany *v86; // [rsp+80h] [rbp-80h] BYREF
  __int64 v87; // [rsp+88h] [rbp-78h] BYREF
  LPCITEMIDLIST pidl; // [rsp+90h] [rbp-70h]
  LPVOID pv; // [rsp+98h] [rbp-68h] BYREF
  __int64 v90; // [rsp+A0h] [rbp-60h] BYREF
  __int64 *v91; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD pitem[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v93; // [rsp+B8h] [rbp-48h]
  unsigned int v94; // [rsp+C8h] [rbp-38h]
  int v95; // [rsp+CCh] [rbp-34h]
  ULONG_PTR lpdwResult; // [rsp+D0h] [rbp-30h] BYREF
  ULONG_PTR dwResult; // [rsp+D8h] [rbp-28h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v9 = 0LL;
  v74 = (CChangeNotify *)WindowLongPtrW;
  v10 = WindowLongPtrW;
  if ( a2 < 0x113 )
    return DefWindowProcW(hWnd, a2, (WPARAM)a3, (LPARAM)a4);
  if ( a2 == 1027 )
  {
    v13 = (CHANGEEVENT *)SHLockSharedEx(a3, (unsigned int)a4, 0LL);
    v14 = (unsigned int *)v13;
    if ( v13 )
    {
      if ( (unsigned int)CHANGEEVENT::IsValid(v13) )
      {
        v15 = LocalAlloc(0x40u, 0x20uLL);
        v16 = v15;
        if ( v15 )
        {
          *(_DWORD *)v15 = -1161905474;
          v17 = v14;
          v15[3] = v14;
          v18 = v14[6];
          if ( (_DWORD)v18 )
          {
            *((_QWORD *)v16 + 1) = (char *)v14 + v18;
            v17 = v14;
          }
          v19 = v14[7];
          if ( (_DWORD)v19 )
            *((_QWORD *)v16 + 2) = (char *)v14 + v19;
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          {
            McTemplateU0q_EtwEventWriteTransfer(v17, &Shell32_SHChangeNotify_Notify_NotifyThread_Start, v17[3]);
            v17 = (unsigned int *)*((_QWORD *)v16 + 3);
          }
          pv = 0LL;
          pidl = 0LL;
          if ( (v17[4] & 0x3000) == 0x1000 )
          {
            v84 = 240LL;
            v20 = 248LL;
            v85 = 232LL;
            v80 = 224LL;
          }
          else
          {
            v84 = 280LL;
            v80 = 264LL;
            v20 = 288LL;
            v85 = 272LL;
          }
          v83 = v20;
          *(_QWORD *)(v20 + v10) = GetTickCount64();
          if ( (*(_DWORD *)(*((_QWORD *)v16 + 3) + 12LL) & 0xC05C000) != 0 )
            goto LABEL_33;
          v21 = (_WORD *)*((_QWORD *)v16 + 1);
          v22 = (const ITEMIDLIST *)*((_QWORD *)v16 + 2);
          if ( v21 )
          {
            v90 = 0LL;
            if ( (int)CDesktopFolder_CreateInstanceWithBindContext(
                        0LL,
                        0LL,
                        &GUID_000214e6_0000_0000_c000_000000000046,
                        &v91) >= 0 )
            {
              v23 = *v91;
              if ( *v21 )
                v24 = (*(__int64 (__fastcall **)(__int64 *, _WORD *, _QWORD, GUID *, __int64 *))(v23 + 40))(
                        v91,
                        v21,
                        0LL,
                        &GUID_388eed6a_df36_4009_b5ea_609d3309cc5d,
                        &v90);
              else
                v24 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))v23)(
                        v91,
                        &GUID_388eed6a_df36_4009_b5ea_609d3309cc5d,
                        &v90);
              v25 = v24;
              if ( v24 >= 0 && !v90 )
                v25 = -2147467259;
              (*(void (__fastcall **)(__int64 *))(*v91 + 16))(v91);
              if ( v25 >= 0 )
              {
                (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v90 + 24LL))(v90, &pv);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v90 + 16LL))(v90);
              }
            }
          }
          if ( v22 )
            GetInterruptItem(v22);
          if ( !v21 || !v22 )
          {
LABEL_33:
            v26 = pidl;
LABEL_34:
            v27 = (const ITEMIDLIST *)pv;
            v75 = (struct _ITEMIDLIST_ABSOLUTE *)pv;
            goto LABEL_35;
          }
          v27 = (const ITEMIDLIST *)pv;
          v26 = pidl;
          v75 = (struct _ITEMIDLIST_ABSOLUTE *)pv;
          if ( pv )
          {
            if ( !pidl )
            {
LABEL_168:
              CoTaskMemFree(pv);
              pv = 0LL;
              CoTaskMemFree((LPVOID)pidl);
              v26 = 0LL;
              pidl = 0LL;
              goto LABEL_34;
            }
          }
          else if ( pidl )
          {
            goto LABEL_168;
          }
LABEL_35:
          v28 = (_DWORD *)*((_QWORD *)v16 + 3);
          v29 = v28[5];
          v77 = v29;
          if ( !v26 )
            v26 = (const ITEMIDLIST *)*((_QWORD *)v16 + 2);
          if ( !v27 )
          {
            v27 = (const ITEMIDLIST *)*((_QWORD *)v16 + 1);
            v75 = (struct _ITEMIDLIST_ABSOLUTE *)v27;
          }
          v30 = v28[4];
          v31 = v28[3];
          v32 = v74;
          if ( *((_DWORD *)v74 + 34) )
          {
            v95 = 0;
            pitem[0] = v31;
            pitem[1] = v30;
            v94 = v29;
            v93 = 0LL;
            if ( v27 )
            {
              *(_QWORD *)&v93 = ILClone(v27);
              v32 = v74;
            }
            if ( v26 )
            {
              *((_QWORD *)&v93 + 1) = ILClone(v26);
              v32 = v74;
            }
            v67 = (struct _DSA *)*((_QWORD *)v32 + 21);
            if ( (v67 || (v67 = g_pfn_DSA_Create(32, 32), (*((_QWORD *)v74 + 21) = v67) != 0LL))
              && DSA_InsertItem(v67, 0x7FFFFFFF, pitem) != -1 )
            {
              v68 = (_DWORD *)*((_QWORD *)v74 + 21);
              if ( v68 && *v68 == 1 )
                PostMessageW(*((HWND *)v74 + 3), 0x40Au, 0LL, 0LL);
            }
            else
            {
              _ClearNotificationCallbackInfo(pitem, 0LL);
            }
            v29 = v77;
            v27 = (const ITEMIDLIST *)v75;
          }
          if ( (v30 & 0x8000) == 0 )
          {
            if ( !v31 )
              goto LABEL_181;
            if ( (v31 & 0x600) != 0 )
            {
              IsILShared((const struct _ITEMIDLIST_ABSOLUTE *)v27, v29);
              v27 = (const ITEMIDLIST *)v75;
              v29 = v77;
            }
            InstanceWithEvent = CNotifyEvent::s_CreateInstanceWithEvent(
                                  v31,
                                  (const struct _ITEMIDLIST_ABSOLUTE *)v27,
                                  (const struct _ITEMIDLIST_ABSOLUTE *)v26,
                                  v29,
                                  v30);
            v78 = InstanceWithEvent;
            if ( InstanceWithEvent )
            {
              if ( (v31 & 0xC0581E0) != 0 )
              {
                CChangeNotify::_AddGlobalEvent(v74, InstanceWithEvent);
              }
              else
              {
                CChangeNotify::_MatchAndNotify(v74, v75, InstanceWithEvent, v34);
                if ( v26 )
                  CChangeNotify::_MatchAndNotify(v74, (const struct _ITEMIDLIST_ABSOLUTE *)v26, v78, v35);
              }
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)v78 + 8, 0xFFFFFFFF) == 1 )
              {
                CoTaskMemFree(*((LPVOID *)v78 + 1));
                CoTaskMemFree(*((LPVOID *)v78 + 2));
                CZeroInitNew::operator delete(v78, (const struct std::nothrow_t *)0x28);
              }
            }
            if ( (v31 & 0x2381F) != 0 && (v31 & 0x80001000) == 0 )
            {
              CChangeNotify::_ResetRelatedInterrupts(v74, v75);
              if ( v26 )
                CChangeNotify::_ResetRelatedInterrupts(v74, (const struct _ITEMIDLIST_ABSOLUTE *)v26);
            }
          }
          if ( v31 )
          {
            fuFlags = (const struct _ITEMIDLIST_ABSOLUTE *)v26;
            v36 = v74;
            CChangeNotify::NotifyShellInternals(v74, v31, v30, v75, fuFlags, uTimeout);
LABEL_55:
            if ( (v30 & 0x1000) != 0 )
            {
              if ( (v30 & 0x3000) == 0x3000 )
                CChangeNotify::SetFlush((__int64)v36, 5);
              else
                CChangeNotify::_FlushAll(v36, 1);
            }
            if ( (v30 & 0x20000) != 0 )
            {
              v69 = *((_QWORD *)v36 + 6);
              if ( v69 )
              {
                if ( (int)CIDLTree::MatchMany(v69, 8LL, 0LL, &v86) >= 0 )
                {
                  v71 = v86;
                  while ( !(unsigned int)CIDLMatchMany::Next(v71, &v87, v70) )
                    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v87 + 56LL))(v87, 4LL);
                  if ( v71 )
                    CIDLMatchMany::`scalar deleting destructor'(v71);
                }
              }
            }
            TickCount64 = GetTickCount64();
            v38 = *(_QWORD *)((char *)v36 + v83);
            if ( TickCount64 >= v38 )
            {
              v39 = TickCount64 - v38;
              v40 = *(_QWORD *)((char *)v36 + v80);
              v41 = v40 + v39;
              if ( v40 + v39 < v40 )
              {
                LODWORD(v9) = -2147024362;
                v41 = -1LL;
              }
              *(_QWORD *)((char *)v36 + v80) = v41;
              if ( (int)v9 >= 0 )
              {
                v42 = *(_QWORD *)((char *)v36 + v84) + 1LL;
                *(_QWORD *)((char *)v36 + v84) = v42;
                *(_QWORD *)((char *)v36 + v85) = *(_QWORD *)((char *)v36 + v80) / v42;
              }
            }
            CoTaskMemFree(pv);
            CoTaskMemFree((LPVOID)pidl);
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
              McGenEventWrite_EtwEventWriteTransfer(v43, &Shell32_SHChangeNotify_Notify_NotifyThread_Stop);
            SHUnlockShared(*((void **)v16 + 3));
            LocalFree(v16);
            goto LABEL_65;
          }
LABEL_181:
          v36 = v74;
          goto LABEL_55;
        }
      }
      SHUnlockShared(v14);
    }
LABEL_65:
    SHFreeShared(a3, (DWORD)a4);
    return 1LL;
  }
  if ( a2 == 275 )
  {
    if ( a3 == (void *)3 )
    {
      CChangeNotify::_OnCoFreeUnusedLibraries((CChangeNotify *)WindowLongPtrW);
      return v9;
    }
    if ( a3 == (void *)2 )
      goto LABEL_135;
    if ( (unsigned __int64)a3 >= 4 )
    {
      CChangeNotify::RefreshInterruptOplock((CChangeNotify *)WindowLongPtrW, (unsigned int)a3);
      return v9;
    }
LABEL_69:
    ++*(_DWORD *)(WindowLongPtrW + 92);
    v44 = *(HWND *)(WindowLongPtrW + 24);
    *(_DWORD *)(WindowLongPtrW + 100) = 0;
    KillTimer(v44, 1uLL);
    for ( i = 0LL; ; (*(void (__fastcall **)(__int64 *))(*i[1] + 48))(i[1]) )
    {
      if ( i )
      {
        i = (__int64 **)*i;
        goto LABEL_72;
      }
      if ( v10 == -64 )
        break;
      i = *(__int64 ***)(v10 + 64);
LABEL_72:
      if ( !i )
        break;
    }
    v46 = (__int64 **)(v10 + 80);
    v76 = 0;
    v81 = (__int64 **)(v10 + 80);
    v47 = CCollapsingClient::s_DispatchCallback;
LABEL_75:
    v48 = 0;
    v49 = 0LL;
    while ( 1 )
    {
      v79 = v48;
      do
      {
        if ( v49 )
        {
          v49 = (__int64 *)*v49;
        }
        else
        {
          if ( !v46 )
          {
LABEL_94:
            v57 = ++v76;
            if ( !v48 || (v66 = v57 < 10, v46 = v81, !v66) )
            {
              v10 = (LONG_PTR)v74;
              v58 = 0LL;
              while ( 2 )
              {
                v59 = (__int64 **)(v10 + 72);
LABEL_97:
                if ( v58 )
                {
                  v58 = (__int64 *)*v58;
                }
                else
                {
                  if ( !v59 )
                  {
LABEL_123:
                    v61 = (*(_DWORD *)(v10 + 92))-- == 1;
                    if ( !v61 || !*(_DWORD *)(v10 + 96) )
                    {
                      SetTimer(*(HWND *)(v10 + 24), 2uLL, 0x2710u, 0LL);
                      return v9;
                    }
LABEL_135:
                    CChangeNotify::_FreshenUp((HWND *)v10);
                    return v9;
                  }
                  v58 = *v59;
                }
                if ( !v58 )
                  goto LABEL_123;
                v60 = 0;
                if ( (*(unsigned int (__fastcall **)(__int64 *))(v58[1] + 56))(v58 + 1) )
                {
                  v60 = 1;
LABEL_102:
                  v61 = !v60;
                  if ( v60 )
                  {
                    v65 = (HWND)v58[4];
                    if ( v65 )
                    {
                      dwResult = 0LL;
                      v60 = SendMessageTimeoutW(v65, 0, 0LL, 0LL, 2u, 0x3E8u, &dwResult) != 0;
                    }
                    v61 = !v60;
                  }
                  if ( v61 )
                    v47 = (void (__fastcall *)(HWND, __int64, __int64))CCollapsingClient::s_DispatchCallbackNoRef;
                  while ( !(*(unsigned int (__fastcall **)(__int64 *))(v58[1] + 48))(v58 + 1) )
                  {
                    v62 = (struct _DPA *)v58[8];
                    if ( !v62 || !*(_DWORD *)v62 )
                      break;
                    v63 = (volatile signed __int32 *)g_pfn_DPA_DeletePtr(v62, 0);
                    if ( v63 )
                    {
                      if ( !(*(unsigned int (__fastcall **)(__int64 *))v58[1])(v58 + 1)
                        && (!(*(unsigned int (__fastcall **)(__int64 *))(v58[1] + 40))(v58 + 1)
                         || !*((_DWORD *)v58 + 18)
                         || (*v63 & 0x2381F) == 0) )
                      {
                        v64 = *((_DWORD *)v58 + 10);
                        (*(void (__fastcall **)(__int64 *, volatile signed __int32 *, BOOL, void (__fastcall *)(HWND, __int64, __int64)))(v58[1] + 32))(
                          v58 + 1,
                          v63,
                          v60,
                          v47);
                        if ( *((_DWORD *)v58 + 10) )
                        {
                          if ( !v64 )
                            ++*((_DWORD *)v58 + 18);
                        }
                      }
                      --*((_DWORD *)v58 + 18);
                      if ( _InterlockedExchangeAdd(v63 + 8, 0xFFFFFFFF) == 1 )
                      {
                        CoTaskMemFree(*((LPVOID *)v63 + 1));
                        CoTaskMemFree(*((LPVOID *)v63 + 2));
                        CZeroInitNew::operator delete((void *)v63, (const struct std::nothrow_t *)0x28);
                      }
                    }
                  }
                  v10 = (LONG_PTR)v74;
                  v47 = CCollapsingClient::s_DispatchCallback;
                  *((_DWORD *)v58 + 10) = 0;
                }
                else
                {
                  if ( *((_DWORD *)v58 + 19) < *((_DWORD *)v58 + 20) )
                    goto LABEL_102;
                  CChangeNotify::SetFlush(v58[7], 1);
                }
                v61 = (*((_DWORD *)v58 + 25) & 0x2000) == 0;
                v59 = (__int64 **)(v10 + 72);
                *((_DWORD *)v58 + 19) = 0;
                if ( !v61 )
                {
                  CChangeNotify::_WaitForCallbacks((CChangeNotify *)v10);
                  continue;
                }
                goto LABEL_97;
              }
            }
            goto LABEL_75;
          }
          v49 = *v46;
        }
        if ( !v49 )
          goto LABEL_94;
        v50 = v49 + 1;
        (*(void (__fastcall **)(__int64 *))(v49[1] + 56))(v49 + 1);
        v51 = (HWND)v49[4];
        if ( !v51 || (lpdwResult = 0LL, SendMessageTimeoutW(v51, 0, 0LL, 0LL, 2u, 0x3E8u, &lpdwResult)) )
        {
          v82 = CCollapsingClient::s_DispatchCallback;
          v52 = 1;
        }
        else
        {
          v52 = 0;
          v82 = (void (__fastcall *)(HWND, __int64, __int64))CCollapsingClient::s_DispatchCallbackNoRef;
        }
        v53 = 1;
        while ( !(*(unsigned int (__fastcall **)(__int64 *))(*v50 + 48))(v50) )
        {
          v54 = (struct _DPA *)v49[8];
          if ( !v54 || !*(_DWORD *)v54 )
            break;
          v55 = (volatile signed __int32 *)g_pfn_DPA_DeletePtr(v54, 0);
          if ( v55 )
          {
            v53 = 0;
            if ( !(*(unsigned int (__fastcall **)(__int64 *))*v50)(v50)
              && (!(*(unsigned int (__fastcall **)(__int64 *))(*v50 + 40))(v50)
               || !*((_DWORD *)v49 + 18)
               || (*v55 & 0x2381F) == 0) )
            {
              v56 = *((_DWORD *)v49 + 10);
              (*(void (__fastcall **)(__int64 *, volatile signed __int32 *, _QWORD, void (__fastcall *)(HWND, __int64, __int64)))(*v50 + 32))(
                v50,
                v55,
                v52,
                v82);
              if ( *((_DWORD *)v49 + 10) )
              {
                if ( !v56 )
                  ++*((_DWORD *)v49 + 18);
              }
            }
            --*((_DWORD *)v49 + 18);
            if ( _InterlockedExchangeAdd(v55 + 8, 0xFFFFFFFF) == 1 )
            {
              CoTaskMemFree(*((LPVOID *)v55 + 1));
              CoTaskMemFree(*((LPVOID *)v55 + 2));
              CZeroInitNew::operator delete((void *)v55, (const struct std::nothrow_t *)0x28);
            }
          }
        }
        v48 = v79;
        v61 = v53 == 0;
        v46 = v81;
        v47 = CCollapsingClient::s_DispatchCallback;
        *((_DWORD *)v49 + 10) = 0;
        *((_DWORD *)v49 + 19) = 0;
      }
      while ( !v61 );
      v48 = 1;
      v47 = CCollapsingClient::s_DispatchCallback;
    }
  }
  if ( a2 <= 0x401 )
  {
    if ( a2 == 1025 )
      return CChangeNotify::_OnChangeRegistration((CChangeNotify *)WindowLongPtrW, a3, (unsigned int)a4);
    if ( a2 == 537 )
    {
      CChangeNotify::_OnDeviceBroadcast((CChangeNotify *)WindowLongPtrW, (unsigned __int64)a3, a4);
      return v9;
    }
    return DefWindowProcW(hWnd, a2, (WPARAM)a3, (LPARAM)a4);
  }
  switch ( a2 )
  {
    case 0x402u:
    case 0x409u:
      v9 = (int)CChangeNotify::_DeregisterClientByID(
                  (CChangeNotify *)WindowLongPtrW,
                  a2,
                  (const struct _GUID *)(unsigned int)a3,
                  (int)a4);
      break;
    case 0x404u:
      goto LABEL_69;
    case 0x406u:
      return CChangeNotify::_OnSuspendResume((CChangeNotify *)WindowLongPtrW, a3, (unsigned int)a4);
    case 0x407u:
      return v9;
    case 0x408u:
      SHCreateThread(_AutorunPromptThreadProc, a3, 0x28u, 0LL);
      break;
    case 0x40Au:
      CChangeNotify::_FlushDelayNotifications((CChangeNotify *)WindowLongPtrW);
      break;
    case 0x40Cu:
      CChangeNotify::RefreshInterruptHandle((CChangeNotify *)WindowLongPtrW, (unsigned int)a3);
      break;
    default:
      return DefWindowProcW(hWnd, a2, (WPARAM)a3, (LPARAM)a4);
  }
  return v9;
}
