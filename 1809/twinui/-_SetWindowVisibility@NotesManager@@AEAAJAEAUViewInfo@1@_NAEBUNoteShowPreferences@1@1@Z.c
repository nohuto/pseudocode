/*
 * XREFs of ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x1802E0F60
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x1802E12C8 (-_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x1802E142C (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18001EB30 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001EF20 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18002C488 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??1SetWindowVisibilityInternalHide@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C07BC (--1SetWindowVisibilityInternalHide@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ??1SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C07E8 (--1SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@SetWindowVisibilityInternalHide@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802C8F38 (-StartActivity@SetWindowVisibilityInternalHide@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?StartActivity@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAAXPEAX_N11@Z @ 0x1802C8FFC (-StartActivity@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAAXPEAX_N11@Z.c)
 *     ?Stop@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@_N11@Z @ 0x1802CD980 (-Stop@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@_N11@Z.c)
 *     ?_HideView@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x1802DE1A8 (-_HideView@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 *     ?_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z @ 0x1802DEB0C (-_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1802E1B58 (-_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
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
  int v16; // eax
  int v18; // eax
  unsigned int v19; // ebx
  __int64 v20; // [rsp+38h] [rbp-D0h] BYREF
  HWND hWnd[2]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v22[40]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v23[40]; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+320h] [rbp+218h]

  hWnd[1] = (HWND)-2LL;
  v8 = 0;
  if ( a3 )
  {
    v9 = (void *)*((_QWORD *)a2 + 3);
    wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v22,
      (__int64)"SetWindowVisibilityInternalShow");
    v22[0] = &NotesManagerTraceLogging::SetWindowVisibilityInternalShow::`vftable';
    NotesManagerTraceLogging::SetWindowVisibilityInternalShow::StartActivity(
      (NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)v22,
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
          AcquireSRWLockExclusive((PSRWLOCK)this + 76);
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
            (__int64 *)this + 77,
            (__int64 *)a2 + 3);
          if ( this != (NotesManager *)-608LL )
            ReleaseSRWLockExclusive((PSRWLOCK)this + 76);
        }
      }
    }
    AcquireSRWLockExclusive((PSRWLOCK)a2 + 7);
    *((_BYTE *)a2 + 21) = 1;
    if ( !*((_BYTE *)a2 + 20) )
    {
      NotesManagerTraceLogging::SetWindowVisibilityInternalShow::Stop(
        (NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)v22,
        0LL,
        0,
        0,
        v10);
      if ( a2 != (struct ViewInfo *)-56LL )
        ReleaseSRWLockExclusive((PSRWLOCK)a2 + 7);
      goto LABEL_23;
    }
    if ( a2 != (struct ViewInfo *)-56LL )
      ReleaseSRWLockExclusive((PSRWLOCK)a2 + 7);
    v11 = 0;
    hWnd[0] = 0LL;
    _m_prefetchw((char *)a2 + 12);
    if ( _InterlockedOr((volatile signed __int32 *)a2 + 3, 0)
      || NotesManager::_NeedsFocus((RTL_SRWLOCK *)this, (PVOID *)a2) )
    {
      v20 = 0LL;
      v12 = *((_QWORD *)a2 + 4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 32LL))(v12, &v20);
      v14 = v13;
      if ( v13 < 0 )
      {
        v15 = 3783LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
LABEL_22:
        v8 = v14;
LABEL_23:
        NotesManagerTraceLogging::SetWindowVisibilityInternalShow::~SetWindowVisibilityInternalShow((NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)v22);
        return v8;
      }
      v13 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v20 + 24LL))(v20, hWnd);
      v14 = v13;
      if ( v13 < 0 )
      {
        v15 = 3785LL;
        goto LABEL_18;
      }
      SetForegroundWindow(hWnd[0]);
      _InterlockedExchange((volatile __int32 *)a2 + 4, 1);
      v11 = 1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    }
    v16 = NotesManager::_ShowView(this, a2);
    v14 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xED0,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v16);
      goto LABEL_22;
    }
    NotesManagerTraceLogging::SetWindowVisibilityInternalShow::Stop(
      (NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)v22,
      hWnd[0],
      v11,
      1,
      v10);
    NotesManagerTraceLogging::SetWindowVisibilityInternalShow::~SetWindowVisibilityInternalShow((NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)v22);
  }
  else
  {
    wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v23,
      (__int64)"SetWindowVisibilityInternalHide");
    v23[0] = &NotesManagerTraceLogging::SetWindowVisibilityInternalHide::`vftable';
    NotesManagerTraceLogging::SetWindowVisibilityInternalHide::StartActivity((NotesManagerTraceLogging::SetWindowVisibilityInternalHide *)v23);
    v18 = NotesManager::_HideView(a2);
    v19 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xED9,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v18);
      NotesManagerTraceLogging::SetWindowVisibilityInternalHide::~SetWindowVisibilityInternalHide((NotesManagerTraceLogging::SetWindowVisibilityInternalHide *)v23);
      return v19;
    }
    wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v23);
    NotesManagerTraceLogging::SetWindowVisibilityInternalHide::~SetWindowVisibilityInternalHide((NotesManagerTraceLogging::SetWindowVisibilityInternalHide *)v23);
  }
  return 0LL;
}
