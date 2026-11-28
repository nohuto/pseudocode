/*
 * XREFs of ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x1802C44E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x180111648 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180166C50 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___ @ 0x1802BE928 (wil--ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802BF764 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAA@XZ @ 0x1802C01A8 (--1MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXXZ @ 0x1802C7DF4 (-StartActivity@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXH@Z @ 0x1802CBFC8 (-Stop@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXH@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802D91A4 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ @ 0x1802DAC98 (-_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ.c)
 *     ?_FocusOnWindow@NotesManager@@AEAAJPEAUHWND__@@AEAUViewInfo@1@@Z @ 0x1802DB4D8 (-_FocusOnWindow@NotesManager@@AEAAJPEAUHWND__@@AEAUViewInfo@1@@Z.c)
 *     ?_GetWindowToMoveBelowInDesktop@NotesManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x1802DCBF8 (-_GetWindowToMoveBelowInDesktop@NotesManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ @ 0x1802DE108 (-_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ.c)
 *     ?_UnRegisterForLayoutChanges@NotesManager@@AEAAJXZ @ 0x1802E3484 (-_UnRegisterForLayoutChanges@NotesManager@@AEAAJXZ.c)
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
  const char *v13; // r9
  signed __int32 v14; // r12d
  __int64 v15; // rbx
  __int64 v16; // r13
  __int64 v17; // r15
  int v18; // eax
  HWND LastActivePopup; // rax
  int v20; // eax
  int v21; // eax
  HWND v22; // [rsp+48h] [rbp-C0h] BYREF
  int v23; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v24; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+68h] [rbp-A0h]
  NotesManager *v26; // [rsp+70h] [rbp-98h]
  __int64 v27; // [rsp+78h] [rbp-90h]
  RTL_SRWLOCK *v28[2]; // [rsp+80h] [rbp-88h] BYREF
  volatile __int32 *v29; // [rsp+90h] [rbp-78h]
  char v30; // [rsp+98h] [rbp-70h]
  __int64 v31; // [rsp+A0h] [rbp-68h]
  _QWORD v32[40]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+220h] [rbp+118h]

  v31 = -2LL;
  if ( !*((_BYTE *)this + 112) )
    return 0LL;
  v3 = (NotesManager *)((char *)this - 136);
  v26 = (NotesManager *)((char *)this - 136);
  LOBYTE(v27) = 1;
  _InterlockedExchange((volatile __int32 *)this + 22, 1);
  v29 = (volatile __int32 *)((char *)this - 136);
  v30 = 1;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v32,
    (__int64)"MoveOutOfPenWorkspace");
  v32[0] = &NotesManagerTelemetry::MoveOutOfPenWorkspace::`vftable';
  NotesManagerTelemetry::MoveOutOfPenWorkspace::StartActivity((NotesManagerTelemetry::MoveOutOfPenWorkspace *)v32);
  if ( *((_QWORD *)this + 43) )
  {
    *((_BYTE *)this + 112) = 0;
    v5 = NotesManager::_UnRegisterForLayoutChanges(v3);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x9E9,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v5);
    v24 = 0LL;
    v25 = 0LL;
    v28[0] = (RTL_SRWLOCK *)v3;
    v28[1] = (RTL_SRWLOCK *)&v24;
    v6 = wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___(v28);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v7 = *((_BYTE *)this + 113);
      *((_BYTE *)this + 113) = 0;
      if ( (_QWORD)v24 != *((_QWORD *)&v24 + 1) )
      {
        LOBYTE(v27) = 0;
        v8 = NotesManager::_HideNotesBackgroundWindow(v3);
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x9FC,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v8);
        v22 = 0LL;
        if ( (unsigned int)NotesManager::_GetWindowToMoveBelowInDesktop(v3, &v22) )
        {
          v9 = (HWND)((-(__int64)(v7 != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 1);
          v22 = v9;
        }
        else
        {
          v9 = v22;
        }
        *((_QWORD *)this + 9) = 0LL;
        fixed = NotesManager::_FixUpNoteWindowOwners(v3);
        if ( fixed < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xA05,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)fixed);
        v11 = *((_QWORD *)this + 8);
        if ( v11 )
        {
          v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**((_QWORD **)this + 43) + 32LL))(
                  *((_QWORD *)this + 43),
                  v11,
                  -2LL,
                  1LL);
          if ( v12 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xA0B,
              (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              (const char *)(unsigned int)v12);
          if ( v9 != (HWND)-2LL && !SetWindowPos(*((HWND *)this + 8), v9, 0, 0, 0, 0, 0x4013u) )
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0xA0E,
              (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v13);
          _m_prefetchw((char *)this + 92);
          v14 = _InterlockedOr((volatile signed __int32 *)this + 23, 0);
          if ( v14 )
          {
            v15 = *((_QWORD *)this + 26);
            v16 = *((_QWORD *)this + 27);
            while ( v15 != v16 )
            {
              v17 = anonymous_namespace_::WindowFromViewWrapper(*(_QWORD *)(*(_QWORD *)v15 + 24LL));
              if ( v17 )
              {
                if ( (unsigned int)GetWindowBand(v17, &v23) )
                {
                  if ( v23 != 1 )
                  {
                    v18 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**((_QWORD **)this + 43) + 32LL))(
                            *((_QWORD *)this + 43),
                            v17,
                            -2LL,
                            1LL);
                    if ( v18 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0xA21,
                        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                        (const char *)(unsigned int)v18);
                  }
                }
              }
              else
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0xA1A,
                  (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  (const char *)0x8000FFFFLL);
              }
              v15 += 16LL;
            }
          }
          if ( v22 == (HWND)-2LL && !v14 )
          {
            LastActivePopup = GetLastActivePopup(*((HWND *)this + 8));
            v20 = NotesManager::_FocusOnWindow(
                    v3,
                    LastActivePopup,
                    *(struct ViewInfo **)(((*((_QWORD *)&v24 + 1) - v24) & 0xFFFFFFFFFFFFFFF0uLL) + v24 - 16));
            if ( v20 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xA2B,
                (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                (const char *)(unsigned int)v20);
          }
        }
        NotesManagerTelemetry::MoveOutOfPenWorkspace::Stop(
          (NotesManagerTelemetry::MoveOutOfPenWorkspace *)v32,
          ((__int64)(*((_QWORD *)&v24 + 1) - v24) >> 4) - 1);
      }
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9F1,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v6);
    }
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v24);
  }
  else
  {
    v4 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E6,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x80004005LL);
  }
  NotesManagerTelemetry::MoveOutOfPenWorkspace::~MoveOutOfPenWorkspace((NotesManagerTelemetry::MoveOutOfPenWorkspace *)v32);
  _InterlockedExchange(v29 + 56, 0);
  if ( (_BYTE)v27 )
  {
    v21 = NotesManager::_HideNotesBackgroundWindow(v26);
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x9DB,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v21);
  }
  return v4;
}
