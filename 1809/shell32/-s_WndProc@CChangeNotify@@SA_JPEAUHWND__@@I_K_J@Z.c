/*
 * XREFs of ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180040F50
 * Callers:
 *     <none>
 * Callees:
 *     ?_FreshenUp@CChangeNotify@@AEAAXXZ @ 0x1800255DC (-_FreshenUp@CChangeNotify@@AEAAXXZ.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x180025A64 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     DSA_Create @ 0x18002E700 (DSA_Create.c)
 *     ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x180036760 (-_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x180037710 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18003AE40 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Step@?$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ @ 0x1800402EC (-Step@-$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ.c)
 *     ILClone @ 0x1800406C0 (ILClone.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800407EC (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_AddToClients@CChangeNotify@@AEAAHJPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x180040B20 (-_AddToClients@CChangeNotify@@AEAAHJPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180040E40 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IsValid@CHANGEEVENT@@QEBAHXZ @ 0x1800418C0 (-IsValid@CHANGEEVENT@@QEBAHXZ.c)
 *     ?NotifyShellInternals@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800419F0 (-NotifyShellInternals@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z @ 0x18004251C (-_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z.c)
 *     ?_FlushAliases@CChangeNotify@@AEAAXXZ @ 0x180042EE0 (-_FlushAliases@CChangeNotify@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     DSA_InsertItem @ 0x1800A9490 (DSA_InsertItem.c)
 *     DPA_DeletePtr @ 0x1800AC340 (DPA_DeletePtr.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x1800BEE9C (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?_WaitForCallbacks@CChangeNotify@@AEAAXXZ @ 0x1800C09F4 (-_WaitForCallbacks@CChangeNotify@@AEAAXXZ.c)
 *     ?_OnCoFreeUnusedLibraries@CChangeNotify@@AEAAXXZ @ 0x1800C8DE4 (-_OnCoFreeUnusedLibraries@CChangeNotify@@AEAAXXZ.c)
 *     ?_OnDeviceBroadcast@CChangeNotify@@AEAAX_KPEAU_DEV_BROADCAST_HANDLE@@@Z @ 0x1801070A0 (-_OnDeviceBroadcast@CChangeNotify@@AEAAX_KPEAU_DEV_BROADCAST_HANDLE@@@Z.c)
 *     _GetInterruptItem @ 0x180107FF0 (_GetInterruptItem.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0d @ 0x1801DB158 (McTemplateU0d.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x18024FCC8 (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ?IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802507C0 (-IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z @ 0x180251110 (-_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x180251428 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 *     ?_FlushDelayNotifications@CChangeNotify@@AEAAXXZ @ 0x180251528 (-_FlushDelayNotifications@CChangeNotify@@AEAAXXZ.c)
 */

__int64 __fastcall CChangeNotify::s_WndProc(HWND hWnd, UINT a2, void *a3, struct _DEV_BROADCAST_HANDLE *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  __int64 v9; // rdi
  CChangeNotify *v10; // r14
  HWND v11; // rcx
  int v12; // eax
  CHANGEEVENT *v13; // rax
  unsigned int *v14; // rbx
  _QWORD *v15; // rax
  HLOCAL v16; // rsi
  unsigned int *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rbx
  _WORD *v21; // r12
  const ITEMIDLIST *v22; // rbx
  const ITEMIDLIST *v23; // rax
  __int64 v24; // rax
  int v25; // eax
  int v26; // ebx
  const ITEMIDLIST *v27; // rdx
  _DWORD *v28; // rax
  unsigned int v29; // r12d
  unsigned int v30; // eax
  struct _ITEMIDLIST_ABSOLUTE **v31; // r8
  struct _ITEMIDLIST_ABSOLUTE **v32; // r8
  ULONGLONG TickCount64; // rax
  unsigned __int64 v34; // rcx
  __int64 v35; // r8
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // rcx
  __int64 v38; // rcx
  int v40; // esi
  struct CHANGELOCK *v41; // rax
  struct CHANGELOCK *v42; // rbx
  CHANGEEVENT *v43; // rcx
  unsigned __int16 *v44; // rdx
  int v45; // r8d
  unsigned __int16 v46; // cx
  unsigned __int16 *v47; // rdx
  unsigned int v48; // r8d
  int v49; // ecx
  ULONGLONG v50; // rax
  unsigned __int64 v51; // rcx
  ULONGLONG v52; // rax
  unsigned __int64 v53; // rcx
  unsigned __int64 v54; // rax
  __int64 *v55; // rsi
  __int64 **v56; // rax
  BOOL v57; // r12d
  void (__fastcall *v58)(HWND, __int64, __int64); // r15
  struct _DPA *v59; // rcx
  bool v60; // zf
  volatile signed __int32 *v61; // r13
  int v62; // r14d
  HANDLE ProcessHeap; // rax
  HWND v64; // rcx
  unsigned __int16 v65; // r9
  struct _DSA *v66; // rax
  _DWORD *v67; // rax
  struct CIDLNode *v68; // rcx
  struct _ITEMIDLIST_ABSOLUTE **v69; // r8
  CIDLMatchMany *v70; // rbx
  unsigned int v71; // edx
  UINT uTimeout; // [rsp+28h] [rbp-91h]
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-79h] BYREF
  unsigned int v74[2]; // [rsp+48h] [rbp-71h] BYREF
  unsigned int v75; // [rsp+50h] [rbp-69h]
  CChangeNotify *v76; // [rsp+58h] [rbp-61h]
  __int64 v77; // [rsp+60h] [rbp-59h] BYREF
  __int64 v78; // [rsp+68h] [rbp-51h]
  __int64 v79; // [rsp+70h] [rbp-49h]
  LPVOID v80; // [rsp+78h] [rbp-41h]
  LPVOID pv; // [rsp+80h] [rbp-39h] BYREF
  __int64 v82; // [rsp+88h] [rbp-31h] BYREF
  __int64 *v83; // [rsp+90h] [rbp-29h] BYREF
  _DWORD pitem[2]; // [rsp+98h] [rbp-21h] BYREF
  LPITEMIDLIST v85; // [rsp+A0h] [rbp-19h]
  LPITEMIDLIST v86; // [rsp+A8h] [rbp-11h]
  unsigned int v87; // [rsp+B0h] [rbp-9h]
  ULONG_PTR dwResult; // [rsp+B8h] [rbp-1h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v9 = 0LL;
  v76 = (CChangeNotify *)WindowLongPtrW;
  v10 = (CChangeNotify *)WindowLongPtrW;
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
            McTemplateU0d(v17, &Shell32_SHChangeNotify_Notify_NotifyThread_Start, v17[3]);
            v17 = (unsigned int *)*((_QWORD *)v16 + 3);
          }
          pv = 0LL;
          v80 = 0LL;
          if ( (v17[4] & 0x3000) == 0x1000 )
          {
            v76 = (CChangeNotify *)232;
            v20 = 240LL;
            dwResult = 224LL;
            v77 = 216LL;
          }
          else
          {
            v76 = (CChangeNotify *)272;
            v77 = 256LL;
            v20 = 280LL;
            dwResult = 264LL;
          }
          v79 = v20;
          *(_QWORD *)((char *)v10 + v20) = GetTickCount64();
          if ( (*(_DWORD *)(*((_QWORD *)v16 + 3) + 12LL) & 0xC05C000) != 0 )
          {
            v22 = (const ITEMIDLIST *)v80;
          }
          else
          {
            v21 = (_WORD *)*((_QWORD *)v16 + 1);
            v22 = 0LL;
            v23 = (const ITEMIDLIST *)*((_QWORD *)v16 + 2);
            pidl = v23;
            pv = 0LL;
            v80 = 0LL;
            if ( v21 )
            {
              pv = 0LL;
              v82 = 0LL;
              if ( (int)CDesktopFolder_CreateInstanceWithBindContext(
                          0LL,
                          0LL,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          &v83) >= 0 )
              {
                v24 = *v83;
                if ( *v21 )
                  v25 = (*(__int64 (__fastcall **)(__int64 *, _WORD *, _QWORD, GUID *, __int64 *))(v24 + 40))(
                          v83,
                          v21,
                          0LL,
                          &GUID_388eed6a_df36_4009_b5ea_609d3309cc5d,
                          &v82);
                else
                  v25 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))v24)(
                          v83,
                          &GUID_388eed6a_df36_4009_b5ea_609d3309cc5d,
                          &v82);
                v26 = v25;
                if ( v25 >= 0 && !v82 )
                  v26 = -2147467259;
                (*(void (__fastcall **)(__int64 *))(*v83 + 16))(v83);
                if ( v26 >= 0 )
                {
                  (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v82 + 24LL))(v82, &pv);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 16LL))(v82);
                }
              }
              v23 = pidl;
              v22 = (const ITEMIDLIST *)v80;
            }
            if ( v23 )
            {
              GetInterruptItem(v23);
              v23 = pidl;
              v22 = (const ITEMIDLIST *)v80;
            }
            if ( v21 && v23 )
            {
              if ( pv )
              {
                CoTaskMemFree(pv);
                pv = 0LL;
                CoTaskMemFree(v80);
                v80 = 0LL;
              }
LABEL_37:
              v22 = (const ITEMIDLIST *)*((_QWORD *)v16 + 2);
LABEL_38:
              v27 = (const ITEMIDLIST *)pv;
              pidl = (LPCITEMIDLIST)pv;
              if ( !pv )
              {
                v27 = (const ITEMIDLIST *)*((_QWORD *)v16 + 1);
                pidl = v27;
              }
              v28 = (_DWORD *)*((_QWORD *)v16 + 3);
              v29 = v28[3];
              v75 = v28[5];
              v74[0] = v28[4];
              if ( *((_DWORD *)v10 + 32) )
              {
                memset_0(pitem, 0, 0x20uLL);
                pitem[1] = v74[0];
                v87 = v75;
                pitem[0] = v29;
                if ( pidl )
                  v85 = ILClone(pidl);
                if ( v22 )
                  v86 = ILClone(v22);
                v66 = (struct _DSA *)*((_QWORD *)v10 + 20);
                if ( (v66 || (v66 = g_pfn_DSA_Create(32, 32), (*((_QWORD *)v10 + 20) = v66) != 0LL))
                  && DSA_InsertItem(v66, 0x7FFFFFFF, pitem) != -1 )
                {
                  v67 = (_DWORD *)*((_QWORD *)v10 + 20);
                  if ( v67 && *v67 == 1 )
                    PostMessageW(*((HWND *)v10 + 3), 0x40Au, 0LL, 0LL);
                }
                else
                {
                  _ClearNotificationCallbackInfo(pitem, 0LL);
                }
                v27 = pidl;
              }
              v30 = v74[0];
              if ( (v74[0] & 0x8000) == 0 )
              {
                if ( !v29 )
                {
LABEL_51:
                  if ( (v74[0] & 0x1000) != 0 )
                  {
                    if ( (v74[0] & 0x3000) == 0x3000 )
                      CChangeNotify::SetFlush(v10, 5LL);
                    else
                      CChangeNotify::_FlushAll(v10, 1);
                  }
                  if ( (v74[0] & 0x20000) != 0 )
                  {
                    v68 = (struct CIDLNode *)*((_QWORD *)v10 + 6);
                    if ( v68 )
                    {
                      if ( (int)CIDLTree::MatchMany(v68, 8, 0LL, (CIDLMatchMany **)&pidl) >= 0 )
                      {
                        v70 = (CIDLMatchMany *)pidl;
                        while ( !(unsigned int)CIDLMatchMany::Next(v70, (__int64 *)v74, v69) )
                          (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v74 + 56LL))(*(_QWORD *)v74, 4LL);
                        if ( v70 )
                          CIDLMatchMany::`scalar deleting destructor'(v70, v71);
                      }
                    }
                  }
                  TickCount64 = GetTickCount64();
                  v34 = *(_QWORD *)((char *)v10 + v79);
                  if ( TickCount64 >= v34 )
                  {
                    v35 = v77;
                    v36 = *(_QWORD *)((char *)v10 + v77) + TickCount64 - v34;
                    if ( v36 < *(_QWORD *)((char *)v10 + v77) )
                    {
                      LODWORD(v9) = -2147024362;
                      v36 = -1LL;
                    }
                    *(_QWORD *)((char *)v10 + v77) = v36;
                    if ( (int)v9 >= 0 )
                    {
                      v37 = *(_QWORD *)((char *)v10 + (_QWORD)v76) + 1LL;
                      *(_QWORD *)((char *)v10 + (_QWORD)v76) = v37;
                      *(_QWORD *)((char *)v10 + dwResult) = *(_QWORD *)((char *)v10 + v35) / v37;
                    }
                  }
                  CoTaskMemFree(pv);
                  CoTaskMemFree(v80);
                  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                    McTemplateU0(v38, &Shell32_SHChangeNotify_Notify_NotifyThread_Stop);
                  SHUnlockShared(*((void **)v16 + 3));
                  LocalFree(v16);
                  goto LABEL_61;
                }
                if ( (v29 & 0x600) != 0 )
                {
                  IsILShared((const struct _ITEMIDLIST_ABSOLUTE *)v27, (int)v27);
                  v30 = v74[0];
                  v27 = pidl;
                }
                CChangeNotify::_AddToClients(
                  v10,
                  v29,
                  (const struct _ITEMIDLIST_ABSOLUTE *)v27,
                  (const struct _ITEMIDLIST_ABSOLUTE *)v22,
                  v75,
                  v30);
                if ( (v29 & 0x2381F) != 0 && (v29 & 0x80001000) == 0 )
                {
                  CChangeNotify::_ResetRelatedInterrupts(v10, (const struct _ITEMIDLIST_ABSOLUTE *)pidl, v31);
                  if ( v22 )
                    CChangeNotify::_ResetRelatedInterrupts(v10, (const struct _ITEMIDLIST_ABSOLUTE *)v22, v32);
                }
                v30 = v74[0];
              }
              if ( v29 )
                CChangeNotify::NotifyShellInternals(
                  v10,
                  v29,
                  v30,
                  (const struct _ITEMIDLIST_ABSOLUTE *)pidl,
                  (const struct _ITEMIDLIST_ABSOLUTE *)v22,
                  uTimeout);
              goto LABEL_51;
            }
          }
          if ( v22 )
            goto LABEL_38;
          goto LABEL_37;
        }
      }
      SHUnlockShared(v14);
    }
LABEL_61:
    SHFreeShared(a3, (DWORD)a4);
    return 1LL;
  }
  if ( a2 < 0x113 )
    return DefWindowProcW(hWnd, a2, (WPARAM)a3, (LPARAM)a4);
  if ( a2 == 1030 )
  {
    v40 = 0;
    v41 = _SHChangeNotification_Lock(a3, (unsigned int)a4);
    v42 = v41;
    if ( v41 )
    {
      if ( *(_DWORD *)v41 == -1161905474 )
      {
        v43 = (CHANGEEVENT *)*((_QWORD *)v41 + 3);
        if ( v43 )
        {
          if ( (unsigned int)CHANGEEVENT::IsValid(v43) )
          {
            v44 = (unsigned __int16 *)*((_QWORD *)v42 + 1);
            v45 = 0;
            if ( v44 )
            {
              v45 = 2;
              do
              {
                v46 = *v44;
                if ( !*v44 )
                  break;
                v45 += v46;
                v44 = (unsigned __int16 *)((char *)v44 + v46);
              }
              while ( v44 );
            }
            v47 = (unsigned __int16 *)*((_QWORD *)v42 + 2);
            v48 = (v45 + 7) & 0xFFFFFFF8;
            v49 = 0;
            if ( v47 )
            {
              v49 = 2;
              do
              {
                v65 = *v47;
                if ( !*v47 )
                  break;
                v49 += v65;
                v47 = (unsigned __int16 *)((char *)v47 + v65);
              }
              while ( v47 );
            }
            if ( v48 + v49 + 48 == *(_DWORD *)(*((_QWORD *)v42 + 3) + 4LL) )
            {
              *((_QWORD *)v10 + 25) = GetTickCount64();
              v40 = CChangeNotify::SuspendResume(
                      (__int64)v10,
                      *(_DWORD *)(*((_QWORD *)v42 + 3) + 16LL),
                      *((const struct _ITEMIDLIST_RELATIVE **)v42 + 1),
                      1);
              v50 = GetTickCount64();
              v51 = *((_QWORD *)v10 + 25);
              if ( v50 >= v51 )
              {
                v52 = v50 - v51;
                v53 = *((_QWORD *)v10 + 22);
                v54 = v53 + v52;
                if ( v54 < v53 )
                {
                  LODWORD(v9) = -2147024362;
                  v54 = -1LL;
                }
                *((_QWORD *)v10 + 22) = v54;
                if ( (int)v9 >= 0 )
                {
                  ++*((_QWORD *)v10 + 24);
                  *((_QWORD *)v10 + 23) = v54 / *((_QWORD *)v10 + 24);
                }
              }
            }
          }
        }
      }
      SHUnlockShared(*((void **)v42 + 3));
      LocalFree(v42);
    }
    SHFreeShared(a3, (DWORD)a4);
    return v40;
  }
  else
  {
    if ( a2 == 1025 )
      return CChangeNotify::_OnChangeRegistration((CChangeNotify *)WindowLongPtrW, a3, (unsigned int)a4);
    if ( a2 <= 0x401 )
    {
      if ( a2 == 275 )
      {
        if ( a3 == (void *)3 )
        {
          CChangeNotify::_OnCoFreeUnusedLibraries((CChangeNotify *)WindowLongPtrW);
          return v9;
        }
        if ( a3 == (void *)2 )
          goto LABEL_112;
LABEL_9:
        ++*(_DWORD *)(WindowLongPtrW + 88);
        v11 = *(HWND *)(WindowLongPtrW + 24);
        *(_DWORD *)(WindowLongPtrW + 96) = 0;
        KillTimer(v11, 1uLL);
        v78 = 0LL;
        v77 = (__int64)v10 + 64;
        while ( 1 )
        {
          LOBYTE(v12) = CLinkedWalk<CAnyAlias>::Step((__int64 ***)&v77);
          if ( !v12 )
            break;
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v78 + 8) + 48LL))(*(_QWORD *)(v78 + 8));
        }
        CChangeNotify::_FlushAliases(v10);
        v55 = 0LL;
LABEL_82:
        v56 = (__int64 **)((char *)v10 + 72);
        while ( 1 )
        {
          if ( v55 )
          {
            v55 = (__int64 *)*v55;
          }
          else
          {
            if ( !v56 )
            {
LABEL_105:
              v60 = (*((_DWORD *)v10 + 22))-- == 1;
              if ( !v60 || !*((_DWORD *)v10 + 23) )
              {
                SetTimer(*((HWND *)v10 + 3), 2uLL, 0x2710u, 0LL);
                return v9;
              }
LABEL_112:
              CChangeNotify::_FreshenUp((HWND *)v10);
              return v9;
            }
            v55 = *v56;
          }
          if ( !v55 )
            goto LABEL_105;
          v57 = 0;
          if ( (*(unsigned int (__fastcall **)(__int64 *))(v55[1] + 56))(v55 + 1) )
            break;
          if ( *((_DWORD *)v55 + 19) < *((_DWORD *)v55 + 20) )
            goto LABEL_88;
          CChangeNotify::SetFlush(v55[7], 1LL);
LABEL_95:
          v60 = (*((_DWORD *)v55 + 25) & 0x2000) == 0;
          v56 = (__int64 **)((char *)v10 + 72);
          *((_DWORD *)v55 + 19) = 0;
          if ( !v60 )
          {
            CChangeNotify::_WaitForCallbacks(v10);
            goto LABEL_82;
          }
        }
        v57 = 1;
LABEL_88:
        if ( v57 )
        {
          v64 = (HWND)v55[4];
          if ( v64 )
          {
            dwResult = 0LL;
            v57 = SendMessageTimeoutW(v64, 0, 0LL, 0LL, 2u, 0x3E8u, &dwResult) != 0;
          }
        }
        v58 = CCollapsingClient::s_DispatchCallback;
        if ( !v57 )
          v58 = (void (__fastcall *)(HWND, __int64, __int64))CCollapsingClient::s_DispatchCallbackNoRef;
        while ( !(*(unsigned int (__fastcall **)(__int64 *))(v55[1] + 48))(v55 + 1) )
        {
          v59 = (struct _DPA *)v55[8];
          if ( !v59 || !*(_DWORD *)v59 )
            break;
          v61 = (volatile signed __int32 *)g_pfn_DPA_DeletePtr(v59, 0);
          if ( v61 )
          {
            if ( !(*(unsigned int (__fastcall **)(__int64 *))v55[1])(v55 + 1)
              && (!(*(unsigned int (__fastcall **)(__int64 *))(v55[1] + 40))(v55 + 1)
               || !*((_DWORD *)v55 + 18)
               || (*v61 & 0x2381F) == 0) )
            {
              v62 = *((_DWORD *)v55 + 10);
              (*(void (__fastcall **)(__int64 *, volatile signed __int32 *, BOOL, void (__fastcall *)(HWND, __int64, __int64)))(v55[1] + 32))(
                v55 + 1,
                v61,
                v57,
                v58);
              if ( *((_DWORD *)v55 + 10) && !v62 )
                ++*((_DWORD *)v55 + 18);
            }
            --*((_DWORD *)v55 + 18);
            if ( _InterlockedExchangeAdd(v61 + 8, 0xFFFFFFFF) == 1 )
            {
              CoTaskMemFree(*((LPVOID *)v61 + 1));
              CoTaskMemFree(*((LPVOID *)v61 + 2));
              ProcessHeap = GetProcessHeap();
              HeapFree(ProcessHeap, 0, (LPVOID)v61);
            }
          }
        }
        v10 = v76;
        *((_DWORD *)v55 + 10) = 0;
        goto LABEL_95;
      }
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
        goto LABEL_9;
      case 0x407u:
        return v9;
      case 0x408u:
        SHCreateThread(_AutorunPromptThreadProc, a3, 0x28u, 0LL);
        break;
      case 0x40Au:
        CChangeNotify::_FlushDelayNotifications((CChangeNotify *)WindowLongPtrW);
        break;
      default:
        return DefWindowProcW(hWnd, a2, (WPARAM)a3, (LPARAM)a4);
    }
  }
  return v9;
}
