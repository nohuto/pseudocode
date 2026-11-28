/*
 * XREFs of ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x1800F10B4
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800F0CB8 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x180035380 (-GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameL.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     Pidl_Set @ 0x1800AAF9C (Pidl_Set.c)
 *     ?_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x1800EF058 (-_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z.c)
 *     ?_CleanupFrame@CExplorerBrowser@@AEAAXXZ @ 0x1800EF15C (-_CleanupFrame@CExplorerBrowser@@AEAAXXZ.c)
 *     ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z @ 0x1800F15C8 (-_WaitCursor@CExplorerBrowser@@AEAAXH@Z.c)
 *     ?_SetGroupBy@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x1800F1664 (-_SetGroupBy@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z.c)
 *     ?_SetAccessibleName@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z @ 0x1800F16E8 (-_SetAccessibleName@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z.c)
 *     ?_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800F1784 (-_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z.c)
 *     ?s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F1998 (-s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewFrame@@YAJPEAUIViewFrameHost@@PEAUtagRECT@@PEAPEAUHWND__@@_NPEAPEAUIViewFrame@@@Z @ 0x1800F1C9C (-CreateViewFrame@@YAJPEAUIViewFrameHost@@PEAUtagRECT@@PEAPEAUHWND__@@_NPEAPEAUIViewFrame@@@Z.c)
 *     ?DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z @ 0x1800F1D80 (-DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z.c)
 *     ?_GetFrameOrCurrentView@CExplorerBrowser@@AEAAJPEAPEAUHWND__@@@Z @ 0x1800F2464 (-_GetFrameOrCurrentView@CExplorerBrowser@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z @ 0x1800F7AEC (-_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_GetFocusedChild@@YAPEAUHWND__@@PEAU1@@Z @ 0x18027B904 (-_GetFocusedChild@@YAPEAUHWND__@@PEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExplorerBrowser::_SwitchView(
        CExplorerBrowser *this,
        IUnknown *punk,
        const ITEMIDLIST *a3,
        int a4,
        struct TelemetryCorrelationVectorServiceProvider *a5)
{
  __int64 v8; // rcx
  int LayoutDefinition; // ebx
  _QWORD *v10; // rsi
  bool v11; // al
  __int64 v12; // r8
  IUnknown **v13; // r15
  __int64 v14; // rdx
  int Instance; // esi
  IUnknown **v16; // r12
  HWND v17; // rsi
  _QWORD *v18; // r13
  int i; // ebx
  struct _DPA *v20; // rcx
  int v21; // eax
  PVOID Ptr; // rax
  HWND v23; // rcx
  IUnknown **v24; // r14
  __int64 v25; // rcx
  __int64 v26; // rcx
  HWND v28; // rdx
  HWND Parent; // rax
  HWND v30; // rcx
  __int64 v32; // [rsp+48h] [rbp-29h] BYREF
  BOOL v33; // [rsp+50h] [rbp-21h]
  int v34; // [rsp+54h] [rbp-1Dh] BYREF
  HWND hWnd; // [rsp+58h] [rbp-19h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-11h] BYREF
  struct tagRECT v37; // [rsp+70h] [rbp-1h] BYREF

  v34 = a4;
  if ( (int)CExplorerBrowser::_GetFrameOrCurrentView(this, &hWnd) >= 0 )
  {
    GetWindowRect(hWnd, &Rect);
    v28 = (HWND)*((_QWORD *)this + 35);
    if ( !v28 )
      v28 = (HWND)*((_QWORD *)this + 34);
    MapWindowPoints(0LL, v28, (LPPOINT)&Rect, 2u);
    v37 = Rect;
  }
  else
  {
    v37 = *(struct tagRECT *)(v8 + 376);
  }
  LayoutDefinition = -2147467259;
  if ( (*((_BYTE *)this + 288) & 2) != 0 )
  {
    v10 = (_QWORD *)((char *)this + 408);
    if ( *((_QWORD *)this + 51) )
    {
      LayoutDefinition = 0;
    }
    else
    {
      v11 = DoesNamespaceRequireLightMode((struct IShellFolder *)punk);
      LayoutDefinition = CreateViewFrame(
                           (struct IViewFrameHost *)(((unsigned __int64)this + 200) & -(__int64)(this != 0LL)),
                           &v37,
                           (HWND *)this + 50,
                           v11,
                           (struct IViewFrame **)this + 51);
      if ( LayoutDefinition >= 0 )
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v10 + 88LL))(*v10, 2LL);
    }
    v32 = 0LL;
    if ( LayoutDefinition >= 0 )
    {
      v12 = *((_QWORD *)this + 35);
      if ( !v12 )
        v12 = *((_QWORD *)this + 34);
      LayoutDefinition = GetLayoutDefinition(0, a3, v12, &v32);
      if ( LayoutDefinition < 0
        || (LayoutDefinition = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v10 + 24LL))(*v10, v32),
            LayoutDefinition < 0) )
      {
        CExplorerBrowser::_CleanupFrame(this);
      }
    }
  }
  else
  {
    v32 = 0LL;
  }
  IUnknown_SetSite(
    punk,
    (IUnknown *)(((unsigned __int64)this + 112) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  v13 = (IUnknown **)((char *)this + 304);
  v14 = *((_QWORD *)this + 35);
  if ( !v14 )
    v14 = *((_QWORD *)this + 34);
  Instance = ((__int64 (__fastcall *)(IUnknown *, __int64, GUID *, char *))punk->lpVtbl[2].Release)(
               punk,
               v14,
               &GUID_000214e3_0000_0000_c000_000000000046,
               (char *)this + 304);
  IUnknown_SetSite(punk, 0LL);
  if ( Instance >= 0 )
  {
    v16 = (IUnknown **)((char *)this + 368);
    Instance = CNavigationSite::s_CreateInstance(
                 (struct IUnknown *)(((unsigned __int128)-(__int128)(unsigned __int64)this >> 64) & ((unsigned __int64)this + 16)),
                 (const struct _GUID *)((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
                 (void **)this + 46);
    if ( Instance >= 0 )
    {
      if ( a5 )
        IUnknown_ProfferService(*v16, &GUID_2e228ba3_ea25_4378_97b6_d574faeba356, (char *)a5 + 40);
      IUnknown_SetSite(*v13, *v16);
      if ( *((_QWORD *)this + 39) )
        CExplorerBrowser::_PersistViewState(this, *((struct IShellView **)this + 37));
      v33 = 0;
      v17 = (HWND)*((_QWORD *)this + 43);
      if ( v17 )
      {
        Parent = GetParent(*((HWND *)this + 43));
        v33 = _GetFocusedChild(Parent) == v17;
      }
      if ( Pidl_Set((volatile __int64 *)this + 40, a3) )
      {
        *((_QWORD *)this + 42) = punk;
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->AddRef)(punk);
        CExplorerBrowser::_WaitCursor(this, 1);
        Rect = 0LL;
        if ( LayoutDefinition < 0 )
          Rect = v37;
        v18 = (_QWORD *)((char *)this + 352);
        Instance = CExplorerBrowser::_CreateViewWindow(this, &Rect, (HWND *)this + 44);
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
                           *v18,
                           *v16,
                           1);
            if ( Instance >= 0 )
            {
              CExplorerBrowser::_SetGroupBy(this, (struct IShellView *)*v13);
              *((_DWORD *)this + 160) = 1;
              Instance = ((__int64 (__fastcall *)(IUnknown *, __int64))(*v13)->lpVtbl[2].AddRef)(*v13, 3LL);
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
                CExplorerBrowser::_UpdateTravelLog(this, 0, v34);
                v24 = (IUnknown **)((char *)this + 296);
                v25 = *((_QWORD *)this + 37);
                if ( v25 )
                {
                  *((_DWORD *)this + 122) = 1;
                  if ( *((_QWORD *)this + 43) )
                  {
                    SendMessageW(*((HWND *)this + 43), 0xBu, 0LL, 0LL);
                    v25 = *((_QWORD *)this + 37);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 80LL))(v25);
                  *((_QWORD *)this + 43) = 0LL;
                  SafeRelease<IShellView>((__int64 *)this + 37);
                  *((_DWORD *)this + 122) = 0;
                }
                CoTaskMemFree(*((LPVOID *)this + 39));
                *((_QWORD *)this + 39) = *((_QWORD *)this + 40);
                *((_QWORD *)this + 40) = 0LL;
                SafeRelease<IUpdatableItemSet>((__int64 *)this + 41);
                *((_QWORD *)this + 41) = *((_QWORD *)this + 42);
                *((_QWORD *)this + 42) = 0LL;
                *v24 = *v13;
                *v13 = 0LL;
                *((_QWORD *)this + 43) = *v18;
                *v18 = 0LL;
                SafeRelease<IShellView>((__int64 *)this + 45);
                *((_QWORD *)this + 45) = *v16;
                *v16 = 0LL;
                if ( *((_QWORD *)this + 51) )
                {
                  hWnd = 0LL;
                  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, HWND *))(*v24)->lpVtbl->QueryInterface)(
                         *v24,
                         &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
                         &hWnd) < 0
                    || (*(int (__fastcall **)(HWND, int *))(*(_QWORD *)hWnd + 24LL))(hWnd, &v34) >= 0 && (v34 & 4) != 0 )
                  {
                    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 51) + 32LL))(
                      *((_QWORD *)this + 51),
                      v32);
                  }
                  if ( hWnd )
                    (*(void (__fastcall **)(HWND))(*(_QWORD *)hWnd + 16LL))(hWnd);
                }
                if ( v33 )
                {
                  v30 = (HWND)*((_QWORD *)this + 43);
                  if ( v30 )
                    SetFocus(v30);
                }
                goto LABEL_54;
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
LABEL_54:
    CExplorerBrowser::_WaitCursor(this, 0);
  }
  v26 = v32;
  v32 = 0LL;
  if ( v26 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  return (unsigned int)Instance;
}
