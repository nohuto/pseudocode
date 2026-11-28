/*
 * XREFs of ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x18027980C
 * Callers:
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x180276004 (-_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x180279D38 (-_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000C678 (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180112F80 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802568CC (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ??1ShowAsStandaloneInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x180257E58 (--1ShowAsStandaloneInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::GetScreenCenterLocationForNote @ 0x18025A9D0 (_anonymous_namespace_--GetScreenCenterLocationForNote.c)
 *     _anonymous_namespace_::IsWindowRightToLeft @ 0x18025B874 (_anonymous_namespace_--IsWindowRightToLeft.c)
 *     ?StartActivity@ShowAsStandaloneInternal@NotesManagerTraceLogging@@QEAAXPEAXI_N1@Z @ 0x180260E14 (-StartActivity@ShowAsStandaloneInternal@NotesManagerTraceLogging@@QEAAXPEAXI_N1@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180261CA8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x180271588 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1802747C8 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x180274950 (-_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z.c)
 *     ?_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z @ 0x180274DB4 (-_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z.c)
 *     ?_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z @ 0x18027858C (-_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x1802792B0 (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x18027934C (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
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
  const char *v34; // r9
  int v35; // eax
  bool v37; // [rsp+30h] [rbp-D0h] BYREF
  struct tagPOINT v38[2]; // [rsp+40h] [rbp-C0h]
  __int64 v39[2]; // [rsp+50h] [rbp-B0h] BYREF
  struct tagRECT v40; // [rsp+60h] [rbp-A0h] BYREF
  POINT pt; // [rsp+70h] [rbp-90h] BYREF
  struct tagSIZE v42; // [rsp+78h] [rbp-88h] BYREF
  struct tagPOINT v43; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v44; // [rsp+88h] [rbp-78h]
  struct tagSIZE v45; // [rsp+90h] [rbp-70h] BYREF
  struct tagPOINT v46; // [rsp+98h] [rbp-68h] BYREF
  struct tagPOINT v47; // [rsp+A0h] [rbp-60h] BYREF
  HWND hWnd[3]; // [rsp+A8h] [rbp-58h] BYREF
  struct tagRECT v49; // [rsp+C0h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v51[40]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  hWnd[1] = (HWND)-2LL;
  v44 = a3;
  v6 = a2;
  v38[0] = (struct tagPOINT)a2;
  v8 = (void *)*((_QWORD *)a2 + 3);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v51,
    (__int64)"ShowAsStandaloneInternal");
  v51[0] = &NotesManagerTraceLogging::ShowAsStandaloneInternal::`vftable';
  NotesManagerTraceLogging::ShowAsStandaloneInternal::StartActivity(
    (NotesManagerTraceLogging::ShowAsStandaloneInternal *)v51,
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
    v15 = 4912LL;
    goto LABEL_50;
  }
  v11 = a3 != 0;
  pt = 0LL;
  v42 = 0LL;
  ViewSizeAndPosition = NotesManager::_GetViewSizeAndPosition((RTL_SRWLOCK *)this, v10, &v42, &pt);
  LastError = ViewSizeAndPosition;
  if ( ViewSizeAndPosition < 0 )
  {
    v14 = (unsigned int)ViewSizeAndPosition;
    v15 = 4919LL;
LABEL_50:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v14);
    goto LABEL_51;
  }
  v16 = pt;
  v43 = 0LL;
  v45 = 0LL;
  if ( v44 )
  {
    v17 = NotesManager::_GetViewSizeAndPosition((RTL_SRWLOCK *)this, v44, &v45, &v43);
    v18 = v17;
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4927LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v17);
    v19 = v18 == 0;
    v6 = (struct ViewInfo *)v38[0];
    if ( v19 )
      v16 = v43;
    else
      v11 = 0;
  }
  if ( *((_BYTE *)this + 256) && (unsigned int)NotesManager::_GetViewCount((RTL_SRWLOCK *)this) == 2 )
  {
    v20 = MonitorFromWindow(*((HWND *)this + 25), 2u);
    if ( !v20 )
    {
      v22 = 4945LL;
LABEL_17:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v22,
                    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v21);
      goto LABEL_51;
    }
  }
  else
  {
    v20 = MonitorFromPoint(v16, 1u);
    if ( !v20 )
    {
      v22 = 4950LL;
      goto LABEL_17;
    }
  }
  mi.cbSize = 40;
  memset_0(&mi.rcMonitor, 0, 0x24uLL);
  if ( !GetMonitorInfoW(v20, &mi) )
  {
    LastError = -2147418113;
    v14 = 2147549183LL;
    v15 = 4953LL;
    goto LABEL_50;
  }
  v47 = 0LL;
  v46 = 0LL;
  v23 = *((_QWORD *)v6 + 3);
  if ( v11 )
  {
    v37 = 0;
    IsWindowRightToLeft = anonymous_namespace_::IsWindowRightToLeft(v23, &v37);
    if ( IsWindowRightToLeft < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4968LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)IsWindowRightToLeft);
    v40.left = pt.x;
    v40.top = pt.y;
    v40.right = pt.x + v42.cx;
    v40.bottom = pt.y + v42.cy;
    v38[0] = v43;
    v38[1].x = v43.x + v45.cx;
    v38[1].y = v43.y + v45.cy;
    v49 = *(struct tagRECT *)&v38[0].x;
    WindowShowSizeAndPosition = NotesManager::_GetWindowShowSizeAndPosition(this, v6, &mi.rcMonitor, &v49, &v40, v37);
    LastError = WindowShowSizeAndPosition;
    if ( WindowShowSizeAndPosition < 0 )
    {
      v14 = (unsigned int)WindowShowSizeAndPosition;
      v15 = 4974LL;
      goto LABEL_50;
    }
    v38[0].x = v40.right - v40.left;
    v38[0].y = v40.bottom - v40.top;
    v25 = (struct tagSIZE)v38[0];
    v46 = v38[0];
    v38[0] = *(struct tagPOINT *)&v40.left;
    v24 = *(struct tagPOINT *)&v40.left;
    v47 = *(struct tagPOINT *)&v40.left;
  }
  else
  {
    anonymous_namespace_::GetScreenCenterLocationForNote(v23, &mi, (int *)&v42, (__int64)&v46, (__int64)&v47);
    v24 = v47;
    v25 = (struct tagSIZE)v46;
  }
  v28 = NotesManager::_SetViewSizeAndPosition((RTL_SRWLOCK *)this, v10, v25, v24);
  LastError = v28;
  if ( v28 < 0 )
  {
    v14 = (unsigned int)v28;
    v15 = 4980LL;
    goto LABEL_50;
  }
  v29 = (HWND)anonymous_namespace_::WindowFromViewWrapper(*((int (__fastcall ****)(_QWORD, GUID *, __int64 *))v6 + 3));
  if ( !v29 )
  {
    LastError = -2147023728;
    v14 = 2147943568LL;
    v15 = 4984LL;
    goto LABEL_50;
  }
  v30 = NotesManager::_SendPositionChangingInfo(this, v29, v10);
  LastError = v30;
  if ( v30 < 0 )
  {
    v14 = (unsigned int)v30;
    v15 = 4985LL;
    goto LABEL_50;
  }
  if ( *(_BYTE *)a4 || !*((_BYTE *)a4 + 1) )
  {
    if ( *((_BYTE *)a4 + 1) )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 77);
      Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=((__int64 *)this + 78, (__int64 *)v6 + 3);
      if ( this != (NotesManager *)-616LL )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 77);
    }
    v39[0] = 0LL;
    v31 = *((_QWORD *)v6 + 4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v39);
    v32 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v31 + 32LL))(v31, v39);
    LastError = v32;
    if ( v32 < 0 )
    {
      v33 = 4997LL;
LABEL_42:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v33,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v39);
      goto LABEL_51;
    }
    v32 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v39[0] + 24LL))(v39[0], hWnd);
    LastError = v32;
    if ( v32 < 0 )
    {
      v33 = 5000LL;
      goto LABEL_42;
    }
    _InterlockedExchange((volatile __int32 *)v6 + 4, 1);
    if ( !SetForegroundWindow(hWnd[0]) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x138B,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v39);
  }
  v35 = NotesManager::_SetWindowVisibility(this, v6, 1, a4, 0);
  LastError = v35;
  if ( v35 < 0 )
  {
    v14 = (unsigned int)v35;
    v15 = 5006LL;
    goto LABEL_50;
  }
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v51);
  LastError = 0;
LABEL_51:
  NotesManagerTraceLogging::ShowAsStandaloneInternal::~ShowAsStandaloneInternal((NotesManagerTraceLogging::ShowAsStandaloneInternal *)v51);
  return LastError;
}
