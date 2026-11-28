/*
 * XREFs of ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180047EF4
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180048110 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800477DC (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800480A8 (-_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x180048520 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800572D0 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@VShellExperienceViewFindByView@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@0VShellExperienceViewFindByView@@@Z @ 0x1800A229C (--$find_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UShellExperienceView@@@std@@@std@.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceView_______lambda_35536a65a7b6b0d834d569cc0356ccdf___ @ 0x1800A2778 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_ShellExperienceView______.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceListener_______lambda_8b941a4cf87ca6cd0c5d827d6b0ad36e___ @ 0x1800A27E0 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_ShellExperienceListener__.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShellExperienceDispatcher::_OnNavigateToView(
        CShellExperienceDispatcher *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v2; // rsi
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rbx
  wil::srwlock *p_lock; // r15
  HSTRING__ *hstr; // rdi
  bool v7; // r13
  HSTRING *v8; // r12
  Microsoft::WRL::ComPtr<IDCompositionVisual> v9; // rsi
  int v10; // eax
  unsigned int v11; // esi
  HRESULT v12; // eax
  unsigned int v14; // edx
  unsigned int v15; // edx
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > > existingDefaultView; // [rsp+30h] [rbp-18h] BYREF
  __int64 v17; // [rsp+38h] [rbp-10h]
  void *retaddr; // [rsp+88h] [rbp+40h]
  Microsoft::WRL::Wrappers::HString aumid; // [rsp+90h] [rbp+48h] BYREF
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v20; // [rsp+98h] [rbp+50h]
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceListener> > > defaultHandler; // [rsp+A0h] [rbp+58h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> viewToDispatch; // [rsp+A8h] [rbp+60h] BYREF

  v20 = view;
  v17 = -2LL;
  v2 = view;
  ptr = 0LL;
  viewToDispatch.ptr_ = 0LL;
  p_lock = &this->_lock;
  AcquireSRWLockShared(&this->_lock.m_lock);
  existingDefaultView._Ptr = (ShellExperienceView *)p_lock;
  std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView>>>,ShellExperienceViewFindByView>(
    (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > > *)&aumid,
    (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > >)this->_views._Myfirst,
    (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > >)this->_views._Mylast,
    (ShellExperienceViewFindByView)v2);
  hstr = aumid.hstr_;
  v7 = aumid.hstr_ != (HSTRING__ *)this->_views._Mylast;
  if ( aumid.hstr_ == (HSTRING__ *)this->_views._Mylast )
    goto LABEL_9;
  v8 = (HSTRING *)(aumid.hstr_ + 2);
  if ( *((_QWORD *)aumid.hstr_ + 1) )
    goto LABEL_9;
  aumid.hstr_ = 0LL;
  v9.ptr_ = *(IDCompositionVisual **)hstr;
  WindowsDeleteString(0LL);
  aumid.hstr_ = 0LL;
  v10 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IDCompositionVisual>, Microsoft::WRL::Wrappers::HString *))v9.ptr_->SetTransform)(
          v9,
          &aumid);
  v11 = v10;
  if ( v10 < 0 )
  {
    v14 = 752;
    goto LABEL_19;
  }
  std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceListener_______lambda_8b941a4cf87ca6cd0c5d827d6b0ad36e___(
    &defaultHandler,
    (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceListener> > >)this->_listeners._Myfirst,
    (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceListener> > >)this->_listeners._Mylast,
    (CShellExperienceDispatcher::_OnNavigateToView::__l6::<lambda_8b941a4cf87ca6cd0c5d827d6b0ad36e>)&aumid);
  if ( defaultHandler._Ptr == this->_listeners._Mylast )
    goto LABEL_8;
  std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceView_______lambda_35536a65a7b6b0d834d569cc0356ccdf___(
    &existingDefaultView,
    (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > >)this->_views._Myfirst,
    (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > >)this->_views._Mylast,
    (CShellExperienceDispatcher::_OnNavigateToView::__l16::<lambda_35536a65a7b6b0d834d569cc0356ccdf>)&defaultHandler);
  if ( existingDefaultView._Ptr != this->_views._Mylast )
    goto LABEL_8;
  WindowsDeleteString(*v8);
  *v8 = 0LL;
  v10 = WindowsDuplicateString(defaultHandler._Ptr->_experience.hstr_, (HSTRING *)hstr + 1);
  v11 = v10;
  if ( v10 < 0 )
  {
    v14 = 773;
LABEL_19:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v14,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v10);
    WindowsDeleteString(aumid.hstr_);
    aumid.hstr_ = 0LL;
    if ( p_lock )
      ReleaseSRWLockShared(&p_lock->m_lock);
    goto LABEL_16;
  }
  Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
    (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&viewToDispatch,
    (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)hstr);
  *((_BYTE *)hstr + 16) = 1;
  ptr = viewToDispatch.ptr_;
LABEL_8:
  WindowsDeleteString(aumid.hstr_);
  v2 = v20;
LABEL_9:
  if ( p_lock )
    ReleaseSRWLockShared(&p_lock->m_lock);
  if ( !v7 )
  {
    v12 = CShellExperienceDispatcher::_OnViewCreated(this, v2);
    v11 = v12;
    if ( v12 < 0 )
    {
      v15 = 787;
LABEL_24:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v15,
        "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        v12);
      goto LABEL_16;
    }
  }
  if ( ptr )
  {
    v12 = CShellExperienceDispatcher::_NotifyListener(this, ptr, ShellExperienceViewState_Created, 0LL, 0LL);
    v11 = v12;
    if ( v12 < 0 )
    {
      v15 = 792;
      goto LABEL_24;
    }
    CShellExperienceDispatcher::_FlushQueuedEvents(this, ptr);
  }
  v11 = 0;
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewToDispatch);
  return v11;
}
