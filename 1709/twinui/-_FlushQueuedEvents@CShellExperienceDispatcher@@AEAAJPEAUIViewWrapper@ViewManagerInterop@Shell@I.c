/*
 * XREFs of ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800477DC
 * Callers:
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180047370 (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180047EF4 (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 * Callees:
 *     ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x18004792C (-_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x180048520 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAXXZ @ 0x180098EAC (-_Tidy@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAXXZ.c)
 *     ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z @ 0x180098F08 (-push_back@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QE.c)
 *     ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z @ 0x180098F54 (-erase@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA-AV-$_Vec.c)
 *     ?WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800A0A94 (-WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@S.c)
 *     ??4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z @ 0x180163D98 (--4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellExperienceDispatcher::_FlushQueuedEvents(
        CShellExperienceDispatcher *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view)
{
  char *Ptr; // r14
  HWND__ *v3; // r12
  char *v4; // r15
  _RTL_SRWLOCK *m_ptr; // rsi
  PendingQueuedEvent *v6; // rdi
  PendingQueuedEvent *v7; // rbx
  PendingQueuedEvent *v8; // r13
  Microsoft::WRL::Wrappers::HString *p_eventName; // rbx
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v10; // rdi
  HRESULT v12; // eax
  PendingQueuedEvent *v13; // rcx
  HWND__ *hwnd; // [rsp+30h] [rbp-78h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+38h] [rbp-70h]
  char *v16; // [rsp+40h] [rbp-68h]
  PendingQueuedEvent *v17; // [rsp+48h] [rbp-60h]
  std::vector<PendingQueuedEvent> matchingQueuedEvents; // [rsp+58h] [rbp-50h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<PendingQueuedEvent> > > result; // [rsp+B0h] [rbp+8h] BYREF
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v21; // [rsp+B8h] [rbp+10h]
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<PendingQueuedEvent> > > out; // [rsp+C0h] [rbp+18h]
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<PendingQueuedEvent> > > v23; // [rsp+C8h] [rbp+20h]

  v21 = view;
  result._Ptr = (PendingQueuedEvent *)this;
  Ptr = (char *)this;
  v3 = ShellExperienceUtils::WindowFromViewWrapper(view);
  hwnd = v3;
  memset(&matchingQueuedEvents, 0, sizeof(matchingQueuedEvents));
  v4 = Ptr + 320;
  v16 = Ptr + 320;
  AcquireSRWLockExclusive((PSRWLOCK)Ptr + 40);
  m_ptr = (_RTL_SRWLOCK *)(Ptr + 320);
  lock.m_ptr = (_RTL_SRWLOCK *)(Ptr + 320);
  v6 = (PendingQueuedEvent *)*((_QWORD *)Ptr + 35);
  out._Ptr = v6;
  v7 = v6;
  v8 = (PendingQueuedEvent *)*((_QWORD *)Ptr + 36);
  v17 = v8;
  while ( 1 )
  {
    v23._Ptr = v7;
    if ( v7 == v8 )
      break;
    if ( v7->hwnd == v3 )
    {
      try
      {
        std::vector<PendingQueuedEvent>::push_back(&matchingQueuedEvents, v7);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          0x406u,
          "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp");
        Ptr = (char *)result._Ptr;
        v3 = hwnd;
        m_ptr = lock.m_ptr;
        v6 = out._Ptr;
        v7 = v23._Ptr;
        v4 = v16;
        v8 = v17;
      }
    }
    else
    {
      v13 = v6++;
      out._Ptr = v6;
      PendingQueuedEvent::operator=(v13, v7);
    }
    ++v7;
  }
  std::vector<PendingQueuedEvent>::erase(
    (std::vector<PendingQueuedEvent> *)(Ptr + 280),
    &result,
    (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<PendingQueuedEvent> > >)v6,
    *(std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<PendingQueuedEvent> > > *)(Ptr + 288));
  if ( *((_QWORD *)Ptr + 35) == *((_QWORD *)Ptr + 36) )
    CShellExperienceDispatcher::_KillQueuedEventWatchdogTimer((CShellExperienceDispatcher *)Ptr);
  if ( v4 )
    ReleaseSRWLockExclusive(m_ptr);
  p_eventName = &matchingQueuedEvents._Myfirst->eventName;
  v10 = v21;
  while ( &p_eventName[-1] != (Microsoft::WRL::Wrappers::HString *)matchingQueuedEvents._Mylast )
  {
    v12 = CShellExperienceDispatcher::_NotifyListener(
            (CShellExperienceDispatcher *)Ptr,
            v10,
            ShellExperienceViewState_EventQueued,
            p_eventName->hstr_,
            (Windows::Foundation::Collections::IPropertySet *)p_eventName[1].hstr_);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x41Eu,
        "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        v12);
    p_eventName += 3;
  }
  std::vector<PendingQueuedEvent>::_Tidy(&matchingQueuedEvents);
  return 0LL;
}
