/*
 * XREFs of ?_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z @ 0x1802DB9C8
 * Callers:
 *     ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802DDA90 (-_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18001EB30 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001EF20 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??1GetFrameWrapperInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802BFEC8 (--1GetFrameWrapperInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::DisallowPeek @ 0x1802C1C24 (_anonymous_namespace_--DisallowPeek.c)
 *     _anonymous_namespace_::ExcludeFromLivePreview @ 0x1802C1C80 (_anonymous_namespace_--ExcludeFromLivePreview.c)
 *     ?StartActivity@GetFrameWrapperInternal@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802C70CC (-StartActivity@GetFrameWrapperInternal@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_GetFrameWrapper(
        NotesManager *this,
        const struct tagRECT *a2,
        char a3,
        struct IApplicationFrameWrapper **a4)
{
  __int64 v8; // rbx
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  struct IApplicationFrameWrapper *v13; // rbx
  int v14; // eax
  int v15; // eax
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // rdx
  int v19; // eax
  int v20; // eax
  int v21; // eax
  HMENU SystemMenu; // rax
  struct IApplicationFrameWrapper *v23; // rax
  struct IApplicationFrameWrapper *v24; // rcx
  struct IApplicationFrameWrapper *v26; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v27; // [rsp+30h] [rbp-D8h] BYREF
  HWND hWnd; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v29[2]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v30[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v29[1] = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v30,
    (__int64)"GetFrameWrapperInternal");
  v30[0] = &NotesManagerTraceLogging::GetFrameWrapperInternal::`vftable';
  NotesManagerTraceLogging::GetFrameWrapperInternal::StartActivity((NotesManagerTraceLogging::GetFrameWrapperInternal *)v30);
  *a4 = 0LL;
  v26 = 0LL;
  v8 = *((_QWORD *)this + 61);
  if ( !v8 )
  {
    v9 = -2144927145;
    v10 = 2150040151LL;
    v11 = 3540LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v10);
    goto LABEL_33;
  }
  v12 = (*(__int64 (__fastcall **)(__int64, struct IApplicationFrameWrapper **))(*(_QWORD *)v8 + 24LL))(v8, &v26);
  v9 = v12;
  if ( v12 < 0 )
  {
    v10 = (unsigned int)v12;
    v11 = 3541LL;
    goto LABEL_5;
  }
  v27 = 0LL;
  v13 = v26;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  v14 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, __int64 *))(*(_QWORD *)v13 + 32LL))(v13, &v27);
  v9 = v14;
  if ( v14 >= 0 )
  {
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v27 + 72LL))(
            v27,
            *((_QWORD *)this + 53),
            1LL);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xDD9,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v15);
    v29[0] = 0LL;
    v16 = v27;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v29);
    v17 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 144LL))(v16, v29);
    v9 = v17;
    if ( v17 >= 0 )
    {
      v19 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v29[0] + 104LL))(v29[0], 255LL, 0LL);
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xDDE,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v19);
      v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v27 + 112LL))(v27, 255LL, 33LL);
      v9 = v17;
      if ( v17 >= 0 )
      {
        v17 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, const struct tagRECT *))(*(_QWORD *)v26 + 64LL))(
                v26,
                a2);
        v9 = v17;
        if ( v17 >= 0 )
        {
          v17 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, __int64))(*(_QWORD *)v26 + 40LL))(
                  v26,
                  1LL);
          v9 = v17;
          if ( v17 >= 0 )
          {
            hWnd = 0LL;
            v17 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v27 + 24LL))(v27, &hWnd);
            v9 = v17;
            if ( v17 >= 0 )
            {
              if ( a3 )
              {
                v20 = anonymous_namespace_::ExcludeFromLivePreview(hWnd);
                if ( v20 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0xDEA,
                    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    (const char *)(unsigned int)v20);
                v21 = anonymous_namespace_::DisallowPeek(hWnd);
                if ( v21 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0xDEB,
                    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    (const char *)(unsigned int)v21);
              }
              SystemMenu = GetSystemMenu(hWnd, 0);
              if ( EnableMenuItem(SystemMenu, 0xF060u, 1u) == -1 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0xDF0,
                  (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  (const char *)0x8000FFFFLL);
              v23 = v26;
              v26 = 0LL;
              *a4 = v23;
              wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v30);
              v9 = 0;
              goto LABEL_31;
            }
            v18 = 3557LL;
          }
          else
          {
            v18 = 3554LL;
          }
        }
        else
        {
          v18 = 3553LL;
        }
      }
      else
      {
        v18 = 3551LL;
      }
    }
    else
    {
      v18 = 3548LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v17);
LABEL_31:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v29);
    goto LABEL_32;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xDD8,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v14);
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
LABEL_33:
  v24 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(struct IApplicationFrameWrapper *))(*(_QWORD *)v24 + 16LL))(v24);
  }
  NotesManagerTraceLogging::GetFrameWrapperInternal::~GetFrameWrapperInternal((NotesManagerTraceLogging::GetFrameWrapperInternal *)v30);
  return v9;
}
