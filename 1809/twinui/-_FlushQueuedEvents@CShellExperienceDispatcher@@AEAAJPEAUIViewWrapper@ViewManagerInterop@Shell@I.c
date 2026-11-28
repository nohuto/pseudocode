/*
 * XREFs of ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18004A060
 * Callers:
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18002C88C (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18004A238 (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x1800396C0 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x18004A190 (-_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ.c)
 *     ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z @ 0x18004A1C8 (-erase@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA-AV-$_Vec.c)
 *     ?WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18004A51C (-WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@S.c)
 *     ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAXXZ @ 0x180080B4C (-_Tidy@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAXXZ.c)
 *     ??4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z @ 0x1800F10D0 (--4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z @ 0x1800F2708 (-push_back@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QE.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellExperienceDispatcher::_FlushQueuedEvents(
        CShellExperienceDispatcher *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  RTL_SRWLOCK *v2; // r14
  HWND v3; // r12
  RTL_SRWLOCK *v4; // r15
  RTL_SRWLOCK *v5; // rsi
  HWND *Ptr; // rdi
  HWND *v7; // rbx
  HWND *v8; // r13
  __int64 v9; // rbx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v10; // rdi
  const char *v12; // r9
  HWND *v13; // rcx
  int v14; // eax
  HWND v15; // [rsp+30h] [rbp-88h]
  RTL_SRWLOCK *v17; // [rsp+38h] [rbp-80h]
  RTL_SRWLOCK *v19; // [rsp+40h] [rbp-78h]
  HWND *v21; // [rsp+48h] [rbp-70h]
  RTL_SRWLOCK *v23; // [rsp+50h] [rbp-68h]
  __int128 v24; // [rsp+60h] [rbp-58h] BYREF
  __int64 v25; // [rsp+70h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  CShellExperienceDispatcher *v27; // [rsp+C0h] [rbp+8h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v28; // [rsp+C8h] [rbp+10h]
  HWND *v29; // [rsp+D0h] [rbp+18h]
  HWND *v30; // [rsp+D8h] [rbp+20h]

  v28 = a2;
  v27 = this;
  v2 = (RTL_SRWLOCK *)this;
  v3 = ShellExperienceUtils::WindowFromViewWrapper(a2, a2);
  v15 = v3;
  v24 = 0LL;
  v25 = 0LL;
  v4 = v2 + 38;
  v19 = v2 + 38;
  AcquireSRWLockExclusive(v2 + 38);
  v5 = v2 + 38;
  v17 = v2 + 38;
  v23 = v2 + 33;
  Ptr = (HWND *)v2[33].Ptr;
  v29 = Ptr;
  v7 = Ptr;
  v8 = (HWND *)v2[34].Ptr;
  v21 = v8;
  while ( 1 )
  {
    v30 = v7;
    if ( v7 == v8 )
      break;
    if ( *v7 == v3 )
    {
      try
      {
        std::vector<PendingQueuedEvent>::push_back(&v24, v7);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x410,
          (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shel"
                        "lexperiencedispatcher.cpp",
          v12);
        v2 = (RTL_SRWLOCK *)v27;
        v3 = v15;
        v5 = v17;
        Ptr = v29;
        v7 = v30;
        v4 = v19;
        v8 = v21;
      }
    }
    else
    {
      v13 = Ptr;
      Ptr += 3;
      v29 = Ptr;
      PendingQueuedEvent::operator=(v13, v7);
    }
    v7 += 3;
  }
  std::vector<PendingQueuedEvent>::erase(v23, &v27, Ptr, v2[34].Ptr);
  if ( v2[33].Ptr == v2[34].Ptr )
    CShellExperienceDispatcher::_KillQueuedEventWatchdogTimer((CShellExperienceDispatcher *)v2);
  if ( v4 )
    ReleaseSRWLockExclusive(v5);
  v9 = v24 + 8;
  v10 = v28;
  while ( v9 - 8 != *((_QWORD *)&v24 + 1) )
  {
    v14 = CShellExperienceDispatcher::_NotifyListener(
            (__int64)v2,
            (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v10,
            2,
            *(HSTRING *)v9,
            *(_QWORD *)(v9 + 8));
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x428,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v14);
    v9 += 24LL;
  }
  std::vector<PendingQueuedEvent>::_Tidy(&v24);
  return 0LL;
}
