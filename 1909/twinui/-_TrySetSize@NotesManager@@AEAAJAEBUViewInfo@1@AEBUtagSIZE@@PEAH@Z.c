/*
 * XREFs of ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x1803027B0
 * Callers:
 *     ?TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z @ 0x1802F8250 (-TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z.c)
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1802FD268 (-_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001C068 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z @ 0x1802DC724 (--0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z.c)
 *     ??1TrySetSizeInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DD724 (--1TrySetSizeInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::GetNoteMinSize @ 0x1802DFF5C (_anonymous_namespace_--GetNoteMinSize.c)
 *     _anonymous_namespace_::IsWindowRightToLeft @ 0x1802E103C (_anonymous_namespace_--IsWindowRightToLeft.c)
 *     ?ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ @ 0x1802E2CD8 (-ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ.c)
 *     ?StartActivity@TrySetSizeInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@@Z @ 0x1802E7398 (-StartActivity@TrySetSizeInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@@Z.c)
 *     ?Stop@TrySetSizeInternal@NotesManagerTraceLogging@@QEAAXPEAXPEAUHWND__@@H@Z @ 0x1802EC8CC (-Stop@TrySetSizeInternal@NotesManagerTraceLogging@@QEAAXPEAXPEAUHWND__@@H@Z.c)
 *     ?_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x180302D28 (-_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_TrySetSize(
        NotesManager *this,
        const struct ViewInfo *a2,
        const struct tagSIZE *a3,
        int *a4)
{
  void *v7; // rbx
  int updated; // eax
  unsigned __int64 NoteMinSize; // rax
  LONG cx; // r15d
  unsigned __int64 v11; // rbx
  __int64 v12; // rdi
  HRESULT WindowAttribute; // eax
  unsigned int v14; // edi
  __int64 v15; // rdx
  __int64 v16; // r9
  int IsWindowRightToLeft; // eax
  int v18; // edi
  LONG v19; // eax
  int v20; // ecx
  int v21; // eax
  __int64 v22; // rdx
  int v24; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v25; // [rsp+28h] [rbp-D8h] BYREF
  HWND hWnd; // [rsp+30h] [rbp-D0h] BYREF
  const struct ViewInfo *v27[3]; // [rsp+38h] [rbp-C8h] BYREF
  LONG v28; // [rsp+50h] [rbp-B0h] BYREF
  int v29; // [rsp+54h] [rbp-ACh]
  LONG v30; // [rsp+58h] [rbp-A8h]
  int v31; // [rsp+5Ch] [rbp-A4h]
  LONG pvAttribute; // [rsp+60h] [rbp-A0h] BYREF
  int v33; // [rsp+64h] [rbp-9Ch]
  struct tagRECT v34; // [rsp+70h] [rbp-90h] BYREF
  tagRECT Rect; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v36[40]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v27[2] = (const struct ViewInfo *)-2LL;
  v7 = (void *)*((_QWORD *)a2 + 3);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v36,
    (__int64)"TrySetSizeInternal");
  v36[0] = &NotesManagerTraceLogging::TrySetSizeInternal::`vftable';
  NotesManagerTraceLogging::TrySetSizeInternal::StartActivity(
    (NotesManagerTraceLogging::TrySetSizeInternal *)v36,
    v7,
    a3);
  if ( a4 )
    *a4 = 0;
  updated = NotesManager::_UpdateViewMinimumSize(a2);
  if ( updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x152E,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)updated);
  NoteMinSize = anonymous_namespace_::GetNoteMinSize(*((_QWORD *)a2 + 3));
  cx = NoteMinSize;
  if ( a3->cx > (int)NoteMinSize )
    cx = a3->cx;
  v11 = HIDWORD(NoteMinSize);
  if ( a3->cy > SHIDWORD(NoteMinSize) )
    LODWORD(v11) = a3->cy;
  v25 = 0LL;
  v12 = *((_QWORD *)a2 + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  WindowAttribute = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 32LL))(v12, &v25);
  v14 = WindowAttribute;
  if ( WindowAttribute < 0 )
  {
    v15 = 5431LL;
LABEL_27:
    v16 = (unsigned int)WindowAttribute;
    goto LABEL_28;
  }
  WindowAttribute = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v25 + 24LL))(v25, &hWnd);
  v14 = WindowAttribute;
  if ( WindowAttribute < 0 )
  {
    v15 = 5434LL;
    goto LABEL_27;
  }
  if ( GetWindowRect(hWnd, &Rect) )
  {
    WindowAttribute = (*(__int64 (__fastcall **)(_QWORD, LONG *))(**((_QWORD **)a2 + 4) + 56LL))(
                        *((_QWORD *)a2 + 4),
                        &v28);
    v14 = WindowAttribute;
    if ( WindowAttribute < 0 )
    {
      v15 = 5440LL;
      goto LABEL_27;
    }
    WindowAttribute = DwmGetWindowAttribute(hWnd, 9u, &pvAttribute, 0x10u);
    v14 = WindowAttribute;
    if ( WindowAttribute < 0 )
    {
      v15 = 5443LL;
      goto LABEL_27;
    }
    LOBYTE(v24) = 0;
    IsWindowRightToLeft = anonymous_namespace_::IsWindowRightToLeft(*((_QWORD *)a2 + 3), (bool *)&v24);
    v18 = IsWindowRightToLeft;
    if ( IsWindowRightToLeft < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1546,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)IsWindowRightToLeft);
    if ( v18 || !(_BYTE)v24 )
    {
      v19 = pvAttribute;
      v20 = v33;
    }
    else
    {
      v19 = pvAttribute + v30 - v28 - cx;
      v20 = v33 + v31 - v29 - v11;
    }
    v29 = v20;
    v28 = v19;
    v30 = cx + v19;
    v31 = v20 + v11;
    WindowAttribute = (*(__int64 (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v25 + 120LL))(v25, &v34);
    v14 = WindowAttribute;
    if ( WindowAttribute < 0 )
    {
      v15 = 5463LL;
      goto LABEL_27;
    }
    v29 += v34.top;
    NotesManager::MinNoteHeightHack::MinNoteHeightHack((NotesManager::MinNoteHeightHack *)v27, a2, &v34, v11);
    v21 = (*(__int64 (__fastcall **)(_QWORD, LONG *))(**((_QWORD **)a2 + 4) + 64LL))(*((_QWORD *)a2 + 4), &v28);
    v14 = v21;
    if ( v21 >= 0 )
    {
      v21 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 4) + 96LL))(*((_QWORD *)a2 + 4));
      v14 = v21;
      if ( v21 >= 0 )
      {
        NotesManager::MinNoteHeightHack::ResetIfNeeded(v27);
        if ( a4 )
          *a4 = 1;
        NotesManagerTraceLogging::TrySetSizeInternal::Stop(
          (NotesManagerTraceLogging::TrySetSizeInternal *)v36,
          *((void **)a2 + 3),
          hWnd);
        v14 = 0;
        goto LABEL_37;
      }
      v22 = 5471LL;
    }
    else
    {
      v22 = 5470LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v21);
LABEL_37:
    NotesManager::MinNoteHeightHack::ResetIfNeeded(v27);
    goto LABEL_38;
  }
  v14 = -2147467259;
  v16 = 2147500037LL;
  v15 = 5437LL;
LABEL_28:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)v16);
LABEL_38:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  NotesManagerTraceLogging::TrySetSizeInternal::~TrySetSizeInternal((NotesManagerTraceLogging::TrySetSizeInternal *)v36);
  return v14;
}
