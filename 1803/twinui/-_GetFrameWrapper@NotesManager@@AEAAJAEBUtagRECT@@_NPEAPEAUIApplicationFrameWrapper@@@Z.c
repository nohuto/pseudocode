/*
 * XREFs of ?_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z @ 0x180273DB0
 * Callers:
 *     ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180275D5C (-_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802568CC (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ??1GetFrameWrapperInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802575E8 (--1GetFrameWrapperInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::DisallowPeek @ 0x18025966C (_anonymous_namespace_--DisallowPeek.c)
 *     _anonymous_namespace_::ExcludeFromLivePreview @ 0x1802596BC (_anonymous_namespace_--ExcludeFromLivePreview.c)
 *     ?StartActivity@GetFrameWrapperInternal@NotesManagerTraceLogging@@QEAAXXZ @ 0x18025ED88 (-StartActivity@GetFrameWrapperInternal@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180261CA8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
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
  __int64 v13; // rbx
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
  struct IApplicationFrameWrapper *v25; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v26; // [rsp+30h] [rbp-D8h] BYREF
  HWND hWnd; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v28[2]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v29[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v28[1] = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v29,
    (__int64)"GetFrameWrapperInternal");
  v29[0] = &NotesManagerTraceLogging::GetFrameWrapperInternal::`vftable';
  NotesManagerTraceLogging::GetFrameWrapperInternal::StartActivity((NotesManagerTraceLogging::GetFrameWrapperInternal *)v29);
  *a4 = 0LL;
  v25 = 0LL;
  v8 = *((_QWORD *)this + 62);
  if ( v8 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    v12 = (*(__int64 (__fastcall **)(__int64, struct IApplicationFrameWrapper **))(*(_QWORD *)v8 + 24LL))(v8, &v25);
    v9 = v12;
    if ( v12 < 0 )
    {
      v10 = (unsigned int)v12;
      v11 = 3530LL;
      goto LABEL_5;
    }
    v26 = 0LL;
    v13 = (__int64)v25;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 32LL))(v13, &v26);
    v9 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3533LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v14);
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      goto LABEL_33;
    }
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v26 + 72LL))(
            v26,
            *((_QWORD *)this + 54),
            1LL);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3534LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v15);
    v28[0] = 0LL;
    v16 = v26;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v28);
    v17 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 144LL))(v16, v28);
    v9 = v17;
    if ( v17 >= 0 )
    {
      v19 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v28[0] + 104LL))(v28[0], 255LL, 0LL);
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3539LL,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v19);
      v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v26 + 112LL))(v26, 255LL, 33LL);
      v9 = v17;
      if ( v17 >= 0 )
      {
        v17 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, const struct tagRECT *))(*(_QWORD *)v25 + 64LL))(
                v25,
                a2);
        v9 = v17;
        if ( v17 >= 0 )
        {
          v17 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, __int64))(*(_QWORD *)v25 + 40LL))(
                  v25,
                  1LL);
          v9 = v17;
          if ( v17 >= 0 )
          {
            hWnd = 0LL;
            v17 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v26 + 24LL))(v26, &hWnd);
            v9 = v17;
            if ( v17 >= 0 )
            {
              if ( a3 )
              {
                v20 = anonymous_namespace_::ExcludeFromLivePreview(hWnd);
                if ( v20 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    3551LL,
                    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    (const char *)(unsigned int)v20);
                v21 = anonymous_namespace_::DisallowPeek(hWnd);
                if ( v21 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    3552LL,
                    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    (const char *)(unsigned int)v21);
              }
              SystemMenu = GetSystemMenu(hWnd, 0);
              if ( EnableMenuItem(SystemMenu, 0xF060u, 1u) == -1 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  3557LL,
                  (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  (const char *)0x8000FFFFLL);
              v23 = v25;
              v25 = 0LL;
              *a4 = v23;
              wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v29);
              v9 = 0;
              goto LABEL_31;
            }
            v18 = 3546LL;
          }
          else
          {
            v18 = 3543LL;
          }
        }
        else
        {
          v18 = 3542LL;
        }
      }
      else
      {
        v18 = 3540LL;
      }
    }
    else
    {
      v18 = 3537LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v17);
LABEL_31:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v28);
    goto LABEL_32;
  }
  v9 = -2144927145;
  v10 = 2150040151LL;
  v11 = 3529LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)v10);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  NotesManagerTraceLogging::GetFrameWrapperInternal::~GetFrameWrapperInternal((NotesManagerTraceLogging::GetFrameWrapperInternal *)v29);
  return v9;
}
