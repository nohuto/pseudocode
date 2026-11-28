/*
 * XREFs of ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18006A27C
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180069380 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Wind.c)
 *     ?_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180069C4C (-_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 *     ?_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18007AA00 (-_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 *     ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z @ 0x18007ABE0 (-QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180069CA8 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?_GetExperienceIdForView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAPEAUHSTRING__@@@Z @ 0x18006A3D8 (-_GetExperienceIdForView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@VShellExperienceViewFindByView@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@0VShellExperienceViewFindByView@@@Z @ 0x18006B198 (--$find_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UShellExperienceView@@@std@@@std@.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x1800744A0 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellExperienceDispatcher::_InitializeExperienceId(
        CShellExperienceDispatcher *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view)
{
  CShellExperienceDispatcher *v4; // rcx
  int ExperienceIdForView; // ebx
  ShellExperienceView *Ptr; // rbx
  char v8; // r14
  bool initializedForDefaultHandler; // r15
  HRESULT v10; // eax
  void *retaddr; // [rsp+68h] [rbp+0h]
  Microsoft::WRL::Wrappers::HString experienceId; // [rsp+80h] [rbp+18h] BYREF
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > > it; // [rsp+88h] [rbp+20h] BYREF

  experienceId.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  experienceId.hstr_ = 0LL;
  ExperienceIdForView = CShellExperienceDispatcher::_GetExperienceIdForView(v4, view, &experienceId.hstr_);
  if ( ExperienceIdForView >= 0 )
  {
    AcquireSRWLockExclusive(&this->_lock.m_lock);
    std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView>>>,ShellExperienceViewFindByView>(
      &it,
      (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > >)this->_views._Myfirst,
      (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > >)this->_views._Mylast,
      (ShellExperienceViewFindByView)view);
    Ptr = it._Ptr;
    if ( it._Ptr == this->_views._Mylast )
    {
      if ( this != (CShellExperienceDispatcher *)-304LL )
        ReleaseSRWLockExclusive(&this->_lock.m_lock);
    }
    else
    {
      if ( it._Ptr->_experience.hstr_ )
      {
        v8 = 0;
        initializedForDefaultHandler = it._Ptr->_initializedForDefaultHandler;
        it._Ptr->_initializedForDefaultHandler = 0;
      }
      else
      {
        v8 = 1;
        initializedForDefaultHandler = 1;
        WindowsDeleteString(0LL);
        Ptr->_experience.hstr_ = 0LL;
        Ptr->_experience = experienceId;
        experienceId.hstr_ = 0LL;
      }
      if ( this != (CShellExperienceDispatcher *)-304LL )
        ReleaseSRWLockExclusive(&this->_lock.m_lock);
      if ( v8 )
      {
        v10 = CShellExperienceDispatcher::_NotifyListener(this, view, ShellExperienceViewState_Created, 0LL, 0LL);
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x48Du,
            "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
            v10);
      }
      if ( initializedForDefaultHandler )
        CShellExperienceDispatcher::_FlushQueuedEvents(this, view);
    }
    ExperienceIdForView = 0;
  }
  WindowsDeleteString(experienceId.hstr_);
  return (unsigned int)ExperienceIdForView;
}
