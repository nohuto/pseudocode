/*
 * XREFs of ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x1802E1740
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??1?$vector@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAA@XZ @ 0x180133A80 (--1-$vector@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVIUIElem.c)
 *     wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___ @ 0x1802DB788 (wil--ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802DC510 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DCF10 (--1MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXXZ @ 0x1802E5368 (-StartActivity@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXH@Z @ 0x1802E9C64 (-Stop@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXH@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802F8734 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ @ 0x1802FA1FC (-_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ.c)
 *     ?_FocusOnWindow@NotesManager@@AEAAJPEAUHWND__@@AEAUViewInfo@1@@Z @ 0x1802FAA3C (-_FocusOnWindow@NotesManager@@AEAAJPEAUHWND__@@AEAUViewInfo@1@@Z.c)
 *     ?_GetWindowToMoveBelowInDesktop@NotesManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x1802FC124 (-_GetWindowToMoveBelowInDesktop@NotesManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ @ 0x1802FD5EC (-_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ.c)
 *     ?_UnRegisterForLayoutChanges@NotesManager@@AEAAJXZ @ 0x180302B0C (-_UnRegisterForLayoutChanges@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::MoveOutOfPenWorkspace(NotesManager *this)
{
  NotesManager *v3; // r14
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // eax
  char v7; // bl
  int v8; // eax
  HWND v9; // rbx
  int fixed; // eax
  __int64 v11; // rdx
  int v12; // eax
  char v13; // r12
  __int64 v14; // rbx
  __int64 v15; // r13
  __int64 v16; // r15
  int v17; // eax
  HWND LastActivePopup; // rax
  int v19; // eax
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
  if ( *((_BYTE *)this + 536) || !*((_BYTE *)this + 120) )
    return 0LL;
  v3 = (NotesManager *)((char *)this - 136);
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
  if ( *((_QWORD *)this + 47) )
  {
    *((_BYTE *)this + 120) = 0;
    v5 = NotesManager::_UnRegisterForLayoutChanges(v3);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xABA,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v5);
    v22 = 0LL;
    v23 = 0LL;
    v26[0] = (RTL_SRWLOCK *)v3;
    v26[1] = (RTL_SRWLOCK *)&v22;
    v6 = wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___(v26);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v7 = *((_BYTE *)this + 121);
      *((_BYTE *)this + 121) = 0;
      if ( (_QWORD)v22 != *((_QWORD *)&v22 + 1) )
      {
        LOBYTE(v25) = 0;
        v8 = NotesManager::_HideNotesBackgroundWindow(v3);
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xACD,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v8);
        v20 = 0LL;
        if ( (unsigned int)NotesManager::_GetWindowToMoveBelowInDesktop(v3, &v20) )
        {
          v9 = (HWND)((-(__int64)(v7 != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 1);
          v20 = v9;
        }
        else
        {
          v9 = v20;
        }
        *((_QWORD *)this + 10) = 0LL;
        fixed = NotesManager::_FixUpNoteWindowOwners(v3);
        if ( fixed < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xAD6,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)fixed);
        v11 = *((_QWORD *)this + 9);
        if ( v11 )
        {
          v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**((_QWORD **)this + 47) + 32LL))(
                  *((_QWORD *)this + 47),
                  v11,
                  -2LL,
                  1LL);
          if ( v12 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xADC,
              (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              (const char *)(unsigned int)v12);
          if ( v9 != (HWND)-2LL )
            SetWindowPos(*((HWND *)this + 9), v9, 0, 0, 0, 0, 0x4013u);
          _m_prefetchw((char *)this + 100);
          if ( _InterlockedOr((volatile signed __int32 *)this + 25, 0) )
          {
            v13 = 1;
            v14 = *((_QWORD *)this + 28);
            v15 = *((_QWORD *)this + 29);
            while ( v14 != v15 )
            {
              v16 = anonymous_namespace_::WindowFromViewWrapper(*(_QWORD *)(*(_QWORD *)v14 + 24LL));
              if ( v16 )
              {
                if ( (unsigned int)GetWindowBand(v16, &v21) )
                {
                  if ( v21 != 1 )
                  {
                    v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**((_QWORD **)this + 47) + 32LL))(
                            *((_QWORD *)this + 47),
                            v16,
                            -2LL,
                            1LL);
                    if ( v17 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0xAF2,
                        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                        (const char *)(unsigned int)v17);
                  }
                }
              }
              else
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0xAEB,
                  (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  (const char *)0x8000FFFFLL);
              }
              v14 += 16LL;
            }
          }
          else
          {
            v13 = 0;
          }
          if ( v20 == (HWND)-2LL && !v13 )
          {
            LastActivePopup = GetLastActivePopup(*((HWND *)this + 9));
            NotesManager::_FocusOnWindow(
              v3,
              LastActivePopup,
              *(struct ViewInfo **)(((*((_QWORD *)&v22 + 1) - v22) & 0xFFFFFFFFFFFFFFF0uLL) + v22 - 16));
          }
        }
        NotesManagerTelemetry::MoveOutOfPenWorkspace::Stop(
          (NotesManagerTelemetry::MoveOutOfPenWorkspace *)v30,
          ((__int64)(*((_QWORD *)&v22 + 1) - v22) >> 4) - 1);
      }
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAC2,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v6);
    }
    std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>((__int64)&v22);
  }
  else
  {
    v4 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAB7,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x80004005LL);
  }
  NotesManagerTelemetry::MoveOutOfPenWorkspace::~MoveOutOfPenWorkspace((NotesManagerTelemetry::MoveOutOfPenWorkspace *)v30);
  _InterlockedExchange(v27 + 58, 0);
  if ( (_BYTE)v25 )
  {
    v19 = NotesManager::_HideNotesBackgroundWindow(v24);
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xAAC,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v19);
  }
  return v4;
}
