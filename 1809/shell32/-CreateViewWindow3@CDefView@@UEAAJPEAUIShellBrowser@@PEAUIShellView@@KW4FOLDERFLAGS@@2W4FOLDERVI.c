/*
 * XREFs of ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180087B00
 * Callers:
 *     ?CreateViewWindow2@CDefView@@UEAAJPEAU_SV2CVW2_PARAMS@@@Z @ 0x1801C02D0 (-CreateViewWindow2@CDefView@@UEAAJPEAU_SV2CVW2_PARAMS@@@Z.c)
 * Callees:
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x18004CD64 (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x18004D33C (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180068114 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18008719C (-GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x180088298 (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x180089DA0 (-_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z @ 0x180089E18 (-_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z.c)
 *     ?_LoadPersistedHistory@CDefView@@AEAAJXZ @ 0x180089F10 (-_LoadPersistedHistory@CDefView@@AEAAJXZ.c)
 *     SHFusionCreateWindowEx @ 0x18008A250 (SHFusionCreateWindowEx.c)
 *     ?_RegisterWindow@CDefView@@AEAAXXZ @ 0x18008A50C (-_RegisterWindow@CDefView@@AEAAXXZ.c)
 *     ?_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z @ 0x18008A5AC (-_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z.c)
 *     ?IUnknown_BeginBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z @ 0x18008A6B0 (-IUnknown_BeginBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x18008A740 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x18008BA34 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z @ 0x18008CAF0 (-GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z.c)
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x18009E23C (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_AddCopyHook@CDefView@@AEAAXXZ @ 0x1801CDD34 (-_AddCopyHook@CDefView@@AEAAXXZ.c)
 *     ViewModeFromSVID @ 0x1801F67E0 (ViewModeFromSVID.c)
 */

__int64 __fastcall CDefView::CreateViewWindow3(
        CDefView *this,
        struct IShellBrowser *a2,
        struct IShellView *a3,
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
  int v27; // eax
  unsigned int v28; // r8d
  __int64 v29; // rdx
  IUnknown *v30; // rcx
  int v31; // ecx
  __int64 v32; // rcx
  const struct _GUID *v33; // rcx
  unsigned __int64 v34; // rbx
  enum FOLDERVIEWMODE v36; // ecx
  __int64 v37; // rax
  enum FOLDERLOGICALVIEWMODE v38; // eax
  __int64 v39; // r8
  __int64 v40; // r9
  int InitialCollection; // [rsp+60h] [rbp-49h]
  HCURSOR v42[2]; // [rsp+68h] [rbp-41h] BYREF
  FOLDERVIEWMODE v43[2]; // [rsp+78h] [rbp-31h] BYREF
  __int64 v44; // [rsp+80h] [rbp-29h] BYREF
  int v45; // [rsp+88h] [rbp-21h] BYREF
  void *v46; // [rsp+90h] [rbp-19h] BYREF
  void *ppvOut; // [rsp+98h] [rbp-11h] BYREF

  v43[0] = a4;
  *a10 = 0LL;
  *((_DWORD *)this + 345) = GetCurrentThreadId();
  if ( *((_QWORD *)this + 79) || !a2 )
    return 2147549183LL;
  IUnknown_SetSite(*((IUnknown **)this + 105), (IUnknown *)this);
  IUnknown_SetSite(*((IUnknown **)this + 163), (IUnknown *)this);
  v13 = *((_QWORD *)this + 105);
  v45 = 0;
  if ( v13
    && (*(int (__fastcall **)(__int64, __int64, _QWORD, int *))(*(_QWORD *)v13 + 24LL))(v13, 100LL, 0LL, &v45) >= 0
    && v45 )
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
  CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v42, *((struct IUnknown **)this + 69));
  SafeRelease<IShellView>((__int64 *)this + 161);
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
    (*(void (__fastcall **)(__int64, __int64, _QWORD, struct IShellView *))(*(_QWORD *)v17 + 24LL))(v17, 99LL, 0LL, a3);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 163) + 72LL))(
    *((_QWORD *)this + 163),
    (unsigned int)a5,
    (unsigned int)a6);
  *((_DWORD *)this + 200) &= ~0x10000000u;
  v18 = v43[0];
  *((_DWORD *)this + 200) |= ((unsigned __int8)a6 & (unsigned __int8)a5 & 0x20) != 0 ? 0x10000000 : 0;
  if ( (v18 & 2) != 0 )
  {
    if ( !a8 )
      goto LABEL_53;
    v37 = *(_QWORD *)&a8->Data1 - VID_DefaultView;
    if ( *(_QWORD *)&a8->Data1 == (_QWORD)VID_DefaultView )
      v37 = *(_QWORD *)a8->Data4 - *((_QWORD *)&VID_DefaultView + 1);
    if ( v37 )
    {
      if ( (int)ViewModeFromSVID(a8, v43) < 0 )
        goto LABEL_10;
      v36 = v43[0];
    }
    else
    {
LABEL_53:
      v36 = a7;
      if ( (unsigned int)(a7 - 1) > 7 )
        goto LABEL_10;
    }
    v38 = LogicalViewModeFromViewMode(v36);
    (*(void (__fastcall **)(__int64, _QWORD, __int64))(v39 + 56))(v40, (unsigned int)v38, 0xFFFFFFFFLL);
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
    if ( v22 && (**v22)(v22, &GUID_2f7325e3_dd2c_4f75_b966_9bed1737491c, v43) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v43 + 24LL))(*(_QWORD *)v43, *((_QWORD *)this + 79));
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v43 + 16LL))(*(_QWORD *)v43);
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
    if ( (**v26)(v26, &GUID_c8ad25a1_3294_41ee_8165_71174bd01c57, &v44) >= 0 )
    {
      (*(void (__fastcall **)(__int64, CDefView *))(*(_QWORD *)v44 + 88LL))(v44, this);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
    }
    if ( (int)CDefView::_LoadPersistedHistory((IUnknown *)this) < 0 && !*((_DWORD *)this + 355) )
      CDefView::_SelectFromPreviousView(this, (IUnknown *)a3);
    if ( (CDefView::_GetViewFlags(this) & 0x1000) == 0 )
    {
      v27 = ~(unsigned __int8)((unsigned int)CDefView::_GetViewFlags(this) >> 5) & 0x40 | 0x10;
      v28 = v27 | 8;
      if ( (v18 & 1) != 0 )
        v28 = v27;
      v29 = v28 | 1;
      if ( (v18 & 8) != 0 )
        v29 = v28;
      InitialCollection = CDefView::_CreateInitialCollection(this, v29);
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
          v30 = (IUnknown *)*((_QWORD *)this + 18);
          v46 = 0LL;
          if ( IUnknown_QueryService(
                 v30,
                 (const GUID *const)&SID_SNoViewDropTarget,
                 &GUID_00000000_0000_0000_c000_000000000046,
                 &v46) < 0 )
          {
            if ( *((_QWORD *)this + 80) )
              v31 = RegisterDragDrop(
                      *((HWND *)this + 80),
                      (LPDROPTARGET)(((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64))) >= 0;
            else
              v31 = 0;
            *((_DWORD *)this + 200) &= ~0x200u;
            *((_DWORD *)this + 200) |= v31 << 9;
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v46);
        }
        PostMessageW(*((HWND *)this + 79), 0x4A5u, 0LL, 0LL);
        v32 = *((_QWORD *)this + 105);
        if ( v32 )
          v24 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v32 + 24LL))(v32, 20LL, 0LL);
        if ( v24 >= 0 )
          CDefView::_AddCopyHook(this);
        v33 = (const struct _GUID *)*((_QWORD *)this + 18);
        if ( v33 || (v33 = (const struct _GUID *)*((_QWORD *)this + 69)) != 0LL )
        {
          *((_QWORD *)this + 169) = v33;
          (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v33->Data1 + 8LL))(v33);
          v34 = (unsigned __int64)this + 200;
          if ( !*((_DWORD *)this + 229) )
            IUnknown_ProfferService(*((_QWORD *)this + 169), &IID_IFolderView, v34 & -(__int64)(this != 0LL));
          if ( !*((_DWORD *)this + 230) )
            IUnknown_ProfferService(*((_QWORD *)this + 169), &IID_INewMenuClient, v34 & -(__int64)(this != 0LL));
          if ( !*((_DWORD *)this + 231) )
            IUnknown_ProfferService(
              *((_QWORD *)this + 169),
              &GUID_831d1dff_7f57_4720_87e4_cb57d6214428,
              v34 & -(__int64)(this != 0LL));
        }
        if ( (*((_DWORD *)this + 200) & 0x10000000) == 0 && (v18 & 0x10) == 0 )
          GetUIThreadThumbnailCache(v33, (void **)this + 167);
      }
    }
  }
  else
  {
    InitialCollection = -2147467259;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
  CAutoWaitCursor::~CAutoWaitCursor(v42);
  TrackOperation((IUnknown *)this, (__int64)L"CreateViewWindow", 0, 1u);
  return (unsigned int)InitialCollection;
}
