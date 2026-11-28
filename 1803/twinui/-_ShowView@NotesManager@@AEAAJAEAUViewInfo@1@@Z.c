/*
 * XREFs of ?_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x180279F40
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x18027934C (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18027A4AC (-_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180112F80 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802568CC (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ??1ShowViewInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x180257EA8 (--1ShowViewInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::IsFirstWindowAbove @ 0x18025B328 (_anonymous_namespace_--IsFirstWindowAbove.c)
 *     _anonymous_namespace_::SetOwnerForWindowIfNeeded @ 0x18025E298 (_anonymous_namespace_--SetOwnerForWindowIfNeeded.c)
 *     ?StartActivity@ShowViewInternal@NotesManagerTraceLogging@@QEAAXPEAX@Z @ 0x180261014 (-StartActivity@ShowViewInternal@NotesManagerTraceLogging@@QEAAXPEAX@Z.c)
 *     ?Stop@ShowViewInternal@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@_N11@Z @ 0x180265F1C (-Stop@ShowViewInternal@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@_N11@Z.c)
 *     ?_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z @ 0x180276CD4 (-_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z.c)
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
  BOOL v16; // eax
  const char *v17; // r9
  wil::details::in1diag3 *v18; // rcx
  __int64 v19; // rdx
  bool v20; // r15
  bool v21; // si
  bool v22; // r12
  const char *v23; // r9
  const char *v24; // r9
  const char *v25; // r9
  const char *v26; // r9
  signed __int32 v27; // eax
  signed __int32 v28; // ett
  BOOL v29; // eax
  int v30; // eax
  int v31; // esi
  int v32; // eax
  int v33; // eax
  bool v35[8]; // [rsp+48h] [rbp-C0h] BYREF
  HWND hWnd; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v37[2]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v38[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v37[1] = -2LL;
  v4 = (void *)*((_QWORD *)a2 + 3);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v38,
    (__int64)"ShowViewInternal");
  v38[0] = &NotesManagerTraceLogging::ShowViewInternal::`vftable';
  NotesManagerTraceLogging::ShowViewInternal::StartActivity((NotesManagerTraceLogging::ShowViewInternal *)v38, v4);
  v5 = 0;
  v37[0] = 0LL;
  v6 = *((_QWORD *)a2 + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v37);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 32LL))(v6, v37);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 3808LL;
LABEL_58:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_63;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v37[0] + 24LL))(v37[0], &hWnd);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 3811LL;
    goto LABEL_58;
  }
  v35[3] = 0;
  v10 = 0;
  v11 = *((_QWORD *)this + 26);
  v12 = 1;
  if ( !v11 )
    goto LABEL_49;
  v13 = anonymous_namespace_::SetOwnerForWindowIfNeeded(hWnd, v11, &v35[3]);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3819LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v13);
  _m_prefetchw((char *)a2 + 12);
  if ( _InterlockedOr((volatile signed __int32 *)a2 + 3, 0) )
  {
    if ( v35[3] )
    {
      v35[4] = 0;
      if ( (unsigned int)anonymous_namespace_::IsFirstWindowAbove(hWnd, *((HWND *)this + 26), &v35[4]) || v35[4] )
      {
        v14 = 0;
      }
      else
      {
        v14 = 1;
        if ( !SetWindowPos(hWnd, 0LL, 0, 0, 0, 0, 0x13u) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0xEF8,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v15);
      }
      v10 = 1;
      _InterlockedExchange((volatile __int32 *)a2 + 4, 1);
      v16 = SetForegroundWindow(hWnd);
      v18 = retaddr;
      if ( !v16 )
      {
        v19 = 3836LL;
LABEL_17:
        wil::details::in1diag3::_Log_GetLastError(
          v18,
          (void *)v19,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v17);
        goto LABEL_50;
      }
      goto LABEL_50;
    }
LABEL_49:
    v14 = 0;
    goto LABEL_50;
  }
  _m_prefetchw((char *)a2 + 12);
  if ( _InterlockedOr((volatile signed __int32 *)a2 + 3, 0)
    || NotesManager::_NeedsFocus((RTL_SRWLOCK *)this, (PVOID *)a2) )
  {
    v5 = 1;
    v35[1] = 1;
  }
  else
  {
    v35[1] = 0;
  }
  v20 = *((_BYTE *)this + 256) != 0 && v5;
  v21 = v20;
  if ( !v35[3] )
    goto LABEL_38;
  v22 = 0;
  v35[5] = 0;
  if ( !(unsigned int)anonymous_namespace_::IsFirstWindowAbove(hWnd, *((HWND *)this + 26), &v35[5]) )
    v22 = !v35[5];
  v21 = v20;
  if ( !v35[1] )
  {
    if ( *((_BYTE *)this + 256) )
    {
      v21 = v20;
      if ( !SetWindowPos(hWnd, *((HWND *)this + 26), 0, 0, 0, 0, 0x13u) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0xF24,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v25);
    }
    v5 = 0;
LABEL_38:
    v10 = 0;
    v14 = 0;
    goto LABEL_39;
  }
  if ( v22 )
  {
    if ( !SetWindowPos(hWnd, 0LL, 0, 0, 0, 0, 0x13u) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xF18,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v23);
    v21 = 0;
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
      (void *)0xF1F,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v24);
  v5 = v35[1];
LABEL_39:
  if ( v21 )
  {
    v14 = 1;
    if ( !SetWindowPos(hWnd, 0LL, 0, 0, 0, 0, 0x13u) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xF2B,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v26);
  }
  if ( v5 )
  {
    _m_prefetchw((char *)a2 + 12);
    v27 = *((_DWORD *)a2 + 3);
    do
    {
      v28 = v27;
      v27 = _InterlockedCompareExchange((volatile signed __int32 *)a2 + 3, v27, v27);
    }
    while ( v28 != v27 );
    if ( !v27 )
    {
      _m_prefetchw((char *)a2 + 16);
      if ( !_InterlockedOr((volatile signed __int32 *)a2 + 4, 0) )
      {
        v10 = 1;
        _InterlockedExchange((volatile __int32 *)a2 + 4, 1);
        v29 = SetForegroundWindow(hWnd);
        v18 = retaddr;
        if ( !v29 )
        {
          v19 = 3892LL;
          goto LABEL_17;
        }
      }
    }
  }
LABEL_50:
  v30 = DwmpBeginTransitionRequest(4LL);
  v31 = v30;
  if ( v30 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3898LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v30);
  if ( v31 )
  {
    v12 = 0;
  }
  else
  {
    v32 = DwmpTransitionWindow(hWnd, 25LL);
    if ( v32 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3902LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v32);
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a2 + 4) + 40LL))(*((_QWORD *)a2 + 4), 0LL);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 3905LL;
    goto LABEL_58;
  }
  if ( v12 )
  {
    v33 = DwmpEndTransitionRequest(4LL);
    if ( v33 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3908LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v33);
  }
  NotesManagerTraceLogging::ShowViewInternal::Stop(
    (NotesManagerTraceLogging::ShowViewInternal *)v38,
    hWnd,
    v35[3],
    v14,
    v10);
  v8 = 0;
LABEL_63:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v37);
  NotesManagerTraceLogging::ShowViewInternal::~ShowViewInternal((NotesManagerTraceLogging::ShowViewInternal *)v38);
  return v8;
}
