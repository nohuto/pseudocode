/*
 * XREFs of ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x1800B3CC4
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800B37E8 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180027084 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     Pidl_Set @ 0x18009AF24 (Pidl_Set.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18009E098 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x1800A6814 (-GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameL.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_SetAccessibleName@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z @ 0x1800B2FB0 (-_SetAccessibleName@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z.c)
 *     ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z @ 0x1800B3340 (-_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z.c)
 *     ?_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x1800B3ACC (-_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z.c)
 *     ?_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800B41C0 (-_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z.c)
 *     ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z @ 0x1800B4370 (-_WaitCursor@CExplorerBrowser@@AEAAXH@Z.c)
 *     ?_CleanupFrame@CExplorerBrowser@@AEAAXXZ @ 0x1800B481C (-_CleanupFrame@CExplorerBrowser@@AEAAXXZ.c)
 *     ?_SetGroupBy@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x1800B4DC8 (-_SetGroupBy@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z.c)
 *     ?_GetFrameOrCurrentView@CExplorerBrowser@@AEAAJPEAPEAUHWND__@@@Z @ 0x1800B5D60 (-_GetFrameOrCurrentView@CExplorerBrowser@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D32C4 (-s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewFrame@@YAJPEAUIViewFrameHost@@PEAUtagRECT@@PEAPEAUHWND__@@PEAPEAUIViewFrame@@@Z @ 0x1800DCAD8 (-CreateViewFrame@@YAJPEAUIViewFrameHost@@PEAUtagRECT@@PEAPEAUHWND__@@PEAPEAUIViewFrame@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerBrowser::_SwitchView(
        CExplorerBrowser *this,
        IUnknown *punk,
        const ITEMIDLIST *a3,
        int a4,
        struct TelemetryCorrelationVectorServiceProvider *a5)
{
  IUnknown *v5; // r15
  const ITEMIDLIST *v6; // rsi
  __int64 v8; // rcx
  int LayoutDefinition; // ebx
  __int64 v10; // r8
  __int64 v11; // rdx
  IUnknown **v12; // r12
  int Instance; // esi
  IUnknown **v14; // r13
  HWND v15; // r14
  _QWORD *v16; // r15
  IUnknown *v17; // rcx
  int i; // ebx
  struct _DPA *v19; // rcx
  int v20; // eax
  PVOID Ptr; // rax
  HWND v22; // rcx
  IUnknown **v23; // r14
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  IUnknown *v27; // rax
  IUnknown *v28; // rcx
  HWND v29; // rcx
  HWND v31; // rdx
  HWND Parent; // r15
  HWND Focus; // rax
  HWND v34; // rsi
  int v35; // r15d
  HWND v36; // rax
  HWND v37; // rcx
  HWND hWnd; // [rsp+40h] [rbp-41h] BYREF
  int v39; // [rsp+48h] [rbp-39h]
  const ITEMIDLIST *v40; // [rsp+50h] [rbp-31h] BYREF
  int v41; // [rsp+58h] [rbp-29h] BYREF
  struct tagRECT v42; // [rsp+60h] [rbp-21h] BYREF
  struct tagRECT v43; // [rsp+70h] [rbp-11h] BYREF
  tagRECT Rect; // [rsp+80h] [rbp-1h] BYREF

  v5 = punk;
  *(_QWORD *)&v42.left = punk;
  *(_QWORD *)&v43.left = 0LL;
  *(_QWORD *)&v43.right = 0LL;
  v6 = a3;
  v41 = a4;
  v40 = a3;
  if ( (int)CExplorerBrowser::_GetFrameOrCurrentView(this, &hWnd) >= 0 )
  {
    GetWindowRect(hWnd, &Rect);
    v31 = (HWND)*((_QWORD *)this + 35);
    if ( !v31 )
      v31 = (HWND)*((_QWORD *)this + 34);
    MapWindowPoints(0LL, v31, (LPPOINT)&Rect, 2u);
    v43 = Rect;
  }
  else
  {
    v43 = *(struct tagRECT *)(v8 + 376);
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
      LayoutDefinition = CreateViewFrame(
                           (struct IViewFrameHost *)(-(__int64)(this != 0LL) & ((unsigned __int64)this + 200)),
                           &v43,
                           (HWND *)this + 50,
                           (struct IViewFrame **)this + 51);
      if ( LayoutDefinition >= 0 )
        (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 51) + 88LL))(*((_QWORD *)this + 51), 2LL);
    }
    v6 = v40;
  }
  hWnd = 0LL;
  if ( LayoutDefinition >= 0 )
  {
    v10 = *((_QWORD *)this + 35);
    if ( !v10 )
      v10 = *((_QWORD *)this + 34);
    LayoutDefinition = GetLayoutDefinition(0, v6, v10, &hWnd);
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
    v5,
    (IUnknown *)(((unsigned __int64)this + 112) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  v11 = *((_QWORD *)this + 35);
  if ( !v11 )
    v11 = *((_QWORD *)this + 34);
  v12 = (IUnknown **)((char *)this + 304);
  Instance = ((__int64 (__fastcall *)(IUnknown *, __int64, GUID *, char *))v5->lpVtbl[2].Release)(
               v5,
               v11,
               &GUID_000214e3_0000_0000_c000_000000000046,
               (char *)this + 304);
  IUnknown_SetSite(v5, 0LL);
  if ( Instance >= 0 )
  {
    v14 = (IUnknown **)((char *)this + 368);
    Instance = CNavigationSite::s_CreateInstance(
                 (struct IUnknown *)(((unsigned __int128)-(__int128)(unsigned __int64)this >> 64) & ((unsigned __int64)this + 16)),
                 (const struct _GUID *)((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
                 (void **)this + 46);
    if ( Instance >= 0 )
    {
      if ( a5 )
        IUnknown_ProfferService(
          *v14,
          &GUID_2e228ba3_ea25_4378_97b6_d574faeba356,
          ((unsigned __int64)a5 + 40) & -(__int64)(a5 != 0LL));
      IUnknown_SetSite(*v12, *v14);
      if ( *((_QWORD *)this + 39) )
        CExplorerBrowser::_PersistViewState(this, *((struct IShellView **)this + 37));
      v39 = 0;
      v15 = (HWND)*((_QWORD *)this + 43);
      if ( v15 )
      {
        Parent = GetParent(*((HWND *)this + 43));
        Focus = GetFocus();
        while ( 1 )
        {
          v34 = Focus;
          Focus = GetParent(Focus);
          if ( Focus == Parent )
            break;
          if ( !Focus )
          {
            v34 = 0LL;
            break;
          }
        }
        v35 = v39;
        if ( v34 == v15 )
          v35 = 1;
        v39 = v35;
        v5 = *(IUnknown **)&v42.left;
      }
      if ( Pidl_Set((volatile __int64 *)this + 40, v40) )
      {
        *((_QWORD *)this + 42) = v5;
        ((void (__fastcall *)(IUnknown *))v5->lpVtbl->AddRef)(v5);
        CExplorerBrowser::_WaitCursor(this, 1);
        *(_QWORD *)&v42.left = 0LL;
        *(_QWORD *)&v42.right = 0LL;
        if ( LayoutDefinition < 0 )
          v42 = v43;
        v16 = (_QWORD *)((char *)this + 352);
        Instance = CExplorerBrowser::_CreateViewWindow(this, &v42, (HWND *)this + 44);
        if ( Instance >= 0 )
        {
          if ( *((_DWORD *)this + 123) )
            Instance = -2147467259;
          if ( Instance >= 0 )
          {
            if ( (*((_BYTE *)this + 288) & 0x10) != 0 )
              CExplorerBrowser::_SetAccessibleName((LPCWSTR *)this, *v12);
            if ( LayoutDefinition >= 0 )
              Instance = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, _QWORD, IUnknown *, int))(**((_QWORD **)this + 51)
                                                                                                + 56LL))(
                           *((_QWORD *)this + 51),
                           *v12,
                           *v16,
                           *v14,
                           1);
            if ( Instance >= 0 )
            {
              CExplorerBrowser::_SetGroupBy(this, (struct IShellView *)*v12);
              v17 = *v12;
              *((_DWORD *)this + 160) = 1;
              Instance = ((__int64 (__fastcall *)(IUnknown *, __int64))v17->lpVtbl[2].AddRef)(v17, 3LL);
              if ( *((_QWORD *)this + 58) )
              {
                for ( i = 0; ; ++i )
                {
                  v19 = (struct _DPA *)*((_QWORD *)this + 58);
                  v20 = v19 ? *(_DWORD *)v19 : 0;
                  if ( i >= v20 )
                    break;
                  Ptr = g_pfn_DPA_GetPtr(v19, i);
                  if ( Ptr )
                    (*(void (__fastcall **)(PVOID, IUnknown *))(*(_QWORD *)Ptr + 32LL))(Ptr, *v12);
                }
              }
              v22 = (HWND)*((_QWORD *)this + 50);
              if ( v22 )
                SetWindowPos(v22, 0LL, 0, 0, 0, 0, 0x43u);
              if ( Instance >= 0 )
              {
                CExplorerBrowser::_UpdateTravelLog(this, 0, v41);
                v23 = (IUnknown **)((char *)this + 296);
                v24 = *((_QWORD *)this + 37);
                if ( v24 )
                {
                  v36 = (HWND)*((_QWORD *)this + 43);
                  *((_DWORD *)this + 122) = 1;
                  if ( v36 )
                  {
                    SendMessageW(v36, 0xBu, 0LL, 0LL);
                    v24 = *((_QWORD *)this + 37);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 80LL))(v24);
                  *((_QWORD *)this + 43) = 0LL;
                  SafeRelease<IShellView>((CDefView **)this + 37);
                  *((_DWORD *)this + 122) = 0;
                }
                CoTaskMemFree(*((LPVOID *)this + 39));
                v25 = *((_QWORD *)this + 40);
                *((_QWORD *)this + 40) = 0LL;
                *((_QWORD *)this + 39) = v25;
                SafeRelease<IUpdatableItemSet>((__int64 *)this + 41);
                *((_QWORD *)this + 41) = *((_QWORD *)this + 42);
                *v23 = *v12;
                v26 = *v16;
                *v16 = 0LL;
                *((_QWORD *)this + 42) = 0LL;
                *v12 = 0LL;
                *((_QWORD *)this + 43) = v26;
                SafeRelease<IUnknown>((CNavigationSite **)this + 45);
                v27 = *v14;
                *v14 = 0LL;
                *((_QWORD *)this + 45) = v27;
                if ( *((_QWORD *)this + 51) )
                {
                  v28 = *v23;
                  v40 = 0LL;
                  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, const ITEMIDLIST **))v28->lpVtbl->QueryInterface)(
                         v28,
                         &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
                         &v40) < 0
                    || (*(int (__fastcall **)(const ITEMIDLIST *, int *))(*(_QWORD *)&v40->mkid.cb + 24LL))(v40, &v41) >= 0
                    && (v41 & 4) != 0 )
                  {
                    (*(void (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 51) + 32LL))(
                      *((_QWORD *)this + 51),
                      hWnd);
                  }
                  if ( v40 )
                    (*(void (__fastcall **)(const ITEMIDLIST *))(*(_QWORD *)&v40->mkid.cb + 16LL))(v40);
                }
                if ( v39 )
                {
                  v37 = (HWND)*((_QWORD *)this + 43);
                  if ( v37 )
                    SetFocus(v37);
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
    SafeRelease<IShellView>((CDefView **)this + 38);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 42);
    SafeRelease<IUnknown>((CNavigationSite **)this + 46);
    *((_QWORD *)this + 44) = 0LL;
LABEL_54:
    CExplorerBrowser::_WaitCursor(this, 0);
  }
  v29 = hWnd;
  hWnd = 0LL;
  if ( v29 )
    (*(void (__fastcall **)(HWND))(*(_QWORD *)v29 + 16LL))(v29);
  return (unsigned int)Instance;
}
