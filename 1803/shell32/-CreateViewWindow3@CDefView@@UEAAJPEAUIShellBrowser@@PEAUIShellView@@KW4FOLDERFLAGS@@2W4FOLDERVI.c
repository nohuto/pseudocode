/*
 * XREFs of ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18007B3B0
 * Callers:
 *     ?CreateViewWindow2@CDefView@@UEAAJPEAU_SV2CVW2_PARAMS@@@Z @ 0x18017B3B0 (-CreateViewWindow2@CDefView@@UEAAJPEAU_SV2CVW2_PARAMS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x18005A960 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     ?GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180062378 (-GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IUnknown_BeginBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z @ 0x1800688DC (-IUnknown_BeginBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z.c)
 *     ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x180078A3C (-_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x18007AEF0 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x18007B19C (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ?_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z @ 0x18007B2EC (-_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z.c)
 *     ?_LoadPersistedHistory@CDefView@@AEAAJXZ @ 0x18007BB24 (-_LoadPersistedHistory@CDefView@@AEAAJXZ.c)
 *     ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z @ 0x18007BBE0 (-_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z.c)
 *     ?_RegisterWindow@CDefView@@AEAAXXZ @ 0x18007BF10 (-_RegisterWindow@CDefView@@AEAAXXZ.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x18007D8C8 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180082FFC (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z @ 0x180083098 (-GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x18008CE70 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x18009A168 (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x18009A1A8 (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UITrackEvents@@@@YAXPEAPEAUITrackEvents@@@Z @ 0x18009F698 (--$SafeRelease@UITrackEvents@@@@YAXPEAPEAUITrackEvents@@@Z.c)
 *     SHFusionCreateWindowEx @ 0x1800A6FFC (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x1801816CC (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     ?_AddCopyHook@CDefView@@AEAAXXZ @ 0x180189350 (-_AddCopyHook@CDefView@@AEAAXXZ.c)
 *     ViewModeFromSVID @ 0x1801B00D4 (ViewModeFromSVID.c)
 */

__int64 __fastcall CDefView::CreateViewWindow3(
        CDefView *this,
        struct IShellBrowser *a2,
        IUnknown *a3,
        int a4,
        enum FOLDERFLAGS a5,
        enum FOLDERFLAGS a6,
        FOLDERVIEWMODE a7,
        const struct _GUID *a8,
        const struct tagRECT *a9,
        HWND *a10)
{
  CBaseShellFolderViewCB *v13; // rcx
  __int64 (__fastcall *v14)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rdx
  __int64 (__fastcall *v15)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  int v16; // eax
  HWND *v17; // r14
  CBaseShellFolderViewCB *v18; // rcx
  HWND v19; // r9
  __int64 (__fastcall *v20)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  IUnknown *v21; // rcx
  CBaseShellFolderViewCB *v22; // rcx
  __int64 (__fastcall *v23)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  char v24; // si
  CDefView *v25; // rcx
  LONG WindowLongW; // eax
  CBaseShellFolderViewCB *v27; // rcx
  unsigned __int64 v28; // r8
  __int64 (__fastcall *v29)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  int (__fastcall ***v30)(_QWORD, GUID *, __int64 *); // rcx
  CBaseShellFolderViewCB *v31; // rcx
  int v32; // ebx
  char *v33; // r9
  __int64 (__fastcall *v34)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  int v35; // eax
  int (__fastcall ***v36)(_QWORD, GUID *, __int64 *); // rcx
  char v37; // al
  char v38; // r8
  char v39; // dl
  IUnknown *v40; // rcx
  int v41; // ecx
  CBaseShellFolderViewCB *v42; // rcx
  __int64 (__fastcall *v43)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  int v44; // eax
  const struct _GUID *v45; // rcx
  unsigned __int64 v46; // rbx
  __int64 v48; // rax
  enum FOLDERVIEWMODE v49; // ecx
  enum FOLDERLOGICALVIEWMODE v50; // eax
  __int64 v51; // r8
  __int64 v52; // r9
  int InitialCollection; // [rsp+60h] [rbp-49h]
  _BYTE v54[16]; // [rsp+68h] [rbp-41h] BYREF
  __int64 v55; // [rsp+78h] [rbp-31h] BYREF
  __int64 v56; // [rsp+80h] [rbp-29h] BYREF
  __int64 v57; // [rsp+88h] [rbp-21h] BYREF
  void *v58; // [rsp+90h] [rbp-19h] BYREF
  void *ppvOut; // [rsp+98h] [rbp-11h] BYREF

  LODWORD(v55) = a4;
  *a10 = 0LL;
  *((_DWORD *)this + 345) = GetCurrentThreadId();
  if ( *((_QWORD *)this + 79) || !a2 )
    return 2147549183LL;
  IUnknown_SetSite(*((IUnknown **)this + 105), (IUnknown *)this);
  IUnknown_SetSite(*((IUnknown **)this + 163), (IUnknown *)this);
  v13 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
  v14 = CBaseShellFolderViewCB::MessageSFVCB;
  LODWORD(v57) = 0;
  if ( v13 )
  {
    v15 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v13 + 24LL);
    v16 = v15 == CBaseShellFolderViewCB::MessageSFVCB
        ? CBaseShellFolderViewCB::MessageSFVCB(v13, 0x64u, 0LL, (__int64)&v57)
        : v15(v13, 100u, 0LL, (__int64)&v57);
    if ( v16 >= 0 && (_DWORD)v57 )
      return 2147942405LL;
  }
  *((_QWORD *)this + 69) = a2;
  ((void (__fastcall *)(struct IShellBrowser *, __int64 (__fastcall *)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64)))a2->lpVtbl->AddRef)(
    a2,
    v14);
  v17 = (HWND *)((char *)this + 624);
  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 69) + 24LL))(*((_QWORD *)this + 69), (char *)this + 624);
  v18 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
  if ( v18 )
  {
    v19 = *v17;
    v20 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v18 + 24LL);
    if ( v20 == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v18, 0x2Eu, 0LL, (__int64)v19);
    else
      v20(v18, 46u, 0LL, (__int64)v19);
  }
  InitialCollection = 0;
  CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v54, *((struct IUnknown **)this + 69));
  SafeRelease<ITrackEvents>((char *)this + 1288);
  IUnknown_QueryService(
    *((IUnknown **)this + 69),
    &IID_ITrackEvents,
    &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
    (void **)this + 161);
  TrackOperation(this, L"CreateViewWindow", 0LL, 0LL);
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
  v21 = (IUnknown *)*((_QWORD *)this + 18);
  ppvOut = 0LL;
  *((_DWORD *)this + 355) = IUnknown_QueryService(
                              v21,
                              (const GUID *const)&SID_TouchViewController,
                              &GUID_00000000_0000_0000_c000_000000000046,
                              &ppvOut) == 0;
  *((_DWORD *)this + 342) |= a5;
  CDefView::_ApplySettings(this, 0, 0);
  v22 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
  if ( v22 )
  {
    v23 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v22 + 24LL);
    if ( v23 == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v22, 0x63u, 0LL, (__int64)a3);
    else
      v23(v22, 99u, 0LL, (__int64)a3);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 163) + 72LL))(
    *((_QWORD *)this + 163),
    (unsigned int)a5,
    (unsigned int)a6);
  *((_DWORD *)this + 200) &= ~0x10000000u;
  v24 = v55;
  *((_DWORD *)this + 200) |= ((unsigned __int8)a6 & (unsigned __int8)a5 & 0x20) != 0 ? 0x10000000 : 0;
  if ( (v24 & 2) != 0 )
  {
    if ( !a8 )
      goto LABEL_73;
    v48 = *(_QWORD *)&a8->Data1 - VID_DefaultView;
    if ( *(_QWORD *)&a8->Data1 == (_QWORD)VID_DefaultView )
      v48 = *(_QWORD *)a8->Data4 - *((_QWORD *)&VID_DefaultView + 1);
    if ( v48 )
    {
      if ( (int)ViewModeFromSVID(a8, &v55) < 0 )
        goto LABEL_14;
      v49 = (int)v55;
    }
    else
    {
LABEL_73:
      v49 = a7;
      if ( (unsigned int)(a7 - 1) > 7 )
        goto LABEL_14;
    }
    v50 = LogicalViewModeFromViewMode(v49);
    (*(void (__fastcall **)(__int64, _QWORD, __int64))(v51 + 56))(v52, (unsigned int)v50, 0xFFFFFFFFLL);
  }
LABEL_14:
  CDefView::_InitFromPreviousView(this, a3);
  GetStackedKeyFromIDList(0LL, *((struct IShellFolder **)this + 67), (struct _tagpropertykey *)((char *)this + 936));
  *((_DWORD *)this + 340) = *((_QWORD *)this + 68) != 0LL;
  CDefView::_RegisterWindow(v25);
  WindowLongW = GetWindowLongW(*v17, -20);
  if ( SHFusionCreateWindowEx(
         (WindowLongW & 0x400000) != 0 ? 0x400000 : 0,
         L"SHELLDLL_DefView",
         0LL,
         0x46010000u,
         a9->left,
         a9->top,
         a9->right - a9->left,
         a9->bottom - a9->top,
         *v17,
         0LL,
         g_hinst,
         this) )
  {
    *a10 = (HWND)*((_QWORD *)this + 79);
    v27 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
    if ( v27 )
    {
      v28 = *((_QWORD *)this + 79);
      v29 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v27 + 24LL);
      if ( v29 == CBaseShellFolderViewCB::MessageSFVCB )
        CBaseShellFolderViewCB::MessageSFVCB(v27, 0xFu, v28, 0LL);
      else
        v29(v27, 15u, v28, 0LL);
    }
    v30 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 69);
    if ( v30 && (**v30)(v30, &GUID_2f7325e3_dd2c_4f75_b966_9bed1737491c, &v55) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v55 + 24LL))(v55, *((_QWORD *)this + 79));
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
    }
    v31 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
    v32 = -2147467263;
    if ( v31 )
    {
      v33 = (char *)this + 416;
      v34 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v31 + 24LL);
      if ( v34 == CBaseShellFolderViewCB::MessageSFVCB )
        v35 = CBaseShellFolderViewCB::MessageSFVCB(v31, 0x5Eu, 0LL, (__int64)v33);
      else
        v35 = v34(v31, 94u, 0LL, (__int64)v33);
    }
    else
    {
      v35 = -2147467263;
    }
    *((_DWORD *)this + 109) = v35 >= 0;
    CDefView::_ApplySettings(this, 0, 1);
    v36 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 69);
    *((_DWORD *)this + 200) |= 0x4000u;
    *((_DWORD *)this + 258) = 1;
    if ( (**v36)(v36, &GUID_c8ad25a1_3294_41ee_8165_71174bd01c57, &v56) >= 0 )
    {
      (*(void (__fastcall **)(__int64, CDefView *))(*(_QWORD *)v56 + 88LL))(v56, this);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
    }
    if ( (int)CDefView::_LoadPersistedHistory((IUnknown *)this) < 0 && !*((_DWORD *)this + 355) )
      CDefView::_SelectFromPreviousView(this, a3);
    if ( (CDefView::_GetViewFlags(this) & 0x1000) == 0 )
    {
      v37 = ~(unsigned __int8)((unsigned int)CDefView::_GetViewFlags(this) >> 5) & 0x40 | 0x10;
      v38 = v37 | 8;
      if ( (v24 & 1) != 0 )
        v38 = v37;
      v39 = v38 | 1;
      if ( (v24 & 8) != 0 )
        v39 = v38;
      InitialCollection = CDefView::_CreateInitialCollection((__int64)this, v39);
      if ( InitialCollection < 0 )
      {
        CDefView::_DestroyView(this, 1);
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, HWND, GUID *, char *))(**((_QWORD **)this + 67) + 64LL))(
          *((_QWORD *)this + 67),
          *v17,
          &GUID_00000122_0000_0000_c000_000000000046,
          (char *)this + 712);
        if ( (*((_DWORD *)this + 200) & 0x10000000) == 0 )
        {
          v40 = (IUnknown *)*((_QWORD *)this + 18);
          v58 = 0LL;
          if ( IUnknown_QueryService(
                 v40,
                 (const GUID *const)&SID_SNoViewDropTarget,
                 &GUID_00000000_0000_0000_c000_000000000046,
                 &v58) < 0 )
          {
            if ( *((_QWORD *)this + 80) )
              v41 = RegisterDragDrop(
                      *((HWND *)this + 80),
                      (LPDROPTARGET)(((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64))) >= 0;
            else
              v41 = 0;
            *((_DWORD *)this + 200) &= ~0x200u;
            *((_DWORD *)this + 200) |= v41 << 9;
          }
          ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((CSparseCallback **)&v58);
        }
        PostMessageW(*((HWND *)this + 79), 0x4A5u, 0LL, 0LL);
        v42 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
        if ( v42 )
        {
          v43 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v42 + 24LL);
          if ( v43 == CBaseShellFolderViewCB::MessageSFVCB )
            v44 = CBaseShellFolderViewCB::MessageSFVCB(v42, 0x14u, 0LL, 0LL);
          else
            v44 = ((__int64 (__fastcall *)(CBaseShellFolderViewCB *, __int64, _QWORD))v43)(v42, 20LL, 0LL);
          v32 = v44;
        }
        if ( v32 >= 0 )
          CDefView::_AddCopyHook(this);
        v45 = (const struct _GUID *)*((_QWORD *)this + 18);
        if ( v45 || (v45 = (const struct _GUID *)*((_QWORD *)this + 69)) != 0LL )
        {
          *((_QWORD *)this + 169) = v45;
          (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v45->Data1 + 8LL))(v45);
          v46 = (unsigned __int64)this + 200;
          if ( !*((_DWORD *)this + 229) )
            IUnknown_ProfferService(*((_QWORD *)this + 169), &IID_IFolderView, v46 & -(__int64)(this != 0LL));
          if ( !*((_DWORD *)this + 230) )
            IUnknown_ProfferService(*((_QWORD *)this + 169), &IID_INewMenuClient, v46 & -(__int64)(this != 0LL));
          if ( !*((_DWORD *)this + 231) )
            IUnknown_ProfferService(
              *((_QWORD *)this + 169),
              &GUID_831d1dff_7f57_4720_87e4_cb57d6214428,
              v46 & -(__int64)(this != 0LL));
        }
        if ( (*((_DWORD *)this + 200) & 0x10000000) == 0 && (v24 & 0x10) == 0 )
          GetUIThreadThumbnailCache(v45, (void **)this + 167);
      }
    }
  }
  else
  {
    InitialCollection = -2147467259;
  }
  ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((CSparseCallback **)&ppvOut);
  CAutoWaitCursor::~CAutoWaitCursor((CAutoWaitCursor *)v54);
  TrackOperation(this, L"CreateViewWindow", 0LL, 1LL);
  return (unsigned int)InitialCollection;
}
