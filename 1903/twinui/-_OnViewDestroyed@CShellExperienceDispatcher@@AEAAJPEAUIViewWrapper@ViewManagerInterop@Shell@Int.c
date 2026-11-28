/*
 * XREFs of ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180113E78
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180069380 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Wind.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@VShellExperienceViewFindByView@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@0VShellExperienceViewFindByView@@@Z @ 0x18006B198 (--$find_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UShellExperienceView@@@std@@@std@.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x1800744A0 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ??$_Remove_if@PEAUShellExperienceView@@VShellExperienceViewFindByView@@@std@@YAPEAUShellExperienceView@@PEAU1@0VShellExperienceViewFindByView@@@Z @ 0x180112384 (--$_Remove_if@PEAUShellExperienceView@@VShellExperienceViewFindByView@@@std@@YAPEAUShellExperien.c)
 *     ?erase@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@0@Z @ 0x180114370 (-erase@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@QEAA-AV-$_V.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExperienceDispatcher::_OnViewDestroyed(
        CShellExperienceDispatcher *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view)
{
  HRESULT v4; // eax
  ShellExperienceView *Mylast; // rbx
  ShellExperienceView *Ptr; // rax
  void *retaddr; // [rsp+58h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+60h] [rbp+8h] BYREF
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > > result; // [rsp+68h] [rbp+10h] BYREF

  v4 = CShellExperienceDispatcher::_NotifyListener(this, view, ShellExperienceViewState_Destroyed, 0LL, 0LL);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x2CDu,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v4);
  AcquireSRWLockExclusive(&this->_lock.m_lock);
  lock.m_ptr = &this->_lock.m_lock;
  Mylast = this->_views._Mylast;
  Ptr = std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView>>>,ShellExperienceViewFindByView>(
          &result,
          (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > >)this->_views._Myfirst,
          (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > >)Mylast,
          (ShellExperienceViewFindByView)view)->_Ptr;
  if ( Ptr != Mylast )
    Ptr = std::_Remove_if<ShellExperienceView *,ShellExperienceViewFindByView>(
            Ptr,
            Mylast,
            (ShellExperienceViewFindByView)view);
  std::vector<ShellExperienceView>::erase(
    &this->_views,
    (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > > *)&lock,
    (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > >)Ptr,
    (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > >)Mylast);
  if ( this != (CShellExperienceDispatcher *)-304LL )
    ReleaseSRWLockExclusive(&this->_lock.m_lock);
  return 0LL;
}
