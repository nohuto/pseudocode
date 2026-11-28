/*
 * XREFs of ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x1802B59A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UnRegisterForLayoutChanges@NotesManager@@AEAAJXZ @ 0x180024998 (-_UnRegisterForLayoutChanges@NotesManager@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x180135404 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___ @ 0x1802AC7F4 (wil--ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802B06A4 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAA@XZ @ 0x1802B10E4 (--1MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXXZ @ 0x1802B90B8 (-StartActivity@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXH@Z @ 0x1802BC9FC (-Stop@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXH@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802C8114 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ @ 0x1802C9CD0 (-_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ.c)
 *     ?_FocusOnWindow@NotesManager@@AEAAJPEAUHWND__@@AEAUViewInfo@1@@Z @ 0x1802CA50C (-_FocusOnWindow@NotesManager@@AEAAJPEAUHWND__@@AEAUViewInfo@1@@Z.c)
 *     ?_GetWindowToMoveBelowInDesktop@NotesManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x1802CBC5C (-_GetWindowToMoveBelowInDesktop@NotesManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ @ 0x1802CD104 (-_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::MoveOutOfPenWorkspace(NotesManager *this)
{
  NotesManager *v2; // r14
  unsigned int v3; // ebx
  int v4; // eax
  int v5; // eax
  char v6; // bl
  int v7; // eax
  HWND v8; // rbx
  int fixed; // eax
  __int64 v10; // rdx
  int v11; // eax
  char v12; // r12
  __int64 v13; // rbx
  __int64 v14; // r13
  __int64 v15; // r15
  int v16; // eax
  HWND LastActivePopup; // rax
  int v18; // eax
  HWND v20; // [rsp+48h] [rbp-C0h] BYREF
  int v21; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v22; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+68h] [rbp-A0h]
  NotesManager *v24; // [rsp+70h] [rbp-98h]
  __int64 v25; // [rsp+78h] [rbp-90h]
  RTL_SRWLOCK *v26[2]; // [rsp+80h] [rbp-88h] BYREF
  volatile __int32 *v27; // [rsp+90h] [rbp-78h]
  char v28; // [rsp+98h] [rbp-70h]
  __int64 v29; // [rsp+A0h] [rbp-68h]
  _QWORD v30[40]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+220h] [rbp+118h]

  v29 = -2LL;
  if ( *((_BYTE *)this + 544) || !*((_BYTE *)this + 120) )
    return 0LL;
  v2 = (NotesManager *)((char *)this - 136);
  v24 = (NotesManager *)((char *)this - 136);
  LOBYTE(v25) = 1;
  _InterlockedExchange((volatile __int32 *)this + 24, 1);
  v27 = (volatile __int32 *)((char *)this - 136);
  v28 = 1;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v30,
    (__int64)"MoveOutOfPenWorkspace");
  v30[0] = &NotesManagerTelemetry::MoveOutOfPenWorkspace::`vftable';
  NotesManagerTelemetry::MoveOutOfPenWorkspace::StartActivity((NotesManagerTelemetry::MoveOutOfPenWorkspace *)v30);
  if ( *((_QWORD *)this + 48) )
  {
    *((_BYTE *)this + 120) = 0;
    v4 = NotesManager::_UnRegisterForLayoutChanges(v2);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xAC5,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v4);
    v22 = 0LL;
    v23 = 0LL;
    v26[0] = (RTL_SRWLOCK *)v2;
    v26[1] = (RTL_SRWLOCK *)&v22;
    v5 = wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___(v26);
    v3 = v5;
    if ( v5 >= 0 )
    {
      v6 = *((_BYTE *)this + 121);
      *((_BYTE *)this + 121) = 0;
      if ( (_QWORD)v22 != *((_QWORD *)&v22 + 1) )
      {
        LOBYTE(v25) = 0;
        v7 = NotesManager::_HideNotesBackgroundWindow(v2);
        if ( v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xAD8,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v7);
        v20 = 0LL;
        if ( (unsigned int)NotesManager::_GetWindowToMoveBelowInDesktop(v2, &v20) )
        {
          v8 = (HWND)((-(__int64)(v6 != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 1);
          v20 = v8;
        }
        else
        {
          v8 = v20;
        }
        *((_QWORD *)this + 10) = 0LL;
        fixed = NotesManager::_FixUpNoteWindowOwners(v2);
        if ( fixed < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xAE1,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)fixed);
        v10 = *((_QWORD *)this + 9);
        if ( v10 )
        {
          v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**((_QWORD **)this + 48) + 32LL))(
                  *((_QWORD *)this + 48),
                  v10,
                  -2LL,
                  1LL);
          if ( v11 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xAE7,
              (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              (const char *)(unsigned int)v11);
          if ( v8 != (HWND)-2LL )
            SetWindowPos(*((HWND *)this + 9), v8, 0, 0, 0, 0, 0x4013u);
          _m_prefetchw((char *)this + 100);
          if ( _InterlockedOr((volatile signed __int32 *)this + 25, 0) )
          {
            v12 = 1;
            v13 = *((_QWORD *)this + 29);
            v14 = *((_QWORD *)this + 30);
            while ( v13 != v14 )
            {
              v15 = anonymous_namespace_::WindowFromViewWrapper(*(_QWORD *)(*(_QWORD *)v13 + 24LL));
              if ( v15 )
              {
                if ( (unsigned int)GetWindowBand(v15, &v21) )
                {
                  if ( v21 != 1 )
                  {
                    v16 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**((_QWORD **)this + 48) + 32LL))(
                            *((_QWORD *)this + 48),
                            v15,
                            -2LL,
                            1LL);
                    if ( v16 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0xAFD,
                        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                        (const char *)(unsigned int)v16);
                  }
                }
              }
              else
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0xAF6,
                  (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  (const char *)0x8000FFFFLL);
              }
              v13 += 16LL;
            }
          }
          else
          {
            v12 = 0;
          }
          if ( v20 == (HWND)-2LL && !v12 )
          {
            LastActivePopup = GetLastActivePopup(*((HWND *)this + 9));
            NotesManager::_FocusOnWindow(
              v2,
              LastActivePopup,
              *(struct ViewInfo **)(((*((_QWORD *)&v22 + 1) - v22) & 0xFFFFFFFFFFFFFFF0uLL) + v22 - 16));
          }
        }
        NotesManagerTelemetry::MoveOutOfPenWorkspace::Stop(
          (NotesManagerTelemetry::MoveOutOfPenWorkspace *)v30,
          ((__int64)(*((_QWORD *)&v22 + 1) - v22) >> 4) - 1);
      }
      v3 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xACD,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v5);
    }
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v22);
  }
  else
  {
    v3 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAC2,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x80004005LL);
  }
  NotesManagerTelemetry::MoveOutOfPenWorkspace::~MoveOutOfPenWorkspace((NotesManagerTelemetry::MoveOutOfPenWorkspace *)v30);
  _InterlockedExchange(v27 + 58, 0);
  if ( (_BYTE)v25 )
  {
    v18 = NotesManager::_HideNotesBackgroundWindow(v24);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xAB7,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v18);
  }
  return v3;
}
