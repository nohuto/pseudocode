/*
 * XREFs of ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180081C00
 * Callers:
 *     ?CreateViewWindow2@CDefView@@UEAAJPEAU_SV2CVW2_PARAMS@@@Z @ 0x1801E50F0 (-CreateViewWindow2@CDefView@@UEAAJPEAU_SV2CVW2_PARAMS@@@Z.c)
 * Callees:
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x180033E2C (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?_IsCollectionProvider@CDefView@@AEAAHXZ @ 0x1800359A8 (-_IsCollectionProvider@CDefView@@AEAAHXZ.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x180035A74 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z @ 0x180036068 (-_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z.c)
 *     ?_LoadPersistedHistory@CDefView@@AEAAJXZ @ 0x1800366C8 (-_LoadPersistedHistory@CDefView@@AEAAJXZ.c)
 *     ?IUnknown_BeginBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z @ 0x18003E238 (-IUnknown_BeginBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x180046DBC (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x18004A89C (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800816F8 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x180082394 (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ?GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B8AE0 (-GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_RegisterWindow@CDefView@@AEAAXXZ @ 0x1800B9478 (-_RegisterWindow@CDefView@@AEAAXXZ.c)
 *     ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800B9E98 (-_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z @ 0x1800BC0B4 (-_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z.c)
 *     ?GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z @ 0x1800C0D48 (-GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z.c)
 *     SHFusionCreateWindowEx @ 0x1800CAB90 (SHFusionCreateWindowEx.c)
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x1800CCC98 (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_AddCopyHook@CDefView@@AEAAXXZ @ 0x1801F3284 (-_AddCopyHook@CDefView@@AEAAXXZ.c)
 *     ViewModeFromSVID @ 0x18021C530 (ViewModeFromSVID.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::CreateViewWindow3(
        CDefView *this,
        struct IShellBrowser *a2,
        struct IShellView *a3,
        int a4,
        enum FOLDERFLAGS a5,
        enum FOLDERFLAGS a6,
        enum FOLDERVIEWMODE a7,
        const struct _GUID *a8,
        const struct tagRECT *a9,
        HWND *a10)
{
  char v10; // r12
  __int64 v14; // rcx
  HWND *v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // rcx
  enum FOLDERVIEWMODE v18; // ecx
  CDefView *v19; // rcx
  HINSTANCE v20; // rdi
  HWND v21; // r15
  LONG top; // r12d
  int v23; // esi
  LONG left; // r14d
  int v25; // ebx
  LONG WindowLongW; // eax
  __int64 v27; // rcx
  int (__fastcall ***v28)(_QWORD, GUID *, FOLDERVIEWMODE *); // rcx
  __int64 v29; // rcx
  int v30; // ebx
  int v31; // eax
  int v32; // eax
  char v33; // di
  unsigned int v34; // r8d
  __int64 v35; // rdx
  int v36; // ecx
  __int64 v37; // rcx
  const struct _GUID *v38; // rcx
  unsigned __int64 v39; // rbx
  __int64 v41; // rax
  enum FOLDERLOGICALVIEWMODE v42; // eax
  void (__fastcall *v43)(__int64, _QWORD, __int64); // r9
  __int64 v44; // r10
  int InitialCollection; // [rsp+60h] [rbp-59h]
  HCURSOR v47[2]; // [rsp+78h] [rbp-41h] BYREF
  FOLDERVIEWMODE v48[2]; // [rsp+88h] [rbp-31h] BYREF
  const struct tagRECT *v49; // [rsp+90h] [rbp-29h] BYREF
  int v50; // [rsp+98h] [rbp-21h] BYREF
  void *v51; // [rsp+A0h] [rbp-19h] BYREF
  void *ppvOut; // [rsp+A8h] [rbp-11h] BYREF

  v10 = a4;
  LODWORD(v51) = a4;
  v49 = a9;
  *a10 = 0LL;
  *((_DWORD *)this + 345) = GetCurrentThreadId();
  if ( *((_QWORD *)this + 79) || !a2 )
    return 2147549183LL;
  IUnknown_SetSite(*((IUnknown **)this + 105), (IUnknown *)this);
  IUnknown_SetSite(*((IUnknown **)this + 163), (IUnknown *)this);
  v50 = 0;
  v14 = *((_QWORD *)this + 105);
  if ( v14
    && (*(int (__fastcall **)(__int64, __int64, _QWORD, int *))(*(_QWORD *)v14 + 24LL))(v14, 100LL, 0LL, &v50) >= 0
    && v50 )
  {
    return 2147942405LL;
  }
  *((_QWORD *)this + 69) = a2;
  ((void (__fastcall *)(struct IShellBrowser *))a2->lpVtbl->AddRef)(a2);
  v15 = (HWND *)((char *)this + 624);
  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 69) + 24LL))(*((_QWORD *)this + 69), (char *)this + 624);
  v16 = *((_QWORD *)this + 105);
  if ( v16 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD, HWND))(*(_QWORD *)v16 + 24LL))(v16, 46LL, 0LL, *v15);
  InitialCollection = 0;
  CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v47, *((struct IUnknown **)this + 69));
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
  ppvOut = 0LL;
  *((_DWORD *)this + 355) = IUnknown_QueryService(
                              *((IUnknown **)this + 18),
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
  *((_DWORD *)this + 200) |= ((unsigned __int8)a6 & (unsigned __int8)a5 & 0x20) != 0 ? 0x10000000 : 0;
  if ( (v10 & 2) != 0 )
  {
    if ( !a8 )
      goto LABEL_11;
    v41 = *(_QWORD *)&a8->Data1 - VID_DefaultView;
    if ( *(_QWORD *)&a8->Data1 == (_QWORD)VID_DefaultView )
      v41 = *(_QWORD *)a8->Data4 - *((_QWORD *)&VID_DefaultView + 1);
    if ( v41 )
    {
      if ( (int)ViewModeFromSVID(a8, v48) >= 0 )
      {
        v18 = v48[0];
        goto LABEL_61;
      }
    }
    else
    {
LABEL_11:
      v18 = a7;
      if ( (unsigned int)(a7 - 1) <= 7 )
      {
LABEL_61:
        v42 = LogicalViewModeFromViewMode(v18);
        v43(v44, (unsigned int)v42, 0xFFFFFFFFLL);
      }
    }
  }
  CDefView::_InitFromPreviousView(this, a3);
  GetStackedKeyFromIDList(0LL, *((struct IShellFolder **)this + 67), (struct _tagpropertykey *)((char *)this + 936));
  *((_DWORD *)this + 340) = *((_QWORD *)this + 68) != 0LL;
  CDefView::_RegisterWindow(v19);
  v20 = g_hinst;
  v21 = *v15;
  top = a9->top;
  v23 = a9->bottom - top;
  left = a9->left;
  v25 = v49->right - a9->left;
  WindowLongW = GetWindowLongW(v21, -20);
  if ( SHFusionCreateWindowEx(
         WindowLongW & 0x400000,
         L"SHELLDLL_DefView",
         0LL,
         0x46010000u,
         left,
         top,
         v25,
         v23,
         v21,
         0LL,
         v20,
         this) )
  {
    *a10 = (HWND)*((_QWORD *)this + 79);
    v27 = *((_QWORD *)this + 105);
    if ( v27 )
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v27 + 24LL))(
        v27,
        15LL,
        *((_QWORD *)this + 79),
        0LL);
    v28 = (int (__fastcall ***)(_QWORD, GUID *, FOLDERVIEWMODE *))*((_QWORD *)this + 69);
    if ( v28 && (**v28)(v28, &GUID_2f7325e3_dd2c_4f75_b966_9bed1737491c, v48) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v48 + 24LL))(*(_QWORD *)v48, *((_QWORD *)this + 79));
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v48 + 16LL))(*(_QWORD *)v48);
    }
    v29 = *((_QWORD *)this + 105);
    v30 = -2147467263;
    if ( v29 )
      v31 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)v29 + 24LL))(
              v29,
              94LL,
              0LL,
              (char *)this + 416);
    else
      v31 = -2147467263;
    *((_DWORD *)this + 109) = v31 >= 0;
    CDefView::_ApplySettings(this, 0, 1);
    *((_DWORD *)this + 258) = 1;
    *((_DWORD *)this + 200) |= 0x4000u;
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, const struct tagRECT **))this + 69))(
           *((_QWORD *)this + 69),
           &GUID_c8ad25a1_3294_41ee_8165_71174bd01c57,
           &v49) >= 0 )
    {
      (*(void (__fastcall **)(const struct tagRECT *, CDefView *))(*(_QWORD *)&v49->left + 88LL))(v49, this);
      (*(void (__fastcall **)(const struct tagRECT *))(*(_QWORD *)&v49->left + 16LL))(v49);
    }
    if ( (int)CDefView::_LoadPersistedHistory((IUnknown *)this) < 0 && !*((_DWORD *)this + 355) )
      CDefView::_SelectFromPreviousView((void **)this, (IUnknown *)a3);
    if ( !(unsigned int)CDefView::_IsCollectionProvider(this) )
    {
      v32 = ~(unsigned __int8)((unsigned int)CDefView::_GetViewFlags((__int64)this) >> 5) & 0x40 | 0x10;
      v33 = (char)v51;
      v34 = v32 | 8;
      if ( ((unsigned __int8)v51 & 1) != 0 )
        v34 = v32;
      v35 = v34 | 1;
      if ( ((unsigned __int8)v51 & 8) != 0 )
        v35 = v34;
      InitialCollection = CDefView::_CreateInitialCollection(this, v35);
      if ( InitialCollection < 0 )
      {
        CDefView::_DestroyView(this, 1);
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, GUID *, char *))(**((_QWORD **)this + 67) + 64LL))(
          *((_QWORD *)this + 67),
          *((_QWORD *)this + 78),
          &GUID_00000122_0000_0000_c000_000000000046,
          (char *)this + 712);
        if ( (*((_DWORD *)this + 200) & 0x10000000) == 0 )
        {
          v51 = 0LL;
          if ( IUnknown_QueryService(
                 *((IUnknown **)this + 18),
                 (const GUID *const)&SID_SNoViewDropTarget,
                 &GUID_00000000_0000_0000_c000_000000000046,
                 &v51) < 0 )
          {
            if ( *((_QWORD *)this + 80) )
              v36 = RegisterDragDrop(
                      *((HWND *)this + 80),
                      (LPDROPTARGET)(((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64))) >= 0;
            else
              v36 = 0;
            *((_DWORD *)this + 200) &= ~0x200u;
            *((_DWORD *)this + 200) |= v36 << 9;
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v51);
        }
        PostMessageW(*((HWND *)this + 79), 0x4A5u, 0LL, 0LL);
        v37 = *((_QWORD *)this + 105);
        if ( v37 )
          v30 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v37 + 24LL))(v37, 20LL, 0LL);
        if ( v30 >= 0 )
          CDefView::_AddCopyHook(this);
        v38 = (const struct _GUID *)*((_QWORD *)this + 18);
        if ( v38 || (v38 = (const struct _GUID *)*((_QWORD *)this + 69)) != 0LL )
        {
          *((_QWORD *)this + 169) = v38;
          (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v38->Data1 + 8LL))(v38);
          v39 = (unsigned __int64)this + 200;
          if ( !*((_DWORD *)this + 229) )
            IUnknown_ProfferService(*((_QWORD *)this + 169), &IID_IFolderView, v39 & -(__int64)(this != 0LL));
          if ( !*((_DWORD *)this + 230) )
            IUnknown_ProfferService(*((_QWORD *)this + 169), &IID_INewMenuClient, v39 & -(__int64)(this != 0LL));
          if ( !*((_DWORD *)this + 231) )
            IUnknown_ProfferService(
              *((_QWORD *)this + 169),
              &GUID_831d1dff_7f57_4720_87e4_cb57d6214428,
              v39 & -(__int64)(this != 0LL));
        }
        if ( (*((_DWORD *)this + 200) & 0x10000000) == 0 && (v33 & 0x10) == 0 )
          GetUIThreadThumbnailCache(v38, (void **)this + 167);
      }
    }
  }
  else
  {
    InitialCollection = -2147467259;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  CAutoWaitCursor::~CAutoWaitCursor(v47);
  TrackOperation((IUnknown *)this, (__int64)L"CreateViewWindow", 0, 1u);
  return (unsigned int)InitialCollection;
}
