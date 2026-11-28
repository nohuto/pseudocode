/*
 * XREFs of ?_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z @ 0x1802C9EA8
 * Callers:
 *     ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802CBF8C (-_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180053CEC (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18009B43C (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??1GetFrameWrapperInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802B02A4 (--1GetFrameWrapperInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::DisallowPeek @ 0x1802B2138 (_anonymous_namespace_--DisallowPeek.c)
 *     _anonymous_namespace_::ExcludeFromLivePreview @ 0x1802B2194 (_anonymous_namespace_--ExcludeFromLivePreview.c)
 *     ?StartActivity@GetFrameWrapperInternal@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802B7B80 (-StartActivity@GetFrameWrapperInternal@NotesManagerTraceLogging@@QEAAXXZ.c)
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
  int v23; // edx
  struct IApplicationFrameWrapper *v24; // rax
  struct IApplicationFrameWrapper *v26; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v27; // [rsp+30h] [rbp-D8h] BYREF
  HWND hWnd; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v29[2]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v30[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v29[1] = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v30,
    (__int64)"GetFrameWrapperInternal");
  v30[0] = &NotesManagerTraceLogging::GetFrameWrapperInternal::`vftable';
  NotesManagerTraceLogging::GetFrameWrapperInternal::StartActivity((NotesManagerTraceLogging::GetFrameWrapperInternal *)v30);
  *a4 = 0LL;
  v26 = 0LL;
  v8 = *((_QWORD *)this + 66);
  if ( v8 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v26);
    v12 = (*(__int64 (__fastcall **)(__int64, struct IApplicationFrameWrapper **))(*(_QWORD *)v8 + 24LL))(v8, &v26);
    v9 = v12;
    if ( v12 < 0 )
    {
      v10 = (unsigned int)v12;
      v11 = 3927LL;
      goto LABEL_5;
    }
    v27 = 0LL;
    v13 = (__int64)v26;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 32LL))(v13, &v27);
    v9 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF5A,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v14);
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      goto LABEL_33;
    }
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v27 + 72LL))(
            v27,
            *((_QWORD *)this + 58),
            1LL);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF5B,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v15);
    v29[0] = 0LL;
    v16 = v27;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v29);
    v17 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 144LL))(v16, v29);
    v9 = v17;
    if ( v17 >= 0 )
    {
      v19 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v29[0] + 88LL))(v29[0], 1023LL, 0LL);
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xF60,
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
                    (void *)0xF6C,
                    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    (const char *)(unsigned int)v20);
                v21 = anonymous_namespace_::DisallowPeek(hWnd);
                if ( v21 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0xF6D,
                    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    (const char *)(unsigned int)v21);
              }
              SystemMenu = GetSystemMenu(hWnd, 0);
              if ( EnableMenuItem(SystemMenu, 0xF060u, 1u) == -1 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0xF72,
                  (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  (const char *)0x8000FFFFLL);
              v24 = v26;
              v26 = 0LL;
              *a4 = v24;
              wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
                (__int64)v30,
                v23);
              v9 = 0;
              goto LABEL_31;
            }
            v18 = 3943LL;
          }
          else
          {
            v18 = 3940LL;
          }
        }
        else
        {
          v18 = 3939LL;
        }
      }
      else
      {
        v18 = 3937LL;
      }
    }
    else
    {
      v18 = 3934LL;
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
  v9 = -2144927145;
  v10 = 2150040151LL;
  v11 = 3926LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)v10);
LABEL_33:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v26);
  NotesManagerTraceLogging::GetFrameWrapperInternal::~GetFrameWrapperInternal((NotesManagerTraceLogging::GetFrameWrapperInternal *)v30);
  return v9;
}
