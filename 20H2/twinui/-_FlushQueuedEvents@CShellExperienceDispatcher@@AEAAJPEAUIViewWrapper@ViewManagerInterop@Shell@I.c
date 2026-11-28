/*
 * XREFs of ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180050BA0
 * Callers:
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18003A840 (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180052190 (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 * Callees:
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x180038120 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180039F3C (-WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@S.c)
 *     ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x180050CD4 (-_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ.c)
 *     ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z @ 0x180050D0C (-erase@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA-AV-$_Vec.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAXXZ @ 0x180087638 (-_Tidy@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAXXZ.c)
 *     ??4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z @ 0x180113C14 (--4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z @ 0x1801154FC (-push_back@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QE.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellExperienceDispatcher::_FlushQueuedEvents(
        CShellExperienceDispatcher *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  RTL_SRWLOCK *v2; // r14
  __int64 v3; // r12
  RTL_SRWLOCK *v4; // r15
  RTL_SRWLOCK *v5; // rsi
  _QWORD *Ptr; // rdi
  _QWORD *v7; // rbx
  _QWORD *v8; // r13
  __int64 v9; // rbx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v10; // rdi
  const char *v12; // r9
  _QWORD *v13; // rcx
  int v14; // eax
  int v15; // [rsp+20h] [rbp-98h]
  __int64 v16; // [rsp+30h] [rbp-88h]
  RTL_SRWLOCK *v18; // [rsp+38h] [rbp-80h]
  RTL_SRWLOCK *v20; // [rsp+40h] [rbp-78h]
  _QWORD *v22; // [rsp+48h] [rbp-70h]
  RTL_SRWLOCK *v24; // [rsp+50h] [rbp-68h]
  __int128 v25; // [rsp+60h] [rbp-58h] BYREF
  __int64 v26; // [rsp+70h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  CShellExperienceDispatcher *v28; // [rsp+C0h] [rbp+8h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v29; // [rsp+C8h] [rbp+10h]
  _QWORD *v30; // [rsp+D0h] [rbp+18h]
  _QWORD *v31; // [rsp+D8h] [rbp+20h]

  v29 = a2;
  v28 = this;
  v2 = (RTL_SRWLOCK *)this;
  v3 = ShellExperienceUtils::WindowFromViewWrapper(a2, a2);
  v16 = v3;
  v25 = 0LL;
  v26 = 0LL;
  v4 = v2 + 38;
  v20 = v2 + 38;
  AcquireSRWLockExclusive(v2 + 38);
  v5 = v2 + 38;
  v18 = v2 + 38;
  v24 = v2 + 33;
  Ptr = v2[33].Ptr;
  v30 = Ptr;
  v7 = Ptr;
  v8 = v2[34].Ptr;
  v22 = v8;
  while ( 1 )
  {
    v31 = v7;
    if ( v7 == v8 )
      break;
    if ( *v7 == v3 )
    {
      try
      {
        std::vector<PendingQueuedEvent>::push_back(&v25, v7);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x410,
          (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shel"
                        "lexperiencedispatcher.cpp",
          v12);
        v2 = (RTL_SRWLOCK *)v28;
        v3 = v16;
        v5 = v18;
        Ptr = v30;
        v7 = v31;
        v4 = v20;
        v8 = v22;
      }
    }
    else
    {
      v13 = Ptr;
      Ptr += 3;
      v30 = Ptr;
      PendingQueuedEvent::operator=(v13, v7);
    }
    v7 += 3;
  }
  std::vector<PendingQueuedEvent>::erase(v24, &v28, Ptr, v2[34].Ptr);
  if ( v2[33].Ptr == v2[34].Ptr )
    CShellExperienceDispatcher::_KillQueuedEventWatchdogTimer((CShellExperienceDispatcher *)v2);
  if ( v4 )
    ReleaseSRWLockExclusive(v5);
  v9 = v25 + 8;
  v10 = v29;
  while ( v9 - 8 != *((_QWORD *)&v25 + 1) )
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
        (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shelle"
                      "xperiencedispatcher.cpp",
        (const char *)(unsigned int)v14,
        v15);
    v9 += 24LL;
  }
  std::vector<PendingQueuedEvent>::_Tidy(&v25);
  return 0LL;
}
