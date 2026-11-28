/*
 * XREFs of ?_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1803011E0
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x1803005E8 (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18030175C (-_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001C068 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180181998 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1ShowViewInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DD5F0 (--1ShowViewInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::IsFirstWindowAbove @ 0x1802E0A6C (_anonymous_namespace_--IsFirstWindowAbove.c)
 *     _anonymous_namespace_::SetOwnerForWindowIfNeeded @ 0x1802E3750 (_anonymous_namespace_--SetOwnerForWindowIfNeeded.c)
 *     ?StartActivity@ShowViewInternal@NotesManagerTraceLogging@@QEAAXPEAX@Z @ 0x1802E6C48 (-StartActivity@ShowViewInternal@NotesManagerTraceLogging@@QEAAXPEAX@Z.c)
 *     ?Stop@ShowViewInternal@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@_N11@Z @ 0x1802EBF50 (-Stop@ShowViewInternal@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@_N11@Z.c)
 *     ?_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z @ 0x1802FDFF0 (-_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_ShowView(NotesManager *this, struct ViewInfo *a2)
{
  void *v4; // rbx
  bool v5; // r12
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // esi
  __int64 v9; // rdx
  bool v10; // r15
  LONG_PTR v11; // rdx
  char v12; // r14
  int v13; // eax
  char v14; // r13
  const char *v15; // r9
  const char *v16; // r9
  bool v17; // r15
  bool v18; // si
  bool v19; // r12
  const char *v20; // r9
  const char *v21; // r9
  const char *v22; // r9
  const char *v23; // r9
  signed __int32 v24; // eax
  signed __int32 v25; // ett
  int v26; // eax
  int v27; // eax
  bool v29[8]; // [rsp+48h] [rbp-C0h] BYREF
  HWND hWnd; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v31[2]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v32[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v31[1] = -2LL;
  v4 = (void *)*((_QWORD *)a2 + 3);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v32,
    (__int64)"ShowViewInternal");
  v32[0] = &NotesManagerTraceLogging::ShowViewInternal::`vftable';
  NotesManagerTraceLogging::ShowViewInternal::StartActivity((NotesManagerTraceLogging::ShowViewInternal *)v32, v4);
  v5 = 0;
  v31[0] = 0LL;
  v6 = *((_QWORD *)a2 + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v31);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 32LL))(v6, v31);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 4177LL;
LABEL_54:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_59;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v31[0] + 24LL))(v31[0], &hWnd);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 4180LL;
    goto LABEL_54;
  }
  v29[3] = 0;
  v10 = 0;
  v11 = *((_QWORD *)this + 26);
  v12 = 1;
  if ( !v11 )
    goto LABEL_47;
  v13 = anonymous_namespace_::SetOwnerForWindowIfNeeded(hWnd, v11, &v29[3]);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x105C,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v13);
  _m_prefetchw((char *)a2 + 12);
  if ( _InterlockedOr((volatile signed __int32 *)a2 + 3, 0) )
  {
    if ( v29[3] )
    {
      v29[4] = 0;
      if ( (unsigned int)anonymous_namespace_::IsFirstWindowAbove(hWnd, *((HWND *)this + 26), &v29[4]) || v29[4] )
      {
        v14 = 0;
      }
      else
      {
        v14 = 1;
        if ( !SetWindowPos(hWnd, 0LL, 0, 0, 0, 0, 0x13u) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x1069,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v15);
      }
      v10 = 1;
      _InterlockedExchange((volatile __int32 *)a2 + 4, 1);
      if ( !SetForegroundWindow(hWnd) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x106D,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v16);
      goto LABEL_48;
    }
LABEL_47:
    v14 = 0;
    goto LABEL_48;
  }
  _m_prefetchw((char *)a2 + 12);
  if ( _InterlockedOr((volatile signed __int32 *)a2 + 3, 0)
    || NotesManager::_NeedsFocus((RTL_SRWLOCK *)this, (PVOID *)a2) )
  {
    v5 = 1;
    v29[1] = 1;
  }
  else
  {
    v29[1] = 0;
  }
  v17 = *((_BYTE *)this + 256) != 0 && v5;
  v18 = v17;
  if ( v29[3] )
  {
    v19 = 0;
    v29[5] = 0;
    if ( !(unsigned int)anonymous_namespace_::IsFirstWindowAbove(hWnd, *((HWND *)this + 26), &v29[5]) )
      v19 = !v29[5];
    v18 = v17;
    if ( v29[1] )
    {
      if ( v19 )
      {
        if ( !SetWindowPos(hWnd, 0LL, 0, 0, 0, 0, 0x13u) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x1089,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v20);
        v18 = 0;
        v14 = 1;
      }
      else
      {
        v14 = 0;
      }
      v10 = 1;
      _InterlockedExchange((volatile __int32 *)a2 + 4, 1);
      if ( !SetForegroundWindow(hWnd) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x1090,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v21);
      v5 = v29[1];
      goto LABEL_38;
    }
    if ( *((_BYTE *)this + 256) )
    {
      v18 = v17;
      if ( !SetWindowPos(hWnd, *((HWND *)this + 26), 0, 0, 0, 0, 0x13u) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x1095,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v22);
    }
    v5 = 0;
  }
  v10 = 0;
  v14 = 0;
LABEL_38:
  if ( v18 )
  {
    v14 = 1;
    if ( !SetWindowPos(hWnd, 0LL, 0, 0, 0, 0, 0x13u) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x109C,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v23);
  }
  if ( v5 )
  {
    _m_prefetchw((char *)a2 + 12);
    v24 = *((_DWORD *)a2 + 3);
    do
    {
      v25 = v24;
      v24 = _InterlockedCompareExchange((volatile signed __int32 *)a2 + 3, v24, v24);
    }
    while ( v25 != v24 );
    if ( !v24 )
    {
      _m_prefetchw((char *)a2 + 16);
      if ( !_InterlockedOr((volatile signed __int32 *)a2 + 4, 0) )
      {
        v10 = 1;
        _InterlockedExchange((volatile __int32 *)a2 + 4, 1);
        SetForegroundWindow(hWnd);
      }
    }
  }
LABEL_48:
  if ( (unsigned int)DwmpBeginTransitionRequest(4LL) )
  {
    v12 = 0;
  }
  else
  {
    v26 = DwmpTransitionWindow(hWnd, 25LL);
    if ( v26 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x10AF,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v26);
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a2 + 4) + 40LL))(*((_QWORD *)a2 + 4), 0LL);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 4274LL;
    goto LABEL_54;
  }
  if ( v12 )
  {
    v27 = DwmpEndTransitionRequest(4LL);
    if ( v27 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x10B5,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v27);
  }
  NotesManagerTraceLogging::ShowViewInternal::Stop(
    (NotesManagerTraceLogging::ShowViewInternal *)v32,
    hWnd,
    v29[3],
    v14,
    v10);
  v8 = 0;
LABEL_59:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v31);
  NotesManagerTraceLogging::ShowViewInternal::~ShowViewInternal((NotesManagerTraceLogging::ShowViewInternal *)v32);
  return v8;
}
