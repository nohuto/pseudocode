/*
 * XREFs of ?MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1802C3F30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x180111648 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??$LaunchApplication@_N@NotesManagerTelemetry@@SAX$$QEA_N@Z @ 0x1802BDF00 (--$LaunchApplication@_N@NotesManagerTelemetry@@SAX$$QEA_N@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d773fae795695d727ce7835691913c7c___ @ 0x1802BE7A4 (Windows--Internal--ComTaskPool--QueueTask__lambda_d773fae795695d727ce7835691913c7c___.c)
 *     wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___ @ 0x1802BE928 (wil--ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802BF764 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAA@XZ @ 0x1802C017C (--1MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?IsScreenLocked@NotesManager@@EEAAJPEAH@Z @ 0x1802C3C10 (-IsScreenLocked@NotesManager@@EEAAJPEAH@Z.c)
 *     ?StartActivity@MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAAXXZ @ 0x1802C7D1C (-StartActivity@MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAAXH@Z @ 0x1802CBD30 (-Stop@MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAAXH@Z.c)
 *     ?_CreateMainWindow@NotesManager@@AEAAJXZ @ 0x1802D9FF4 (-_CreateMainWindow@NotesManager@@AEAAJXZ.c)
 *     ?_GetWindowAbove@NotesManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x1802DC84C (-_GetWindowAbove@NotesManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_RegisterForLayoutChanges@NotesManager@@AEAAJXZ @ 0x1802DFC74 (-_RegisterForLayoutChanges@NotesManager@@AEAAJXZ.c)
 *     ?_ShowNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1802E1A98 (-_ShowNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::MoveIntoPenWorkspace(NotesManager *this, struct tagPOINT a2, HMONITOR *a3)
{
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // eax
  int IsScreenLocked; // eax
  int WindowAbove; // eax
  int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // r12d
  int v14; // eax
  int MainWindow; // eax
  _WORD *v16; // rax
  _WORD *v17; // rbx
  __int64 v18; // rcx
  char v19; // r14
  __int64 i; // rbx
  __int64 v21; // r15
  int v22; // eax
  __int64 v23; // rdx
  int v24; // eax
  HWND LastActivePopup; // rcx
  char v26; // [rsp+38h] [rbp-D0h] BYREF
  int v27; // [rsp+3Ch] [rbp-CCh] BYREF
  int v28[4]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B8h]
  struct tagPOINT v30; // [rsp+58h] [rbp-B0h] BYREF
  _WORD *v31; // [rsp+60h] [rbp-A8h] BYREF
  RTL_SRWLOCK *v32[4]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v33[40]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v32[2] = (RTL_SRWLOCK *)-2LL;
  v30 = a2;
  if ( *((_BYTE *)this + 112) )
    return 0LL;
  *a3 = 0LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v33,
    (__int64)"MoveIntoPenWorkspace");
  v33[0] = &NotesManagerTelemetry::MoveIntoPenWorkspace::`vftable';
  NotesManagerTelemetry::MoveIntoPenWorkspace::StartActivity((NotesManagerTelemetry::MoveIntoPenWorkspace *)v33);
  if ( *((_QWORD *)this + 43) )
  {
    *(_OWORD *)v28 = 0LL;
    v29 = 0LL;
    v32[0] = (RTL_SRWLOCK *)((char *)this - 136);
    v32[1] = (RTL_SRWLOCK *)v28;
    v7 = wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___(v32);
    v6 = v7;
    if ( v7 >= 0 )
    {
      *((_BYTE *)this + 112) = 1;
      v8 = NotesManager::_RegisterForLayoutChanges((NotesManager *)((char *)this - 136));
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x97C,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v8);
      v27 = 0;
      IsScreenLocked = NotesManager::IsScreenLocked(this, &v27);
      if ( IsScreenLocked < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x97F,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)IsScreenLocked);
      WindowAbove = NotesManager::_GetWindowAbove((NotesManager *)((char *)this - 136), (HWND *)this + 9);
      if ( WindowAbove < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x981,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)WindowAbove);
      v11 = NotesManager::_ShowNotesBackgroundWindow((NotesManager *)((char *)this - 136), &v30, a3);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x983,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v11);
      if ( v27 )
      {
        v12 = *((_QWORD *)this + 7);
        v13 = 17;
        if ( v12 )
        {
          v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**((_QWORD **)this + 43) + 32LL))(
                  *((_QWORD *)this + 43),
                  v12,
                  0LL,
                  17LL);
          if ( v14 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x98B,
              (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              (const char *)(unsigned int)v14);
        }
      }
      else
      {
        v13 = 13;
      }
      if ( !*((_QWORD *)this + 8) )
      {
        MainWindow = NotesManager::_CreateMainWindow((NotesManager *)((char *)this - 136));
        if ( MainWindow < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x993,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)MainWindow);
      }
      *((_BYTE *)this + 113) = 0;
      if ( *(_QWORD *)v28 == *(_QWORD *)&v28[2] )
      {
        v16 = (_WORD *)*((_QWORD *)this + 36);
        if ( v16 && *v16 )
        {
          *((_BYTE *)this + 113) = 1;
          v17 = v16;
          v26 = 0;
          NotesManagerTelemetry::LaunchApplication<bool>((__int64)&v26);
          v31 = v17;
          v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_d773fae795695d727ce7835691913c7c___(v18, &v31);
          NotesManagerTelemetry::MoveIntoPenWorkspace::Stop((NotesManagerTelemetry::MoveIntoPenWorkspace *)v33, -1);
        }
        else
        {
          v6 = -2147418113;
        }
      }
      else
      {
        v19 = 0;
        _m_prefetchw((char *)this + 92);
        if ( _InterlockedOr((volatile signed __int32 *)this + 23, 0) )
        {
          _InterlockedExchange((volatile __int32 *)this + 23, 0);
          v19 = 1;
          v21 = *(_QWORD *)&v28[2];
          for ( i = *(_QWORD *)v28; i != v21; i += 16LL )
          {
            v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)i + 32LL) + 128LL))(
                    *(_QWORD *)(*(_QWORD *)i + 32LL),
                    0LL);
            if ( v22 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x9B5,
                (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                (const char *)(unsigned int)v22);
          }
        }
        v23 = *((_QWORD *)this + 8);
        if ( v23 )
        {
          v24 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 43) + 32LL))(
                  *((_QWORD *)this + 43),
                  v23,
                  0LL,
                  v13);
          if ( v24 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x9BB,
              (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              (const char *)(unsigned int)v24);
          if ( v19 )
          {
            _InterlockedExchange((volatile __int32 *)this + 24, 1);
            LastActivePopup = (HWND)*((_QWORD *)this + 8);
          }
          else
          {
            _InterlockedExchange((volatile __int32 *)this + 24, 0);
            LastActivePopup = GetLastActivePopup(*((HWND *)this + 8));
          }
          SwitchToThisWindow(LastActivePopup, 1);
        }
        NotesManagerTelemetry::MoveIntoPenWorkspace::Stop(
          (NotesManagerTelemetry::MoveIntoPenWorkspace *)v33,
          ((__int64)(*(_QWORD *)&v28[2] - *(_QWORD *)v28) >> 4) - 1);
        v6 = 0;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x979,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v7);
    }
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)v28);
  }
  else
  {
    v6 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x971,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x80004005LL);
  }
  NotesManagerTelemetry::MoveIntoPenWorkspace::~MoveIntoPenWorkspace((NotesManagerTelemetry::MoveIntoPenWorkspace *)v33);
  return v6;
}
