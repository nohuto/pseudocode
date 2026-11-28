/*
 * XREFs of ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x1802E142C
 * Callers:
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1802DDD84 (-_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x1802E1960 (-_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x18000D700 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18001EB30 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001EF20 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18002C488 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??1ShowAsStandaloneInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C0840 (--1ShowAsStandaloneInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::GetScreenCenterLocationForNote @ 0x1802C2FB8 (_anonymous_namespace_--GetScreenCenterLocationForNote.c)
 *     _anonymous_namespace_::IsWindowRightToLeft @ 0x1802C3DE4 (_anonymous_namespace_--IsWindowRightToLeft.c)
 *     ?StartActivity@ShowAsStandaloneInternal@NotesManagerTraceLogging@@QEAAXPEAXI_N1@Z @ 0x1802C9238 (-StartActivity@ShowAsStandaloneInternal@NotesManagerTraceLogging@@QEAAXPEAXI_N1@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802D91A4 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802DC598 (-_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z.c)
 *     ?_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z @ 0x1802DCA40 (-_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z.c)
 *     ?_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z @ 0x1802E00F0 (-_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x1802E0EC4 (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x1802E0F60 (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_ShowAsStandalone(
        NotesManager *this,
        struct ViewInfo *a2,
        unsigned int a3,
        const struct NotesManager::NoteShowPreferences *a4)
{
  struct ViewInfo *v6; // r12
  void *v8; // rbx
  __int64 v9; // rax
  int v10; // r14d
  bool v11; // r15
  int ViewSizeAndPosition; // eax
  unsigned int LastError; // ebx
  __int64 v14; // r9
  __int64 v15; // rdx
  POINT v16; // rbx
  int v17; // eax
  int v18; // r12d
  bool v19; // zf
  HMONITOR v20; // rbx
  const char *v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rcx
  struct tagPOINT v24; // r9
  struct tagSIZE v25; // r8
  int IsWindowRightToLeft; // eax
  int WindowShowSizeAndPosition; // eax
  int v28; // eax
  HWND v29; // rax
  int v30; // eax
  __int64 v31; // rbx
  int v32; // eax
  __int64 v33; // rdx
  int v34; // eax
  bool v36; // [rsp+30h] [rbp-D0h] BYREF
  struct tagPOINT v37[2]; // [rsp+40h] [rbp-C0h]
  __int64 v38[2]; // [rsp+50h] [rbp-B0h] BYREF
  struct tagRECT v39; // [rsp+60h] [rbp-A0h] BYREF
  POINT pt; // [rsp+70h] [rbp-90h] BYREF
  struct tagSIZE v41; // [rsp+78h] [rbp-88h] BYREF
  struct tagPOINT v42; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v43; // [rsp+88h] [rbp-78h]
  struct tagSIZE v44; // [rsp+90h] [rbp-70h] BYREF
  struct tagPOINT v45; // [rsp+98h] [rbp-68h] BYREF
  struct tagPOINT v46; // [rsp+A0h] [rbp-60h] BYREF
  HWND hWnd[3]; // [rsp+A8h] [rbp-58h] BYREF
  struct tagRECT v48; // [rsp+C0h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v50[40]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  hWnd[1] = (HWND)-2LL;
  v43 = a3;
  v6 = a2;
  v37[0] = (struct tagPOINT)a2;
  v8 = (void *)*((_QWORD *)a2 + 3);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v50,
    (__int64)"ShowAsStandaloneInternal");
  v50[0] = &NotesManagerTraceLogging::ShowAsStandaloneInternal::`vftable';
  NotesManagerTraceLogging::ShowAsStandaloneInternal::StartActivity(
    (NotesManagerTraceLogging::ShowAsStandaloneInternal *)v50,
    v8,
    a3,
    *(_BYTE *)a4,
    *((_BYTE *)a4 + 1));
  _InterlockedExchange((volatile __int32 *)v6 + 3, *((_BYTE *)a4 + 1) == 0);
  v9 = anonymous_namespace_::WindowFromViewWrapper(*((int (__fastcall ****)(_QWORD, GUID *, __int64 *))v6 + 3));
  if ( !v9 || (v10 = ~(_DWORD)v9, (_DWORD)v9 == -1) )
  {
    LastError = -2147418113;
    v14 = 2147549183LL;
    v15 = 4926LL;
    goto LABEL_48;
  }
  v11 = a3 != 0;
  pt = 0LL;
  v41 = 0LL;
  ViewSizeAndPosition = NotesManager::_GetViewSizeAndPosition((RTL_SRWLOCK *)this, v10, &v41, &pt);
  LastError = ViewSizeAndPosition;
  if ( ViewSizeAndPosition < 0 )
  {
    v14 = (unsigned int)ViewSizeAndPosition;
    v15 = 4933LL;
LABEL_48:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v14);
    goto LABEL_49;
  }
  v16 = pt;
  v42 = 0LL;
  v44 = 0LL;
  if ( v43 )
  {
    v17 = NotesManager::_GetViewSizeAndPosition((RTL_SRWLOCK *)this, v43, &v44, &v42);
    v18 = v17;
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x134D,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v17);
    v19 = v18 == 0;
    v6 = (struct ViewInfo *)v37[0];
    if ( v19 )
      v16 = v42;
    else
      v11 = 0;
  }
  if ( *((_BYTE *)this + 248) && (unsigned int)NotesManager::_GetViewCount((RTL_SRWLOCK *)this) == 2 )
  {
    v20 = MonitorFromWindow(*((HWND *)this + 24), 2u);
    if ( !v20 )
    {
      v22 = 4959LL;
LABEL_17:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v22,
                    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v21);
      goto LABEL_49;
    }
  }
  else
  {
    v20 = MonitorFromPoint(v16, 1u);
    if ( !v20 )
    {
      v22 = 4964LL;
      goto LABEL_17;
    }
  }
  mi.cbSize = 40;
  memset_0(&mi.rcMonitor, 0, 0x24uLL);
  if ( !GetMonitorInfoW(v20, &mi) )
  {
    LastError = -2147418113;
    v14 = 2147549183LL;
    v15 = 4967LL;
    goto LABEL_48;
  }
  v46 = 0LL;
  v45 = 0LL;
  v23 = *((_QWORD *)v6 + 3);
  if ( v11 )
  {
    v36 = 0;
    IsWindowRightToLeft = anonymous_namespace_::IsWindowRightToLeft(v23, &v36);
    if ( IsWindowRightToLeft < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1376,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)IsWindowRightToLeft);
    v39.left = pt.x;
    v39.top = pt.y;
    v39.right = pt.x + v41.cx;
    v39.bottom = pt.y + v41.cy;
    v37[0] = v42;
    v37[1].x = v42.x + v44.cx;
    v37[1].y = v42.y + v44.cy;
    v48 = *(struct tagRECT *)&v37[0].x;
    WindowShowSizeAndPosition = NotesManager::_GetWindowShowSizeAndPosition(this, v6, &mi.rcMonitor, &v48, &v39, v36);
    LastError = WindowShowSizeAndPosition;
    if ( WindowShowSizeAndPosition < 0 )
    {
      v14 = (unsigned int)WindowShowSizeAndPosition;
      v15 = 4988LL;
      goto LABEL_48;
    }
    v37[0].x = v39.right - v39.left;
    v37[0].y = v39.bottom - v39.top;
    v25 = (struct tagSIZE)v37[0];
    v45 = v37[0];
    v37[0] = *(struct tagPOINT *)&v39.left;
    v24 = *(struct tagPOINT *)&v39.left;
    v46 = *(struct tagPOINT *)&v39.left;
  }
  else
  {
    anonymous_namespace_::GetScreenCenterLocationForNote(v23, &mi, (int *)&v41, (__int64)&v45, (__int64)&v46);
    v24 = v46;
    v25 = (struct tagSIZE)v45;
  }
  v28 = NotesManager::_SetViewSizeAndPosition((RTL_SRWLOCK *)this, v10, v25, v24);
  LastError = v28;
  if ( v28 < 0 )
  {
    v14 = (unsigned int)v28;
    v15 = 4994LL;
    goto LABEL_48;
  }
  v29 = (HWND)anonymous_namespace_::WindowFromViewWrapper(*((int (__fastcall ****)(_QWORD, GUID *, __int64 *))v6 + 3));
  if ( !v29 )
  {
    LastError = -2147023728;
    v14 = 2147943568LL;
    v15 = 4998LL;
    goto LABEL_48;
  }
  v30 = NotesManager::_SendPositionChangingInfo(this, v29, v10);
  LastError = v30;
  if ( v30 < 0 )
  {
    v14 = (unsigned int)v30;
    v15 = 4999LL;
    goto LABEL_48;
  }
  if ( *(_BYTE *)a4 || !*((_BYTE *)a4 + 1) )
  {
    if ( *((_BYTE *)a4 + 1) )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 76);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
        (__int64 *)this + 77,
        (__int64 *)v6 + 3);
      if ( this != (NotesManager *)-608LL )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 76);
    }
    v38[0] = 0LL;
    v31 = *((_QWORD *)v6 + 4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v38);
    v32 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v31 + 32LL))(v31, v38);
    LastError = v32;
    if ( v32 < 0 )
    {
      v33 = 5011LL;
LABEL_42:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v33,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v38);
      goto LABEL_49;
    }
    v32 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v38[0] + 24LL))(v38[0], hWnd);
    LastError = v32;
    if ( v32 < 0 )
    {
      v33 = 5014LL;
      goto LABEL_42;
    }
    _InterlockedExchange((volatile __int32 *)v6 + 4, 1);
    SetForegroundWindow(hWnd[0]);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v38);
  }
  v34 = NotesManager::_SetWindowVisibility(this, v6, 1, a4, 0);
  LastError = v34;
  if ( v34 < 0 )
  {
    v14 = (unsigned int)v34;
    v15 = 5020LL;
    goto LABEL_48;
  }
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v50);
  LastError = 0;
LABEL_49:
  NotesManagerTraceLogging::ShowAsStandaloneInternal::~ShowAsStandaloneInternal((NotesManagerTraceLogging::ShowAsStandaloneInternal *)v50);
  return LastError;
}
