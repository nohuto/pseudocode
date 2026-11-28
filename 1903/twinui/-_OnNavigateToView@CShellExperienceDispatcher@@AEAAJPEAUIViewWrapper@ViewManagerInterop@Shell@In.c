/*
 * XREFs of ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18006A5F4
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180069380 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180048774 (--4-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceView_______lambda_0012612325cc5d9ae02f7451c73fbada___ @ 0x180049314 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_ShellExperienceView______.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180069C4C (-_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180069CA8 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceListener_______lambda_d98ce7ba9d50f524bf721f54c5296cbc___ @ 0x18006A840 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_ShellExperienceListener__.c)
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@VShellExperienceViewFindByView@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@0VShellExperienceViewFindByView@@@Z @ 0x18006B198 (--$find_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UShellExperienceView@@@std@@@std@.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x1800744A0 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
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
  char v7; // r12
  HSTRING *v8; // r13
  Microsoft::WRL::ComPtr<IImmersiveShellHookService> v9; // rsi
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
  if ( aumid.hstr_ == (HSTRING__ *)this->_views._Mylast )
  {
    v7 = 0;
    goto LABEL_9;
  }
  v7 = 1;
  v8 = (HSTRING *)(aumid.hstr_ + 2);
  if ( !*((_QWORD *)aumid.hstr_ + 1) )
  {
    aumid.hstr_ = 0LL;
    v9.ptr_ = *(IImmersiveShellHookService **)hstr;
    WindowsDeleteString(0LL);
    aumid.hstr_ = 0LL;
    v10 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IImmersiveShellHookService>, Microsoft::WRL::Wrappers::HString *))v9.ptr_->PostShellHookMessageWithSerialization)(
            v9,
            &aumid);
    v11 = v10;
    if ( v10 < 0 )
    {
      v14 = 763;
    }
    else
    {
      std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceListener_______lambda_d98ce7ba9d50f524bf721f54c5296cbc___(
        &defaultHandler,
        (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceListener> > >)this->_listeners._Myfirst,
        (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceListener> > >)this->_listeners._Mylast,
        (CShellExperienceDispatcher::_OnNavigateToView::__l6::<lambda_d98ce7ba9d50f524bf721f54c5296cbc>)&aumid);
      if ( defaultHandler._Ptr == this->_listeners._Mylast )
        goto LABEL_8;
      std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceView_______lambda_0012612325cc5d9ae02f7451c73fbada___(
        &existingDefaultView,
        (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > >)this->_views._Myfirst,
        (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > >)this->_views._Mylast,
        (CShellExperienceDispatcher::_OnNavigateToView::__l16::<lambda_0012612325cc5d9ae02f7451c73fbada>)&defaultHandler);
      if ( existingDefaultView._Ptr != this->_views._Mylast )
        goto LABEL_8;
      WindowsDeleteString(*v8);
      *v8 = 0LL;
      v10 = WindowsDuplicateString(defaultHandler._Ptr->_experience.hstr_, (HSTRING *)hstr + 1);
      v11 = v10;
      if ( v10 >= 0 )
      {
        Microsoft::WRL::ComPtr<IImmersiveShellHookService>::operator=(
          (Microsoft::WRL::ComPtr<IImmersiveShellHookService> *)&viewToDispatch,
          (const Microsoft::WRL::ComPtr<IImmersiveShellHookService> *)hstr);
        *((_BYTE *)hstr + 16) = 1;
        ptr = viewToDispatch.ptr_;
LABEL_8:
        WindowsDeleteString(aumid.hstr_);
        v2 = v20;
        goto LABEL_9;
      }
      v14 = 784;
    }
    wil::details::in1diag3::Return_Hr(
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
LABEL_9:
  if ( p_lock )
    ReleaseSRWLockShared(&p_lock->m_lock);
  if ( !v7 )
  {
    v12 = CShellExperienceDispatcher::_OnViewCreated(this, v2);
    v11 = v12;
    if ( v12 < 0 )
    {
      v15 = 798;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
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
      v15 = 803;
      goto LABEL_25;
    }
    CShellExperienceDispatcher::_FlushQueuedEvents(this, ptr);
  }
  v11 = 0;
LABEL_16:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewToDispatch);
  return v11;
}
