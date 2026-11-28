/*
 * XREFs of ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180069CA8
 * Callers:
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18006A27C (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18006A5F4 (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 * Callees:
 *     ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAXXZ @ 0x180033B7C (-_Tidy@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x18006A1D4 (-_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ.c)
 *     ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z @ 0x18006A20C (-erase@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA-AV-$_Vec.c)
 *     ?WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18006A55C (-WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@S.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x1800744A0 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ??4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z @ 0x1801129DC (--4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z @ 0x180114430 (-push_back@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QE.c)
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
  PendingQueuedEvent *v12; // rcx
  HRESULT v13; // eax
  HWND__ *hwnd; // [rsp+30h] [rbp-88h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+38h] [rbp-80h]
  char *v16; // [rsp+40h] [rbp-78h]
  PendingQueuedEvent *v17; // [rsp+48h] [rbp-70h]
  std::vector<PendingQueuedEvent> *v18; // [rsp+50h] [rbp-68h]
  std::vector<PendingQueuedEvent> matchingQueuedEvents; // [rsp+60h] [rbp-58h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<PendingQueuedEvent> > > result; // [rsp+C0h] [rbp+8h] BYREF
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v22; // [rsp+C8h] [rbp+10h]
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<PendingQueuedEvent> > > out; // [rsp+D0h] [rbp+18h]
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<PendingQueuedEvent> > > v24; // [rsp+D8h] [rbp+20h]

  v22 = view;
  result._Ptr = (PendingQueuedEvent *)this;
  Ptr = (char *)this;
  v3 = ShellExperienceUtils::WindowFromViewWrapper(view);
  hwnd = v3;
  memset(&matchingQueuedEvents, 0, sizeof(matchingQueuedEvents));
  v4 = Ptr + 304;
  v16 = Ptr + 304;
  AcquireSRWLockExclusive((PSRWLOCK)Ptr + 38);
  m_ptr = (_RTL_SRWLOCK *)(Ptr + 304);
  lock.m_ptr = (_RTL_SRWLOCK *)(Ptr + 304);
  v18 = (std::vector<PendingQueuedEvent> *)(Ptr + 264);
  v6 = (PendingQueuedEvent *)*((_QWORD *)Ptr + 33);
  out._Ptr = v6;
  v7 = v6;
  v8 = (PendingQueuedEvent *)*((_QWORD *)Ptr + 34);
  v17 = v8;
  while ( 1 )
  {
    v24._Ptr = v7;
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
          0x410u,
          "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp");
        Ptr = (char *)result._Ptr;
        v3 = hwnd;
        m_ptr = lock.m_ptr;
        v6 = out._Ptr;
        v7 = v24._Ptr;
        v4 = v16;
        v8 = v17;
      }
    }
    else
    {
      v12 = v6++;
      out._Ptr = v6;
      PendingQueuedEvent::operator=(v12, v7);
    }
    ++v7;
  }
  std::vector<PendingQueuedEvent>::erase(
    v18,
    &result,
    (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<PendingQueuedEvent> > >)v6,
    *(std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<PendingQueuedEvent> > > *)(Ptr + 272));
  if ( *((_QWORD *)Ptr + 33) == *((_QWORD *)Ptr + 34) )
    CShellExperienceDispatcher::_KillQueuedEventWatchdogTimer((CShellExperienceDispatcher *)Ptr);
  if ( v4 )
    ReleaseSRWLockExclusive(m_ptr);
  p_eventName = &matchingQueuedEvents._Myfirst->eventName;
  v10 = v22;
  while ( &p_eventName[-1] != (Microsoft::WRL::Wrappers::HString *)matchingQueuedEvents._Mylast )
  {
    v13 = CShellExperienceDispatcher::_NotifyListener(
            (CShellExperienceDispatcher *)Ptr,
            v10,
            ShellExperienceViewState_EventQueued,
            p_eventName->hstr_,
            (Windows::Foundation::Collections::IPropertySet *)p_eventName[1].hstr_);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x428u,
        "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        v13);
    p_eventName += 3;
  }
  std::vector<PendingQueuedEvent>::_Tidy(&matchingQueuedEvents);
  return 0LL;
}
