/*
 * XREFs of ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x180300210
 * Callers:
 *     ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x1802FDDE4 (-_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x18030054C (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001C068 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801121B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z @ 0x1802DC724 (--0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z.c)
 *     ??1SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DD490 (--1SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ @ 0x1802E2CD8 (-ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ.c)
 *     ?StartActivity@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802E632C (-StartActivity@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@AE.c)
 *     ?Stop@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x1802EB260 (-Stop@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@AEBUtagRECT@@@Z.c)
 *     ?_GetChromeOffsets@NotesManager@@CAJAEBUViewInfo@1@PEAUtagRECT@@@Z @ 0x1802FAB5C (-_GetChromeOffsets@NotesManager@@CAJAEBUViewInfo@1@PEAUtagRECT@@@Z.c)
 *     ?_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x180302D28 (-_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_SetViewSizeAndPosition(
        __int64 a1,
        const struct ViewInfo **a2,
        struct tagSIZE a3,
        struct tagPOINT a4)
{
  void *v5; // rbx
  int ChromeOffsets; // eax
  unsigned int LastError; // ebx
  int updated; // eax
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  const char *v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rdx
  struct tagSIZE v17; // [rsp+28h] [rbp-E0h] BYREF
  struct tagPOINT v18; // [rsp+30h] [rbp-D8h] BYREF
  HWND hWnd; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v20[2]; // [rsp+40h] [rbp-C8h] BYREF
  const struct ViewInfo *v21; // [rsp+50h] [rbp-B8h] BYREF
  struct tagRECT v22; // [rsp+60h] [rbp-A8h] BYREF
  tagRECT v23; // [rsp+70h] [rbp-98h] BYREF
  tagRECT Rect; // [rsp+80h] [rbp-88h] BYREF
  struct tagRECT v25; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v26[40]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v20[1] = -2LL;
  v17 = a3;
  v18 = a4;
  v5 = (void *)*((_QWORD *)*a2 + 3);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v26,
    (__int64)"SetViewSizeAndPositionInternal");
  v26[0] = &NotesManagerTraceLogging::SetViewSizeAndPositionInternal::`vftable';
  NotesManagerTraceLogging::SetViewSizeAndPositionInternal::StartActivity(
    (NotesManagerTraceLogging::SetViewSizeAndPositionInternal *)v26,
    v5,
    &v17,
    &v18);
  *(struct tagPOINT *)&v22.left = v18;
  v22.right = v18.x + v17.cx;
  v22.bottom = v18.y + v17.cy;
  ChromeOffsets = NotesManager::_GetChromeOffsets(*a2, &v25);
  LastError = ChromeOffsets;
  if ( ChromeOffsets >= 0 )
  {
    v22.top += v25.top;
    updated = NotesManager::_UpdateViewMinimumSize(*a2);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8F7,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)updated);
    v20[0] = 0LL;
    v9 = *((_QWORD *)*a2 + 4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 32LL))(v9, v20);
    LastError = v10;
    if ( v10 < 0 )
    {
      v11 = 2300LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v10);
LABEL_25:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
      goto LABEL_26;
    }
    v10 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v20[0] + 24LL))(v20[0], &hWnd);
    LastError = v10;
    if ( v10 < 0 )
    {
      v11 = 2303LL;
      goto LABEL_9;
    }
    if ( !GetClientRect(hWnd, &Rect) )
    {
      v13 = 2306LL;
LABEL_17:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v13,
                    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v12);
      goto LABEL_25;
    }
    if ( !GetWindowRect(hWnd, &v23) )
    {
      v13 = 2309LL;
      goto LABEL_17;
    }
    SetLastError(0);
    if ( !MapWindowPoints(0LL, hWnd, (LPPOINT)&v23, 2u) && GetLastError() )
    {
      v13 = 2315LL;
      goto LABEL_17;
    }
    v22.left += Rect.left - v23.left;
    v22.top += Rect.top - v23.top;
    v22.right += Rect.left - v23.left;
    v22.bottom += Rect.top - v23.top;
    NotesManager::MinNoteHeightHack::MinNoteHeightHack((NotesManager::MinNoteHeightHack *)&v21, *a2, &v25, v17.cy);
    v14 = (*(__int64 (__fastcall **)(_QWORD, struct tagRECT *))(**((_QWORD **)*a2 + 4) + 64LL))(
            *((_QWORD *)*a2 + 4),
            &v22);
    LastError = v14;
    if ( v14 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)*a2 + 4) + 96LL))(*((_QWORD *)*a2 + 4));
      LastError = v14;
      if ( v14 >= 0 )
      {
        *((struct tagPOINT *)*a2 + 6) = v18;
        *((struct tagSIZE *)*a2 + 5) = v17;
        NotesManagerTraceLogging::SetViewSizeAndPositionInternal::Stop(
          (NotesManagerTraceLogging::SetViewSizeAndPositionInternal *)v26,
          hWnd,
          &v22);
        LastError = 0;
        goto LABEL_24;
      }
      v15 = 2324LL;
    }
    else
    {
      v15 = 2323LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v14);
LABEL_24:
    NotesManager::MinNoteHeightHack::ResetIfNeeded(&v21);
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x8F3,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)ChromeOffsets);
LABEL_26:
  NotesManagerTraceLogging::SetViewSizeAndPositionInternal::~SetViewSizeAndPositionInternal((NotesManagerTraceLogging::SetViewSizeAndPositionInternal *)v26);
  return LastError;
}
