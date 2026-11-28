/*
 * XREFs of ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x1800E8530
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E70D0 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x180071540 (-GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameL.c)
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 *     Pidl_Set @ 0x18009EBB4 (Pidl_Set.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ?_GetFrameOrCurrentView@CExplorerBrowser@@AEAAJPEAPEAUHWND__@@@Z @ 0x1800E7694 (-_GetFrameOrCurrentView@CExplorerBrowser@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z @ 0x1800E76C0 (-DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z.c)
 *     ?CreateViewFrame@@YAJPEAUIViewFrameHost@@PEAUtagRECT@@PEAPEAUHWND__@@_NPEAPEAUIViewFrame@@@Z @ 0x1800E7A74 (-CreateViewFrame@@YAJPEAUIViewFrameHost@@PEAUtagRECT@@PEAPEAUHWND__@@_NPEAPEAUIViewFrame@@@Z.c)
 *     ?_SetAccessibleName@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z @ 0x1800E7B58 (-_SetAccessibleName@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z.c)
 *     ?_SetGroupBy@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x1800E7BF0 (-_SetGroupBy@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z.c)
 *     ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z @ 0x1800E7FF8 (-_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z.c)
 *     ?_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x1800E83D4 (-_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z.c)
 *     ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z @ 0x1800E8A50 (-_WaitCursor@CExplorerBrowser@@AEAAXH@Z.c)
 *     ?_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800E8B64 (-_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z.c)
 *     ?s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E8F6C (-s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CleanupFrame@CExplorerBrowser@@AEAAXXZ @ 0x1800EF10C (-_CleanupFrame@CExplorerBrowser@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetFocusedChild@@YAPEAUHWND__@@PEAU1@@Z @ 0x180255244 (-_GetFocusedChild@@YAPEAUHWND__@@PEAU1@@Z.c)
 */

__int64 __fastcall CExplorerBrowser::_SwitchView(
        CExplorerBrowser *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        int a4,
        struct TelemetryCorrelationVectorServiceProvider *a5)
{
  __int64 v8; // rcx
  int LayoutDefinition; // ebx
  _QWORD *v10; // rsi
  char v11; // al
  __int64 v12; // r8
  __int64 v13; // rdx
  IUnknown **v14; // r15
  int Instance; // esi
  IUnknown **v16; // r12
  HWND v17; // rsi
  _QWORD *v18; // r13
  IUnknown *v19; // rcx
  int i; // ebx
  struct _DPA *v21; // rcx
  int v22; // eax
  PVOID Ptr; // rax
  HWND v24; // rcx
  IUnknown **v25; // r14
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  IUnknown *v29; // rax
  IUnknown *v30; // rcx
  __int64 v31; // rcx
  HWND v33; // rdx
  HWND Parent; // rax
  HWND v35; // rax
  HWND v36; // rcx
  __int64 v37; // [rsp+40h] [rbp-41h] BYREF
  BOOL v38; // [rsp+48h] [rbp-39h]
  int v39; // [rsp+4Ch] [rbp-35h] BYREF
  HWND hWnd[2]; // [rsp+50h] [rbp-31h] BYREF
  struct tagRECT v41; // [rsp+60h] [rbp-21h] BYREF
  struct tagRECT v42; // [rsp+70h] [rbp-11h] BYREF
  tagRECT Rect; // [rsp+80h] [rbp-1h] BYREF

  v39 = a4;
  *(_QWORD *)&v41.left = a3;
  if ( (int)CExplorerBrowser::_GetFrameOrCurrentView(this, hWnd) >= 0 )
  {
    GetWindowRect(hWnd[0], &Rect);
    v33 = (HWND)*((_QWORD *)this + 35);
    if ( !v33 )
      v33 = (HWND)*((_QWORD *)this + 34);
    MapWindowPoints(0LL, v33, (LPPOINT)&Rect, 2u);
    v42 = Rect;
  }
  else
  {
    v42 = *(struct tagRECT *)(v8 + 376);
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
      v11 = DoesNamespaceRequireLightMode(a2);
      LayoutDefinition = CreateViewFrame(
                           (struct IViewFrameHost *)(-(__int64)(this != 0LL) & ((unsigned __int64)this + 200)),
                           &v42,
                           (HWND *)this + 50,
                           v11,
                           (struct IViewFrame **)this + 51);
      if ( LayoutDefinition >= 0 )
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v10 + 88LL))(*v10, 2LL);
    }
    v37 = 0LL;
    if ( LayoutDefinition >= 0 )
    {
      v12 = *((_QWORD *)this + 35);
      if ( !v12 )
        v12 = *((_QWORD *)this + 34);
      LayoutDefinition = GetLayoutDefinition(0, a3, v12, &v37);
      if ( LayoutDefinition < 0
        || (LayoutDefinition = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v10 + 24LL))(*v10, v37),
            LayoutDefinition < 0) )
      {
        CExplorerBrowser::_CleanupFrame(this);
      }
    }
  }
  else
  {
    v37 = 0LL;
  }
  IUnknown_SetSite(
    (IUnknown *)a2,
    (IUnknown *)(((unsigned __int64)this + 112) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  v13 = *((_QWORD *)this + 35);
  if ( !v13 )
    v13 = *((_QWORD *)this + 34);
  v14 = (IUnknown **)((char *)this + 304);
  Instance = ((__int64 (__fastcall *)(struct IShellFolder *, __int64, GUID *, char *))a2->lpVtbl->CreateViewObject)(
               a2,
               v13,
               &GUID_000214e3_0000_0000_c000_000000000046,
               (char *)this + 304);
  IUnknown_SetSite((IUnknown *)a2, 0LL);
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
        IUnknown_ProfferService(
          *v16,
          &GUID_2e228ba3_ea25_4378_97b6_d574faeba356,
          ((unsigned __int64)a5 + 40) & -(__int64)(a5 != 0LL));
      IUnknown_SetSite(*v14, *v16);
      if ( *((_QWORD *)this + 39) )
        CExplorerBrowser::_PersistViewState(this, *((struct IShellView **)this + 37));
      v17 = (HWND)*((_QWORD *)this + 43);
      v38 = 0;
      if ( v17 )
      {
        Parent = GetParent(v17);
        v38 = _GetFocusedChild(Parent) == v17;
      }
      if ( Pidl_Set((volatile __int64 *)this + 40, *(const ITEMIDLIST **)&v41.left) )
      {
        *((_QWORD *)this + 42) = a2;
        ((void (__fastcall *)(struct IShellFolder *))a2->lpVtbl->AddRef)(a2);
        CExplorerBrowser::_WaitCursor(this, 1);
        *(_QWORD *)&v41.left = 0LL;
        *(_QWORD *)&v41.right = 0LL;
        if ( LayoutDefinition < 0 )
          v41 = v42;
        v18 = (_QWORD *)((char *)this + 352);
        Instance = CExplorerBrowser::_CreateViewWindow(this, &v41, (HWND *)this + 44);
        if ( Instance >= 0 )
        {
          if ( *((_DWORD *)this + 123) )
            Instance = -2147467259;
          if ( Instance >= 0 )
          {
            if ( (*((_BYTE *)this + 288) & 0x10) != 0 )
              CExplorerBrowser::_SetAccessibleName((LPCWSTR *)this, *v14);
            if ( LayoutDefinition >= 0 )
              Instance = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, _QWORD, IUnknown *, int))(**((_QWORD **)this + 51)
                                                                                                + 56LL))(
                           *((_QWORD *)this + 51),
                           *v14,
                           *v18,
                           *v16,
                           1);
            if ( Instance >= 0 )
            {
              CExplorerBrowser::_SetGroupBy(this, (struct IShellView *)*v14);
              v19 = *v14;
              *((_DWORD *)this + 160) = 1;
              Instance = ((__int64 (__fastcall *)(IUnknown *, __int64))v19->lpVtbl[2].AddRef)(v19, 3LL);
              if ( *((_QWORD *)this + 58) )
              {
                for ( i = 0; ; ++i )
                {
                  v21 = (struct _DPA *)*((_QWORD *)this + 58);
                  v22 = v21 ? *(_DWORD *)v21 : 0;
                  if ( i >= v22 )
                    break;
                  Ptr = g_pfn_DPA_GetPtr(v21, i);
                  if ( Ptr )
                    (*(void (__fastcall **)(PVOID, IUnknown *))(*(_QWORD *)Ptr + 32LL))(Ptr, *v14);
                }
              }
              v24 = (HWND)*((_QWORD *)this + 50);
              if ( v24 )
                SetWindowPos(v24, 0LL, 0, 0, 0, 0, 0x43u);
              if ( Instance >= 0 )
              {
                CExplorerBrowser::_UpdateTravelLog(this, 0, v39);
                v25 = (IUnknown **)((char *)this + 296);
                v26 = *((_QWORD *)this + 37);
                if ( v26 )
                {
                  v35 = (HWND)*((_QWORD *)this + 43);
                  *((_DWORD *)this + 122) = 1;
                  if ( v35 )
                  {
                    SendMessageW(v35, 0xBu, 0LL, 0LL);
                    v26 = *((_QWORD *)this + 37);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 80LL))(v26);
                  *((_QWORD *)this + 43) = 0LL;
                  SafeRelease<IItemCollection>((__int64 *)this + 37);
                  *((_DWORD *)this + 122) = 0;
                }
                CoTaskMemFree(*((LPVOID *)this + 39));
                v27 = *((_QWORD *)this + 40);
                *((_QWORD *)this + 40) = 0LL;
                *((_QWORD *)this + 39) = v27;
                SafeRelease<IUpdatableItemSet>((__int64 *)this + 41);
                *((_QWORD *)this + 41) = *((_QWORD *)this + 42);
                *v25 = *v14;
                v28 = *v18;
                *v18 = 0LL;
                *((_QWORD *)this + 42) = 0LL;
                *v14 = 0LL;
                *((_QWORD *)this + 43) = v28;
                SafeRelease<IItemCollection>((__int64 *)this + 45);
                v29 = *v16;
                *v16 = 0LL;
                *((_QWORD *)this + 45) = v29;
                if ( *((_QWORD *)this + 51) )
                {
                  v30 = *v25;
                  hWnd[0] = 0LL;
                  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, HWND *))v30->lpVtbl->QueryInterface)(
                         v30,
                         &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
                         hWnd) < 0
                    || (*(int (__fastcall **)(HWND, int *))(*(_QWORD *)hWnd[0] + 24LL))(hWnd[0], &v39) >= 0
                    && (v39 & 4) != 0 )
                  {
                    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 51) + 32LL))(
                      *((_QWORD *)this + 51),
                      v37);
                  }
                  if ( hWnd[0] )
                    (*(void (__fastcall **)(HWND))(*(_QWORD *)hWnd[0] + 16LL))(hWnd[0]);
                }
                if ( v38 )
                {
                  v36 = (HWND)*((_QWORD *)this + 43);
                  if ( v36 )
                    SetFocus(v36);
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
    SafeRelease<IItemCollection>((__int64 *)this + 38);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 42);
    SafeRelease<IItemCollection>((__int64 *)this + 46);
    *((_QWORD *)this + 44) = 0LL;
LABEL_54:
    CExplorerBrowser::_WaitCursor(this, 0);
  }
  v31 = v37;
  v37 = 0LL;
  if ( v31 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  return (unsigned int)Instance;
}
