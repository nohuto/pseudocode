/*
 * XREFs of ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x18027934C
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x1802796AC (-_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x18027980C (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000C678 (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180112F80 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802568CC (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ??1SetWindowVisibilityInternalHide@NotesManagerTraceLogging@@QEAA@XZ @ 0x180257DE0 (--1SetWindowVisibilityInternalHide@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ??1SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAA@XZ @ 0x180257E08 (--1SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@SetWindowVisibilityInternalHide@NotesManagerTraceLogging@@QEAAXXZ @ 0x180260B24 (-StartActivity@SetWindowVisibilityInternalHide@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?StartActivity@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAAXPEAX_N11@Z @ 0x180260BDC (-StartActivity@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAAXPEAX_N11@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180261CA8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?Stop@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@_N11@Z @ 0x180265918 (-Stop@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@_N11@Z.c)
 *     ?_HideView@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x1802763EC (-_HideView@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 *     ?_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z @ 0x180276CD4 (-_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x180279F40 (-_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_SetWindowVisibility(
        NotesManager *this,
        struct ViewInfo *a2,
        char a3,
        const struct NotesManager::NoteShowPreferences *a4,
        bool a5)
{
  unsigned int v8; // esi
  void *v9; // rbx
  bool v10; // r12
  char v11; // di
  __int64 v12; // rbx
  int v13; // eax
  int v14; // ebx
  __int64 v15; // rdx
  const char *v16; // r9
  int v17; // eax
  int v19; // eax
  unsigned int v20; // ebx
  __int64 v21; // [rsp+38h] [rbp-D0h] BYREF
  HWND hWnd[2]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v23[40]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v24[40]; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+320h] [rbp+218h]

  hWnd[1] = (HWND)-2LL;
  v8 = 0;
  if ( a3 )
  {
    v9 = (void *)*((_QWORD *)a2 + 3);
    wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v23,
      (__int64)"SetWindowVisibilityInternalShow");
    v23[0] = &NotesManagerTraceLogging::SetWindowVisibilityInternalShow::`vftable';
    NotesManagerTraceLogging::SetWindowVisibilityInternalShow::StartActivity(
      (NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)v23,
      v9,
      *(_BYTE *)a4,
      *((_BYTE *)a4 + 1),
      a5);
    _InterlockedExchange((volatile __int32 *)a2 + 3, *((_BYTE *)a4 + 1) == 0);
    v10 = 0;
    if ( a5 )
    {
      if ( *((_BYTE *)a4 + 1) )
      {
        if ( *(_BYTE *)a4 )
        {
          v10 = 1;
          AcquireSRWLockExclusive((PSRWLOCK)this + 77);
          Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=((__int64 *)this + 78, (__int64 *)a2 + 3);
          if ( this != (NotesManager *)-616LL )
            ReleaseSRWLockExclusive((PSRWLOCK)this + 77);
        }
      }
    }
    AcquireSRWLockExclusive((PSRWLOCK)a2 + 7);
    *((_BYTE *)a2 + 21) = 1;
    if ( !*((_BYTE *)a2 + 20) )
    {
      NotesManagerTraceLogging::SetWindowVisibilityInternalShow::Stop(
        (NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)v23,
        0LL,
        0,
        0,
        v10);
      if ( a2 != (struct ViewInfo *)-56LL )
        ReleaseSRWLockExclusive((PSRWLOCK)a2 + 7);
      goto LABEL_25;
    }
    if ( a2 != (struct ViewInfo *)-56LL )
      ReleaseSRWLockExclusive((PSRWLOCK)a2 + 7);
    v11 = 0;
    hWnd[0] = 0LL;
    _m_prefetchw((char *)a2 + 12);
    if ( _InterlockedOr((volatile signed __int32 *)a2 + 3, 0)
      || NotesManager::_NeedsFocus((RTL_SRWLOCK *)this, (PVOID *)a2) )
    {
      v21 = 0LL;
      v12 = *((_QWORD *)a2 + 4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 32LL))(v12, &v21);
      v14 = v13;
      if ( v13 < 0 )
      {
        v15 = 3772LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
LABEL_24:
        v8 = v14;
LABEL_25:
        NotesManagerTraceLogging::SetWindowVisibilityInternalShow::~SetWindowVisibilityInternalShow((NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)v23);
        return v8;
      }
      v13 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v21 + 24LL))(v21, hWnd);
      v14 = v13;
      if ( v13 < 0 )
      {
        v15 = 3774LL;
        goto LABEL_18;
      }
      if ( !SetForegroundWindow(hWnd[0]) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0xEBF,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v16);
      _InterlockedExchange((volatile __int32 *)a2 + 4, 1);
      v11 = 1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    }
    v17 = NotesManager::_ShowView(this, a2);
    v14 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3781LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v17);
      goto LABEL_24;
    }
    NotesManagerTraceLogging::SetWindowVisibilityInternalShow::Stop(
      (NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)v23,
      hWnd[0],
      v11,
      1,
      v10);
    NotesManagerTraceLogging::SetWindowVisibilityInternalShow::~SetWindowVisibilityInternalShow((NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)v23);
  }
  else
  {
    wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v24,
      (__int64)"SetWindowVisibilityInternalHide");
    v24[0] = &NotesManagerTraceLogging::SetWindowVisibilityInternalHide::`vftable';
    NotesManagerTraceLogging::SetWindowVisibilityInternalHide::StartActivity((NotesManagerTraceLogging::SetWindowVisibilityInternalHide *)v24);
    v19 = NotesManager::_HideView(a2);
    v20 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3790LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v19);
      NotesManagerTraceLogging::SetWindowVisibilityInternalHide::~SetWindowVisibilityInternalHide((NotesManagerTraceLogging::SetWindowVisibilityInternalHide *)v24);
      return v20;
    }
    wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v24);
    NotesManagerTraceLogging::SetWindowVisibilityInternalHide::~SetWindowVisibilityInternalHide((NotesManagerTraceLogging::SetWindowVisibilityInternalHide *)v24);
  }
  return 0LL;
}
