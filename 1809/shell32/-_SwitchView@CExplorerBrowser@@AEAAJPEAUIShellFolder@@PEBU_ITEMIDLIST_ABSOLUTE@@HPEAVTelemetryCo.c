/*
 * XREFs of ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x1800E1F90
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E32B0 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x18008C1B4 (-GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameL.c)
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     Pidl_Set @ 0x1800BBF3C (Pidl_Set.c)
 *     ?_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x1800E1408 (-_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z.c)
 *     ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z @ 0x1800E1DE0 (-_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z.c)
 *     ?_SetGroupBy@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x1800E24C0 (-_SetGroupBy@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z.c)
 *     ?_SetAccessibleName@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z @ 0x1800E2544 (-_SetAccessibleName@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z.c)
 *     ?_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800E25DC (-_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z.c)
 *     ?s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E27E8 (-s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewFrame@@YAJPEAUIViewFrameHost@@PEAUtagRECT@@PEAPEAUHWND__@@_NPEAPEAUIViewFrame@@@Z @ 0x1800E2AC4 (-CreateViewFrame@@YAJPEAUIViewFrameHost@@PEAUtagRECT@@PEAPEAUHWND__@@_NPEAPEAUIViewFrame@@@Z.c)
 *     ?DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z @ 0x1800E2BA8 (-DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z.c)
 *     ?_GetFrameOrCurrentView@CExplorerBrowser@@AEAAJPEAPEAUHWND__@@@Z @ 0x1800E3284 (-_GetFrameOrCurrentView@CExplorerBrowser@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_CleanupFrame@CExplorerBrowser@@AEAAXXZ @ 0x1800E412C (-_CleanupFrame@CExplorerBrowser@@AEAAXXZ.c)
 *     ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z @ 0x1800E660C (-_WaitCursor@CExplorerBrowser@@AEAAXH@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_GetFocusedChild@@YAPEAUHWND__@@PEAU1@@Z @ 0x18024E5D4 (-_GetFocusedChild@@YAPEAUHWND__@@PEAU1@@Z.c)
 */

__int64 __fastcall CExplorerBrowser::_SwitchView(
        CExplorerBrowser *this,
        IUnknown *punk,
        const ITEMIDLIST *a3,
        int a4,
        struct TelemetryCorrelationVectorServiceProvider *a5)
{
  const ITEMIDLIST *v6; // rsi
  __int64 v8; // rcx
  int LayoutDefinition; // ebx
  bool v10; // al
  __int64 v11; // r8
  __int64 v12; // rdx
  IUnknown **v13; // r15
  int Instance; // esi
  IUnknown **v15; // r12
  HWND v16; // rsi
  _QWORD *v17; // r13
  IUnknown *v18; // rcx
  int i; // ebx
  struct _DPA *v20; // rcx
  int v21; // eax
  PVOID Ptr; // rax
  HWND v23; // rcx
  IUnknown **v24; // r14
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  IUnknown *v28; // rax
  IUnknown *v29; // rcx
  HWND v30; // rcx
  HWND v32; // rdx
  HWND Parent; // rax
  HWND v34; // rax
  HWND v35; // rcx
  HWND hWnd; // [rsp+40h] [rbp-31h] BYREF
  BOOL v37; // [rsp+48h] [rbp-29h]
  int v38; // [rsp+4Ch] [rbp-25h] BYREF
  struct tagRECT v39; // [rsp+50h] [rbp-21h] BYREF
  struct tagRECT v40; // [rsp+60h] [rbp-11h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp-1h] BYREF

  *(_QWORD *)&v40.left = 0LL;
  *(_QWORD *)&v40.right = 0LL;
  v38 = a4;
  v6 = a3;
  *(_QWORD *)&v39.left = a3;
  if ( (int)CExplorerBrowser::_GetFrameOrCurrentView(this, &hWnd) >= 0 )
  {
    GetWindowRect(hWnd, &Rect);
    v32 = (HWND)*((_QWORD *)this + 35);
    if ( !v32 )
      v32 = (HWND)*((_QWORD *)this + 34);
    MapWindowPoints(0LL, v32, (LPPOINT)&Rect, 2u);
    v40 = Rect;
  }
  else
  {
    v40 = *(struct tagRECT *)(v8 + 376);
  }
  LayoutDefinition = -2147467259;
  if ( (*((_BYTE *)this + 288) & 2) != 0 )
  {
    if ( *((_QWORD *)this + 51) )
    {
      LayoutDefinition = 0;
    }
    else
    {
      v10 = DoesNamespaceRequireLightMode((struct IShellFolder *)punk);
      LayoutDefinition = CreateViewFrame(
                           (struct IViewFrameHost *)(-(__int64)(this != 0LL) & ((unsigned __int64)this + 200)),
                           &v40,
                           (HWND *)this + 50,
                           v10,
                           (struct IViewFrame **)this + 51);
      if ( LayoutDefinition >= 0 )
        (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 51) + 88LL))(*((_QWORD *)this + 51), 2LL);
    }
    v6 = *(const ITEMIDLIST **)&v39.left;
  }
  hWnd = 0LL;
  if ( LayoutDefinition >= 0 )
  {
    v11 = *((_QWORD *)this + 35);
    if ( !v11 )
      v11 = *((_QWORD *)this + 34);
    LayoutDefinition = GetLayoutDefinition(0, v6, v11, &hWnd);
    if ( LayoutDefinition < 0
      || (LayoutDefinition = (*(__int64 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 51) + 24LL))(
                               *((_QWORD *)this + 51),
                               hWnd),
          LayoutDefinition < 0) )
    {
      CExplorerBrowser::_CleanupFrame(this);
    }
  }
  IUnknown_SetSite(
    punk,
    (IUnknown *)(((unsigned __int64)this + 112) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  v12 = *((_QWORD *)this + 35);
  if ( !v12 )
    v12 = *((_QWORD *)this + 34);
  v13 = (IUnknown **)((char *)this + 304);
  Instance = ((__int64 (__fastcall *)(IUnknown *, __int64, GUID *, char *))punk->lpVtbl[2].Release)(
               punk,
               v12,
               &GUID_000214e3_0000_0000_c000_000000000046,
               (char *)this + 304);
  IUnknown_SetSite(punk, 0LL);
  if ( Instance >= 0 )
  {
    v15 = (IUnknown **)((char *)this + 368);
    Instance = CNavigationSite::s_CreateInstance(
                 (struct IUnknown *)(((unsigned __int128)-(__int128)(unsigned __int64)this >> 64) & ((unsigned __int64)this + 16)),
                 (const struct _GUID *)((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
                 (void **)this + 46);
    if ( Instance >= 0 )
    {
      if ( a5 )
        IUnknown_ProfferService(
          *v15,
          &GUID_2e228ba3_ea25_4378_97b6_d574faeba356,
          ((unsigned __int64)a5 + 40) & -(__int64)(a5 != 0LL));
      IUnknown_SetSite(*v13, *v15);
      if ( *((_QWORD *)this + 39) )
        CExplorerBrowser::_PersistViewState(this, *((struct IShellView **)this + 37));
      v16 = (HWND)*((_QWORD *)this + 43);
      v37 = 0;
      if ( v16 )
      {
        Parent = GetParent(v16);
        v37 = _GetFocusedChild(Parent) == v16;
      }
      if ( Pidl_Set((volatile __int64 *)this + 40, *(const ITEMIDLIST **)&v39.left) )
      {
        *((_QWORD *)this + 42) = punk;
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->AddRef)(punk);
        CExplorerBrowser::_WaitCursor(this, 1);
        *(_QWORD *)&v39.left = 0LL;
        *(_QWORD *)&v39.right = 0LL;
        if ( LayoutDefinition < 0 )
          v39 = v40;
        v17 = (_QWORD *)((char *)this + 352);
        Instance = CExplorerBrowser::_CreateViewWindow(this, &v39, (HWND *)this + 44);
        if ( Instance >= 0 )
        {
          if ( *((_DWORD *)this + 123) )
            Instance = -2147467259;
          if ( Instance >= 0 )
          {
            if ( (*((_BYTE *)this + 288) & 0x10) != 0 )
              CExplorerBrowser::_SetAccessibleName(this, (struct IShellView *)*v13);
            if ( LayoutDefinition >= 0 )
              Instance = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, _QWORD, IUnknown *, int))(**((_QWORD **)this + 51)
                                                                                                + 56LL))(
                           *((_QWORD *)this + 51),
                           *v13,
                           *v17,
                           *v15,
                           1);
            if ( Instance >= 0 )
            {
              CExplorerBrowser::_SetGroupBy(this, (struct IShellView *)*v13);
              v18 = *v13;
              *((_DWORD *)this + 160) = 1;
              Instance = ((__int64 (__fastcall *)(IUnknown *, __int64))v18->lpVtbl[2].AddRef)(v18, 3LL);
              if ( *((_QWORD *)this + 58) )
              {
                for ( i = 0; ; ++i )
                {
                  v20 = (struct _DPA *)*((_QWORD *)this + 58);
                  v21 = v20 ? *(_DWORD *)v20 : 0;
                  if ( i >= v21 )
                    break;
                  Ptr = g_pfn_DPA_GetPtr(v20, i);
                  if ( Ptr )
                    (*(void (__fastcall **)(PVOID, IUnknown *))(*(_QWORD *)Ptr + 32LL))(Ptr, *v13);
                }
              }
              v23 = (HWND)*((_QWORD *)this + 50);
              if ( v23 )
                SetWindowPos(v23, 0LL, 0, 0, 0, 0, 0x43u);
              if ( Instance >= 0 )
              {
                CExplorerBrowser::_UpdateTravelLog(this, 0, v38);
                v24 = (IUnknown **)((char *)this + 296);
                v25 = *((_QWORD *)this + 37);
                if ( v25 )
                {
                  v34 = (HWND)*((_QWORD *)this + 43);
                  *((_DWORD *)this + 122) = 1;
                  if ( v34 )
                  {
                    SendMessageW(v34, 0xBu, 0LL, 0LL);
                    v25 = *((_QWORD *)this + 37);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 80LL))(v25);
                  *((_QWORD *)this + 43) = 0LL;
                  SafeRelease<IShellView>((__int64 *)this + 37);
                  *((_DWORD *)this + 122) = 0;
                }
                CoTaskMemFree(*((LPVOID *)this + 39));
                v26 = *((_QWORD *)this + 40);
                *((_QWORD *)this + 40) = 0LL;
                *((_QWORD *)this + 39) = v26;
                SafeRelease<IUpdatableItemSet>((__int64 *)this + 41);
                *((_QWORD *)this + 41) = *((_QWORD *)this + 42);
                *v24 = *v13;
                v27 = *v17;
                *v17 = 0LL;
                *((_QWORD *)this + 42) = 0LL;
                *v13 = 0LL;
                *((_QWORD *)this + 43) = v27;
                SafeRelease<IShellView>((__int64 *)this + 45);
                v28 = *v15;
                *v15 = 0LL;
                *((_QWORD *)this + 45) = v28;
                if ( *((_QWORD *)this + 51) )
                {
                  v29 = *v24;
                  *(_QWORD *)&v39.left = 0LL;
                  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, struct tagRECT *))v29->lpVtbl->QueryInterface)(
                         v29,
                         &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
                         &v39) < 0
                    || (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)&v39.left + 24LL))(
                         *(_QWORD *)&v39.left,
                         &v38) >= 0
                    && (v38 & 4) != 0 )
                  {
                    (*(void (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 51) + 32LL))(
                      *((_QWORD *)this + 51),
                      hWnd);
                  }
                  if ( *(_QWORD *)&v39.left )
                    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v39.left + 16LL))(*(_QWORD *)&v39.left);
                }
                if ( v37 )
                {
                  v35 = (HWND)*((_QWORD *)this + 43);
                  if ( v35 )
                    SetFocus(v35);
                }
                goto LABEL_55;
              }
            }
          }
        }
      }
      else
      {
        Instance = -2147024882;
      }
    }
    Pidl_Set((volatile __int64 *)this + 40, 0LL);
    SafeRelease<IShellView>((__int64 *)this + 38);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 42);
    SafeRelease<IShellView>((__int64 *)this + 46);
    *((_QWORD *)this + 44) = 0LL;
LABEL_55:
    CExplorerBrowser::_WaitCursor(this, 0);
  }
  v30 = hWnd;
  hWnd = 0LL;
  if ( v30 )
    (*(void (__fastcall **)(HWND))(*(_QWORD *)v30 + 16LL))(v30);
  return (unsigned int)Instance;
}
