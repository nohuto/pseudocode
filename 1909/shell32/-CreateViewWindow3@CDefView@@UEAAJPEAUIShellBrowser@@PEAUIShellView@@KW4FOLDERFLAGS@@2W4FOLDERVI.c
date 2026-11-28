/*
 * XREFs of ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800B5C80
 * Callers:
 *     ?CreateViewWindow2@CDefView@@UEAAJPEAU_SV2CVW2_PARAMS@@@Z @ 0x1801C2A40 (-CreateViewWindow2@CDefView@@UEAAJPEAU_SV2CVW2_PARAMS@@@Z.c)
 * Callees:
 *     ?GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18004E520 (-GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_RegisterWindow@CDefView@@AEAAXXZ @ 0x180050E54 (-_RegisterWindow@CDefView@@AEAAXXZ.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ?_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z @ 0x1800540A4 (-_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z.c)
 *     ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z @ 0x18005D75C (-_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z.c)
 *     ?IUnknown_BeginBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z @ 0x18005DF68 (-IUnknown_BeginBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z.c)
 *     ?GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z @ 0x1800607D8 (-GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18006BC10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x18006C090 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x18006F604 (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x1800877B0 (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x180087F5C (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800AF544 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x1800B6418 (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800B80F4 (-_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x1800B85F4 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     SHFusionCreateWindowEx @ 0x1800C1C28 (SHFusionCreateWindowEx.c)
 *     ?_LoadPersistedHistory@CDefView@@AEAAJXZ @ 0x1800C7824 (-_LoadPersistedHistory@CDefView@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_AddCopyHook@CDefView@@AEAAXXZ @ 0x1801D10D8 (-_AddCopyHook@CDefView@@AEAAXXZ.c)
 *     ViewModeFromSVID @ 0x1801F92BC (ViewModeFromSVID.c)
 */

__int64 __fastcall CDefView::CreateViewWindow3(
        CDefView *this,
        struct IShellBrowser *a2,
        IUnknown *a3,
        FOLDERVIEWMODE a4,
        enum FOLDERFLAGS a5,
        enum FOLDERFLAGS a6,
        enum FOLDERVIEWMODE a7,
        const struct _GUID *a8,
        const struct tagRECT *a9,
        HWND *a10)
{
  __int64 v13; // rcx
  HWND *v14; // r14
  __int64 v15; // rcx
  IUnknown *v16; // rcx
  __int64 v17; // rcx
  char v18; // si
  CDefView *v19; // rcx
  LONG WindowLongW; // eax
  __int64 v21; // rcx
  int (__fastcall ***v22)(_QWORD, GUID *, FOLDERVIEWMODE *); // rcx
  __int64 v23; // rcx
  int v24; // ebx
  int v25; // eax
  int (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // r8
  int v31; // eax
  unsigned int v32; // r8d
  __int64 v33; // rdx
  IUnknown *v34; // rcx
  int v35; // ecx
  __int64 v36; // rcx
  const struct _GUID *v37; // rcx
  unsigned __int64 v38; // rbx
  enum FOLDERVIEWMODE v40; // ecx
  __int64 v41; // rax
  unsigned int v42; // eax
  __int64 v43; // r8
  __int64 v44; // r9
  int InitialCollection; // [rsp+60h] [rbp-49h]
  HCURSOR v46[2]; // [rsp+68h] [rbp-41h] BYREF
  FOLDERVIEWMODE v47[2]; // [rsp+78h] [rbp-31h] BYREF
  __int64 v48; // [rsp+80h] [rbp-29h] BYREF
  int v49; // [rsp+88h] [rbp-21h] BYREF
  void *v50; // [rsp+90h] [rbp-19h] BYREF
  void *ppvOut; // [rsp+98h] [rbp-11h] BYREF

  v47[0] = a4;
  *a10 = 0LL;
  *((_DWORD *)this + 345) = GetCurrentThreadId();
  if ( *((_QWORD *)this + 79) || !a2 )
    return 2147549183LL;
  IUnknown_SetSite(*((IUnknown **)this + 105), (IUnknown *)this);
  IUnknown_SetSite(*((IUnknown **)this + 163), (IUnknown *)this);
  v13 = *((_QWORD *)this + 105);
  v49 = 0;
  if ( v13
    && (*(int (__fastcall **)(__int64, __int64, _QWORD, int *))(*(_QWORD *)v13 + 24LL))(v13, 100LL, 0LL, &v49) >= 0
    && v49 )
  {
    return 2147942405LL;
  }
  *((_QWORD *)this + 69) = a2;
  ((void (__fastcall *)(struct IShellBrowser *))a2->lpVtbl->AddRef)(a2);
  v14 = (HWND *)((char *)this + 624);
  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 69) + 24LL))(*((_QWORD *)this + 69), (char *)this + 624);
  v15 = *((_QWORD *)this + 105);
  if ( v15 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD, HWND))(*(_QWORD *)v15 + 24LL))(v15, 46LL, 0LL, *v14);
  InitialCollection = 0;
  CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v46, *((struct IUnknown **)this + 69));
  SafeRelease<IItemCollection>((__int64 *)this + 161);
  IUnknown_QueryService(
    *((IUnknown **)this + 69),
    &IID_ITrackEvents,
    &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
    (void **)this + 161);
  TrackOperation((IUnknown *)this, (__int64)L"CreateViewWindow", 0, 0);
  IUnknown_BeginBrowserProgressSession(*((struct IUnknown **)this + 69), (unsigned int *)this + 281);
  (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 67))(
    *((_QWORD *)this + 67),
    &GUID_000214e5_0000_0000_c000_000000000046,
    (char *)this + 592);
  (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 67))(
    *((_QWORD *)this + 67),
    &GUID_7d688a70_c613_11d0_999b_00c04fd655e1,
    (char *)this + 600);
  ((void (__fastcall *)(struct IShellBrowser *, GUID *, char *))a2->lpVtbl->QueryInterface)(
    a2,
    &GUID_000214f1_0000_0000_c000_000000000046,
    (char *)this + 560);
  v16 = (IUnknown *)*((_QWORD *)this + 18);
  ppvOut = 0LL;
  *((_DWORD *)this + 355) = IUnknown_QueryService(
                              v16,
                              (const GUID *const)&SID_TouchViewController,
                              &GUID_00000000_0000_0000_c000_000000000046,
                              &ppvOut) == 0;
  *((_DWORD *)this + 342) |= a5;
  CDefView::_ApplySettings(this, 0, 0);
  v17 = *((_QWORD *)this + 105);
  if ( v17 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD, IUnknown *))(*(_QWORD *)v17 + 24LL))(v17, 99LL, 0LL, a3);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 163) + 72LL))(
    *((_QWORD *)this + 163),
    (unsigned int)a5,
    (unsigned int)a6);
  *((_DWORD *)this + 200) &= ~0x10000000u;
  v18 = v47[0];
  *((_DWORD *)this + 200) |= ((unsigned __int8)a6 & (unsigned __int8)a5 & 0x20) != 0 ? 0x10000000 : 0;
  if ( (v18 & 2) != 0 )
  {
    if ( !a8 )
      goto LABEL_53;
    v41 = *(_QWORD *)&a8->Data1 - VID_DefaultView;
    if ( *(_QWORD *)&a8->Data1 == (_QWORD)VID_DefaultView )
      v41 = *(_QWORD *)a8->Data4 - *((_QWORD *)&VID_DefaultView + 1);
    if ( v41 )
    {
      if ( (int)ViewModeFromSVID(a8, v47) < 0 )
        goto LABEL_10;
      v40 = v47[0];
    }
    else
    {
LABEL_53:
      v40 = a7;
      if ( (unsigned int)(a7 - 1) > 7 )
        goto LABEL_10;
    }
    v42 = LogicalViewModeFromViewMode(v40);
    (*(void (__fastcall **)(__int64, _QWORD, __int64))(v43 + 56))(v44, v42, 0xFFFFFFFFLL);
  }
LABEL_10:
  CDefView::_InitFromPreviousView(this, a3);
  GetStackedKeyFromIDList(0LL, *((struct IShellFolder **)this + 67), (struct _tagpropertykey *)((char *)this + 936));
  *((_DWORD *)this + 340) = *((_QWORD *)this + 68) != 0LL;
  CDefView::_RegisterWindow(v19);
  WindowLongW = GetWindowLongW(*v14, -20);
  if ( SHFusionCreateWindowEx(
         (WindowLongW & 0x400000) != 0 ? 0x400000 : 0,
         L"SHELLDLL_DefView",
         0LL,
         0x46010000u,
         a9->left,
         a9->top,
         a9->right - a9->left,
         a9->bottom - a9->top,
         *v14,
         0LL,
         g_hinst,
         this) )
  {
    *a10 = (HWND)*((_QWORD *)this + 79);
    v21 = *((_QWORD *)this + 105);
    if ( v21 )
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v21 + 24LL))(
        v21,
        15LL,
        *((_QWORD *)this + 79),
        0LL);
    v22 = (int (__fastcall ***)(_QWORD, GUID *, FOLDERVIEWMODE *))*((_QWORD *)this + 69);
    if ( v22 && (**v22)(v22, &GUID_2f7325e3_dd2c_4f75_b966_9bed1737491c, v47) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v47 + 24LL))(*(_QWORD *)v47, *((_QWORD *)this + 79));
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v47 + 16LL))(*(_QWORD *)v47);
    }
    v23 = *((_QWORD *)this + 105);
    v24 = -2147467263;
    if ( v23 )
      v25 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)v23 + 24LL))(
              v23,
              94LL,
              0LL,
              (char *)this + 416);
    else
      v25 = -2147467263;
    *((_DWORD *)this + 109) = v25 >= 0;
    CDefView::_ApplySettings(this, 0, 1);
    v26 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 69);
    *((_DWORD *)this + 200) |= 0x4000u;
    *((_DWORD *)this + 258) = 1;
    if ( (**v26)(v26, &GUID_c8ad25a1_3294_41ee_8165_71174bd01c57, &v48) >= 0 )
    {
      (*(void (__fastcall **)(__int64, CDefView *))(*(_QWORD *)v48 + 88LL))(v48, this);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
    }
    if ( (int)CDefView::_LoadPersistedHistory((IUnknown *)this) < 0 && !*((_DWORD *)this + 355) )
      CDefView::_SelectFromPreviousView((char **)this, a3);
    if ( (CDefView::_GetViewFlags(this, v27, v28) & 0x1000) == 0 )
    {
      v31 = ~(unsigned __int8)((unsigned int)CDefView::_GetViewFlags(this, v29, v30) >> 5) & 0x40 | 0x10;
      v32 = v31 | 8;
      if ( (v18 & 1) != 0 )
        v32 = v31;
      v33 = v32 | 1;
      if ( (v18 & 8) != 0 )
        v33 = v32;
      InitialCollection = CDefView::_CreateInitialCollection(this, v33);
      if ( InitialCollection < 0 )
      {
        CDefView::_DestroyView(this, 1);
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, HWND, GUID *, char *))(**((_QWORD **)this + 67) + 64LL))(
          *((_QWORD *)this + 67),
          *v14,
          &GUID_00000122_0000_0000_c000_000000000046,
          (char *)this + 712);
        if ( (*((_DWORD *)this + 200) & 0x10000000) == 0 )
        {
          v34 = (IUnknown *)*((_QWORD *)this + 18);
          v50 = 0LL;
          if ( IUnknown_QueryService(
                 v34,
                 (const GUID *const)&SID_SNoViewDropTarget,
                 &GUID_00000000_0000_0000_c000_000000000046,
                 &v50) < 0 )
          {
            if ( *((_QWORD *)this + 80) )
              v35 = RegisterDragDrop(
                      *((HWND *)this + 80),
                      (LPDROPTARGET)(((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64))) >= 0;
            else
              v35 = 0;
            *((_DWORD *)this + 200) &= ~0x200u;
            *((_DWORD *)this + 200) |= v35 << 9;
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v50);
        }
        PostMessageW(*((HWND *)this + 79), 0x4A5u, 0LL, 0LL);
        v36 = *((_QWORD *)this + 105);
        if ( v36 )
          v24 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v36 + 24LL))(v36, 20LL, 0LL);
        if ( v24 >= 0 )
          CDefView::_AddCopyHook(this);
        v37 = (const struct _GUID *)*((_QWORD *)this + 18);
        if ( v37 || (v37 = (const struct _GUID *)*((_QWORD *)this + 69)) != 0LL )
        {
          *((_QWORD *)this + 169) = v37;
          (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v37->Data1 + 8LL))(v37);
          v38 = (unsigned __int64)this + 200;
          if ( !*((_DWORD *)this + 229) )
            IUnknown_ProfferService(*((_QWORD *)this + 169), &IID_IFolderView, v38 & -(__int64)(this != 0LL));
          if ( !*((_DWORD *)this + 230) )
            IUnknown_ProfferService(*((_QWORD *)this + 169), &IID_INewMenuClient, v38 & -(__int64)(this != 0LL));
          if ( !*((_DWORD *)this + 231) )
            IUnknown_ProfferService(
              *((_QWORD *)this + 169),
              &GUID_831d1dff_7f57_4720_87e4_cb57d6214428,
              v38 & -(__int64)(this != 0LL));
        }
        if ( (*((_DWORD *)this + 200) & 0x10000000) == 0 && (v18 & 0x10) == 0 )
          GetUIThreadThumbnailCache(v37, (void **)this + 167);
      }
    }
  }
  else
  {
    InitialCollection = -2147467259;
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppvOut);
  CAutoWaitCursor::~CAutoWaitCursor(v46);
  TrackOperation((IUnknown *)this, (__int64)L"CreateViewWindow", 0, 1u);
  return (unsigned int)InitialCollection;
}
