/*
 * XREFs of ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180050B60
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x18004D594 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ?_FreshenUp@CChangeNotify@@AEAAXXZ @ 0x18004DBD0 (-_FreshenUp@CChangeNotify@@AEAAXXZ.c)
 *     ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x18004E4C4 (-_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z.c)
 *     ?_WaitForCallbacks@CChangeNotify@@AEAAXXZ @ 0x18004F478 (-_WaitForCallbacks@CChangeNotify@@AEAAXXZ.c)
 *     ?_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z @ 0x18004FDA4 (-_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z.c)
 *     ?IsValid@CHANGEEVENT@@QEBAHXZ @ 0x180051580 (-IsValid@CHANGEEVENT@@QEBAHXZ.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180053AD0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x18005430C (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180055BD0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     DPA_DeletePtr @ 0x18008D3D0 (DPA_DeletePtr.c)
 *     ?_OnCoFreeUnusedLibraries@CChangeNotify@@AEAAXXZ @ 0x1800AC030 (-_OnCoFreeUnusedLibraries@CChangeNotify@@AEAAXXZ.c)
 *     ?_OnDeviceBroadcast@CChangeNotify@@AEAAX_KPEAU_DEV_BROADCAST_HANDLE@@@Z @ 0x1800FD8E4 (-_OnDeviceBroadcast@CChangeNotify@@AEAAX_KPEAU_DEV_BROADCAST_HANDLE@@@Z.c)
 *     _GetInterruptItem @ 0x1800FDFFC (_GetInterruptItem.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0d @ 0x1801DEAC0 (McTemplateU0d.c)
 *     ?RefreshInterruptHandle@CChangeNotify@@AEAAXK@Z @ 0x1802580A8 (-RefreshInterruptHandle@CChangeNotify@@AEAAXK@Z.c)
 *     ?RefreshInterruptOplock@CChangeNotify@@AEAAXK@Z @ 0x180258280 (-RefreshInterruptOplock@CChangeNotify@@AEAAXK@Z.c)
 *     ?_FlushDelayNotifications@CChangeNotify@@AEAAXXZ @ 0x180259260 (-_FlushDelayNotifications@CChangeNotify@@AEAAXXZ.c)
 */

__int64 __fastcall CChangeNotify::s_WndProc(HWND hWnd, UINT a2, void *a3, struct _DEV_BROADCAST_HANDLE *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  __int64 v9; // rdi
  LONG_PTR v10; // r13
  CHANGEEVENT *v11; // rax
  unsigned int *v12; // rsi
  _QWORD *v13; // rax
  HLOCAL v14; // rbx
  unsigned int *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rsi
  _WORD *v19; // rsi
  const ITEMIDLIST *v20; // r12
  __int64 v21; // rax
  int v22; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v23; // rdx
  const struct _ITEMIDLIST_ABSOLUTE *v24; // r9
  ULONGLONG TickCount64; // rax
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rcx
  __int64 v29; // rcx
  int v31; // esi
  struct CHANGELOCK *v32; // rax
  struct CHANGELOCK *v33; // rbx
  CHANGEEVENT *v34; // rcx
  unsigned __int16 *v35; // rdx
  int v36; // r8d
  unsigned __int16 v37; // cx
  unsigned __int16 *v38; // rdx
  unsigned int v39; // r8d
  int v40; // ecx
  ULONGLONG v41; // rax
  unsigned __int64 v42; // rcx
  ULONGLONG v43; // rax
  unsigned __int64 v44; // rcx
  unsigned __int64 v45; // rax
  HWND v46; // rcx
  __int64 **i; // rbx
  __int64 **v48; // rax
  void (__fastcall *v49)(HWND, __int64, __int64); // r14
  int v50; // ecx
  __int64 *v51; // rsi
  __int64 *v52; // rbx
  HWND v53; // rcx
  int v54; // r14d
  struct _DPA *v55; // rcx
  volatile signed __int32 *v56; // r15
  int v57; // r12d
  int v58; // eax
  __int64 *v59; // rsi
  __int64 **v60; // rax
  BOOL v61; // r15d
  bool v62; // zf
  struct _DPA *v63; // rcx
  volatile signed __int32 *v64; // r12
  HWND v65; // rcx
  bool v66; // cc
  unsigned __int16 v67; // r9
  int v68; // [rsp+40h] [rbp-59h]
  unsigned int v69; // [rsp+40h] [rbp-59h]
  int v70; // [rsp+44h] [rbp-55h]
  int v71; // [rsp+44h] [rbp-55h]
  __int64 v72; // [rsp+48h] [rbp-51h]
  int v73; // [rsp+50h] [rbp-49h]
  __int64 v74; // [rsp+58h] [rbp-41h]
  void (__fastcall *v75)(HWND, __int64, __int64); // [rsp+58h] [rbp-41h]
  __int64 v76; // [rsp+60h] [rbp-39h]
  CChangeNotify *v77; // [rsp+68h] [rbp-31h]
  CChangeNotify *v78; // [rsp+68h] [rbp-31h]
  LPVOID pv; // [rsp+70h] [rbp-29h] BYREF
  LPVOID v80; // [rsp+78h] [rbp-21h]
  __int64 v81; // [rsp+80h] [rbp-19h] BYREF
  __int64 *v82; // [rsp+88h] [rbp-11h] BYREF
  ULONG_PTR lpdwResult; // [rsp+90h] [rbp-9h] BYREF
  ULONG_PTR dwResult; // [rsp+98h] [rbp-1h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v9 = 0LL;
  v77 = (CChangeNotify *)WindowLongPtrW;
  v10 = WindowLongPtrW;
  if ( a2 == 1027 )
  {
    v11 = (CHANGEEVENT *)SHLockSharedEx(a3, (unsigned int)a4, 0LL);
    v12 = (unsigned int *)v11;
    if ( v11 )
    {
      if ( (unsigned int)CHANGEEVENT::IsValid(v11) )
      {
        v13 = LocalAlloc(0x40u, 0x20uLL);
        v14 = v13;
        if ( v13 )
        {
          *(_DWORD *)v13 = -1161905474;
          v15 = v12;
          v13[3] = v12;
          v16 = v12[6];
          if ( (_DWORD)v16 )
          {
            *((_QWORD *)v14 + 1) = (char *)v12 + v16;
            v15 = v12;
          }
          v17 = v12[7];
          if ( (_DWORD)v17 )
            *((_QWORD *)v14 + 2) = (char *)v12 + v17;
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          {
            McTemplateU0d(v15, &Shell32_SHChangeNotify_Notify_NotifyThread_Start, v15[3]);
            v15 = (unsigned int *)*((_QWORD *)v14 + 3);
          }
          pv = 0LL;
          v80 = 0LL;
          if ( (v15[4] & 0x3000) == 0x1000 )
          {
            v74 = 240LL;
            v18 = 248LL;
            v72 = 232LL;
            v76 = 224LL;
          }
          else
          {
            v74 = 280LL;
            v76 = 264LL;
            v18 = 288LL;
            v72 = 272LL;
          }
          v78 = (CChangeNotify *)v18;
          *(_QWORD *)(v18 + v10) = GetTickCount64();
          if ( (*(_DWORD *)(*((_QWORD *)v14 + 3) + 12LL) & 0xC05C000) != 0 )
            goto LABEL_31;
          v19 = (_WORD *)*((_QWORD *)v14 + 1);
          v20 = (const ITEMIDLIST *)*((_QWORD *)v14 + 2);
          if ( v19 )
          {
            v81 = 0LL;
            if ( (int)CDesktopFolder_CreateInstanceWithBindContext(
                        0LL,
                        0LL,
                        &GUID_000214e6_0000_0000_c000_000000000046,
                        &v82) >= 0 )
            {
              v21 = *v82;
              if ( *v19 )
                v22 = (*(__int64 (__fastcall **)(__int64 *, _WORD *, _QWORD, GUID *, __int64 *))(v21 + 40))(
                        v82,
                        v19,
                        0LL,
                        &GUID_388eed6a_df36_4009_b5ea_609d3309cc5d,
                        &v81);
              else
                v22 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))v21)(
                        v82,
                        &GUID_388eed6a_df36_4009_b5ea_609d3309cc5d,
                        &v81);
              v68 = v22;
              if ( v22 >= 0 )
              {
                if ( !v81 )
                  v22 = -2147467259;
                v68 = v22;
              }
              (*(void (__fastcall **)(__int64 *))(*v82 + 16))(v82);
              if ( v68 >= 0 )
              {
                (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v81 + 24LL))(v81, &pv);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v81 + 16LL))(v81);
              }
            }
          }
          if ( v20 )
            GetInterruptItem(v20);
          if ( v19 && v20 )
          {
            v24 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
            if ( pv )
            {
              v23 = (const struct _ITEMIDLIST_ABSOLUTE *)v80;
              if ( v80 )
                goto LABEL_34;
            }
            else if ( !v80 )
            {
              goto LABEL_33;
            }
            CoTaskMemFree(pv);
            pv = 0LL;
            CoTaskMemFree(v80);
            v80 = 0LL;
          }
          else
          {
LABEL_31:
            v23 = (const struct _ITEMIDLIST_ABSOLUTE *)v80;
            if ( v80 )
            {
              v24 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
              goto LABEL_34;
            }
          }
          v24 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
LABEL_33:
          v23 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)v14 + 2);
LABEL_34:
          if ( !v24 )
            v24 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)v14 + 1);
          CChangeNotify::NotifyEvent(
            (CChangeNotify *)v10,
            *(_DWORD *)(*((_QWORD *)v14 + 3) + 12LL),
            *(_DWORD *)(*((_QWORD *)v14 + 3) + 16LL),
            v24,
            v23,
            *(_DWORD *)(*((_QWORD *)v14 + 3) + 20LL));
          TickCount64 = GetTickCount64();
          v26 = *(_QWORD *)((char *)v78 + v10);
          if ( TickCount64 >= v26 )
          {
            v27 = *(_QWORD *)(v76 + v10) + TickCount64 - v26;
            if ( v27 < *(_QWORD *)(v76 + v10) )
            {
              LODWORD(v9) = -2147024362;
              v27 = -1LL;
            }
            *(_QWORD *)(v76 + v10) = v27;
            if ( (int)v9 >= 0 )
            {
              v28 = *(_QWORD *)(v74 + v10) + 1LL;
              *(_QWORD *)(v74 + v10) = v28;
              *(_QWORD *)(v72 + v10) = *(_QWORD *)(v76 + v10) / v28;
            }
          }
          CoTaskMemFree(pv);
          CoTaskMemFree(v80);
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McTemplateU0(v29, &Shell32_SHChangeNotify_Notify_NotifyThread_Stop);
          SHUnlockShared(*((void **)v14 + 3));
          LocalFree(v14);
          goto LABEL_44;
        }
      }
      SHUnlockShared(v12);
    }
LABEL_44:
    SHFreeShared(a3, (DWORD)a4);
    return 1LL;
  }
  if ( a2 < 0x113 )
    return DefWindowProcW(hWnd, a2, (WPARAM)a3, (LPARAM)a4);
  if ( a2 == 1030 )
  {
    v31 = 0;
    v32 = _SHChangeNotification_Lock(a3, (unsigned int)a4);
    v33 = v32;
    if ( v32 )
    {
      if ( *(_DWORD *)v32 == -1161905474 )
      {
        v34 = (CHANGEEVENT *)*((_QWORD *)v32 + 3);
        if ( v34 )
        {
          if ( (unsigned int)CHANGEEVENT::IsValid(v34) )
          {
            v35 = (unsigned __int16 *)*((_QWORD *)v33 + 1);
            v36 = 0;
            if ( v35 )
            {
              v36 = 2;
              do
              {
                v37 = *v35;
                if ( !*v35 )
                  break;
                v36 += v37;
                v35 = (unsigned __int16 *)((char *)v35 + v37);
              }
              while ( v35 );
            }
            v38 = (unsigned __int16 *)*((_QWORD *)v33 + 2);
            v39 = (v36 + 7) & 0xFFFFFFF8;
            v40 = 0;
            if ( v38 )
            {
              v40 = 2;
              do
              {
                v67 = *v38;
                if ( !*v38 )
                  break;
                v40 += v67;
                v38 = (unsigned __int16 *)((char *)v38 + v67);
              }
              while ( v38 );
            }
            if ( v39 + v40 + 48 == *(_DWORD *)(*((_QWORD *)v33 + 3) + 4LL) )
            {
              *(_QWORD *)(v10 + 208) = GetTickCount64();
              v31 = CChangeNotify::SuspendResume(
                      v10,
                      *(unsigned int *)(*((_QWORD *)v33 + 3) + 16LL),
                      *((_QWORD *)v33 + 1),
                      1LL);
              v41 = GetTickCount64();
              v42 = *(_QWORD *)(v10 + 208);
              if ( v41 >= v42 )
              {
                v43 = v41 - v42;
                v44 = *(_QWORD *)(v10 + 184);
                v45 = v44 + v43;
                if ( v45 < v44 )
                {
                  LODWORD(v9) = -2147024362;
                  v45 = -1LL;
                }
                *(_QWORD *)(v10 + 184) = v45;
                if ( (int)v9 >= 0 )
                {
                  ++*(_QWORD *)(v10 + 200);
                  *(_QWORD *)(v10 + 192) = v45 / *(_QWORD *)(v10 + 200);
                }
              }
            }
          }
        }
      }
      SHUnlockShared(*((void **)v33 + 3));
      LocalFree(v33);
    }
    SHFreeShared(a3, (DWORD)a4);
    return v31;
  }
  if ( a2 == 275 )
  {
    if ( a3 == (void *)3 )
    {
      CChangeNotify::_OnCoFreeUnusedLibraries((CChangeNotify *)WindowLongPtrW);
      return v9;
    }
    if ( a3 == (void *)2 )
      goto LABEL_134;
    if ( (unsigned __int64)a3 >= 4 )
    {
      CChangeNotify::RefreshInterruptOplock((CChangeNotify *)WindowLongPtrW, (unsigned int)a3);
      return v9;
    }
LABEL_67:
    ++*(_DWORD *)(WindowLongPtrW + 92);
    v46 = *(HWND *)(WindowLongPtrW + 24);
    *(_DWORD *)(WindowLongPtrW + 100) = 0;
    KillTimer(v46, 1uLL);
    for ( i = 0LL; ; (*(void (__fastcall **)(__int64 *))(*i[1] + 48))(i[1]) )
    {
      if ( i )
      {
        i = (__int64 **)*i;
        goto LABEL_70;
      }
      if ( v10 == -64 )
        break;
      i = *(__int64 ***)(v10 + 64);
LABEL_70:
      if ( !i )
        break;
    }
    v48 = (__int64 **)(v10 + 80);
    v70 = 0;
    v49 = CCollapsingClient::s_DispatchCallback;
LABEL_73:
    v50 = 0;
    v51 = 0LL;
    while ( 1 )
    {
      v73 = v50;
      do
      {
        if ( v51 )
        {
          v51 = (__int64 *)*v51;
        }
        else
        {
          if ( !v48 )
          {
LABEL_92:
            v58 = ++v70;
            if ( !v50 || (v66 = v58 < 10, v48 = (__int64 **)(v10 + 80), !v66) )
            {
              v10 = (LONG_PTR)v77;
              v59 = 0LL;
              while ( 2 )
              {
                v60 = (__int64 **)(v10 + 72);
LABEL_95:
                if ( v59 )
                {
                  v59 = (__int64 *)*v59;
                }
                else
                {
                  if ( !v60 )
                  {
LABEL_121:
                    v62 = (*(_DWORD *)(v10 + 92))-- == 1;
                    if ( !v62 || !*(_DWORD *)(v10 + 96) )
                    {
                      SetTimer(*(HWND *)(v10 + 24), 2uLL, 0x2710u, 0LL);
                      return v9;
                    }
LABEL_134:
                    CChangeNotify::_FreshenUp((HWND *)v10);
                    return v9;
                  }
                  v59 = *v60;
                }
                if ( !v59 )
                  goto LABEL_121;
                v61 = 0;
                if ( (*(unsigned int (__fastcall **)(__int64 *))(v59[1] + 56))(v59 + 1) )
                {
                  v61 = 1;
LABEL_100:
                  v62 = !v61;
                  if ( v61 )
                  {
                    v65 = (HWND)v59[4];
                    if ( v65 )
                    {
                      dwResult = 0LL;
                      v61 = SendMessageTimeoutW(v65, 0, 0LL, 0LL, 2u, 0x3E8u, &dwResult) != 0;
                    }
                    v62 = !v61;
                  }
                  if ( v62 )
                    v49 = (void (__fastcall *)(HWND, __int64, __int64))CCollapsingClient::s_DispatchCallbackNoRef;
                  while ( !(*(unsigned int (__fastcall **)(__int64 *))(v59[1] + 48))(v59 + 1) )
                  {
                    v63 = (struct _DPA *)v59[8];
                    if ( !v63 || !*(_DWORD *)v63 )
                      break;
                    v64 = (volatile signed __int32 *)g_pfn_DPA_DeletePtr(v63, 0);
                    if ( v64 )
                    {
                      if ( !(*(unsigned int (__fastcall **)(__int64 *))v59[1])(v59 + 1)
                        && (!(*(unsigned int (__fastcall **)(__int64 *))(v59[1] + 40))(v59 + 1)
                         || !*((_DWORD *)v59 + 18)
                         || (*v64 & 0x2381F) == 0) )
                      {
                        v71 = *((_DWORD *)v59 + 10);
                        (*(void (__fastcall **)(__int64 *, volatile signed __int32 *, BOOL, void (__fastcall *)(HWND, __int64, __int64)))(v59[1] + 32))(
                          v59 + 1,
                          v64,
                          v61,
                          v49);
                        if ( *((_DWORD *)v59 + 10) )
                        {
                          if ( !v71 )
                            ++*((_DWORD *)v59 + 18);
                        }
                      }
                      --*((_DWORD *)v59 + 18);
                      if ( _InterlockedExchangeAdd(v64 + 8, 0xFFFFFFFF) == 1 )
                      {
                        CoTaskMemFree(*((LPVOID *)v64 + 1));
                        CoTaskMemFree(*((LPVOID *)v64 + 2));
                        operator delete((void *)v64, 0x28uLL);
                      }
                    }
                  }
                  v10 = (LONG_PTR)v77;
                  v49 = CCollapsingClient::s_DispatchCallback;
                  *((_DWORD *)v59 + 10) = 0;
                }
                else
                {
                  if ( *((_DWORD *)v59 + 19) < *((_DWORD *)v59 + 20) )
                    goto LABEL_100;
                  CChangeNotify::SetFlush(v59[7], 1LL);
                }
                v62 = (*((_DWORD *)v59 + 25) & 0x2000) == 0;
                v60 = (__int64 **)(v10 + 72);
                *((_DWORD *)v59 + 19) = 0;
                if ( !v62 )
                {
                  CChangeNotify::_WaitForCallbacks((CChangeNotify *)v10);
                  continue;
                }
                goto LABEL_95;
              }
            }
            goto LABEL_73;
          }
          v51 = *v48;
        }
        if ( !v51 )
          goto LABEL_92;
        v52 = v51 + 1;
        (*(void (__fastcall **)(__int64 *))(v51[1] + 56))(v51 + 1);
        v53 = (HWND)v51[4];
        if ( !v53 || (lpdwResult = 0LL, SendMessageTimeoutW(v53, 0, 0LL, 0LL, 2u, 0x3E8u, &lpdwResult)) )
        {
          v75 = CCollapsingClient::s_DispatchCallback;
          v69 = 1;
        }
        else
        {
          v69 = 0;
          v75 = (void (__fastcall *)(HWND, __int64, __int64))CCollapsingClient::s_DispatchCallbackNoRef;
        }
        v54 = 1;
        while ( !(*(unsigned int (__fastcall **)(__int64 *))(*v52 + 48))(v52) )
        {
          v55 = (struct _DPA *)v51[8];
          if ( !v55 || !*(_DWORD *)v55 )
            break;
          v56 = (volatile signed __int32 *)g_pfn_DPA_DeletePtr(v55, 0);
          if ( v56 )
          {
            v54 = 0;
            if ( !(*(unsigned int (__fastcall **)(__int64 *))*v52)(v52)
              && (!(*(unsigned int (__fastcall **)(__int64 *))(*v52 + 40))(v52)
               || !*((_DWORD *)v51 + 18)
               || (*v56 & 0x2381F) == 0) )
            {
              v57 = *((_DWORD *)v51 + 10);
              (*(void (__fastcall **)(__int64 *, volatile signed __int32 *, _QWORD, void (__fastcall *)(HWND, __int64, __int64)))(*v52 + 32))(
                v52,
                v56,
                v69,
                v75);
              if ( *((_DWORD *)v51 + 10) )
              {
                if ( !v57 )
                  ++*((_DWORD *)v51 + 18);
              }
            }
            --*((_DWORD *)v51 + 18);
            if ( _InterlockedExchangeAdd(v56 + 8, 0xFFFFFFFF) == 1 )
            {
              CoTaskMemFree(*((LPVOID *)v56 + 1));
              CoTaskMemFree(*((LPVOID *)v56 + 2));
              operator delete((void *)v56, 0x28uLL);
            }
          }
        }
        v50 = v73;
        v62 = v54 == 0;
        v48 = (__int64 **)(v10 + 80);
        v49 = CCollapsingClient::s_DispatchCallback;
        *((_DWORD *)v51 + 10) = 0;
        *((_DWORD *)v51 + 19) = 0;
      }
      while ( !v62 );
      v50 = 1;
      v49 = CCollapsingClient::s_DispatchCallback;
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
                  (HWND *)WindowLongPtrW,
                  a2,
                  (const struct _GUID *)(unsigned int)a3,
                  (int)a4);
      break;
    case 0x404u:
      goto LABEL_67;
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
