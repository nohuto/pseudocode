/*
 * XREFs of ?_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18007AA00
 * Callers:
 *     ?ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z @ 0x18007A710 (-ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18006A27C (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShellExperienceDispatcher::_GetViewWrapper(
        CShellExperienceDispatcher *this,
        int viewId,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **view)
{
  unsigned int v5; // esi
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v6; // rbx
  wil::srwlock *p_lock; // r15
  ShellExperienceView *Mylast; // rdi
  ShellExperienceView *Myfirst; // r14
  IImmersiveWindowManager *ptr; // rbx
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v11; // rcx
  IImmersiveWindowManager *v12; // rbp
  HSTRING__ *hstr; // rdi
  IImmersiveWindowManager *v15; // rcx
  HRESULT v16; // eax
  HRESULT v17; // edi
  void *retaddr; // [rsp+78h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v19; // [rsp+80h] [rbp+8h] BYREF
  int v20; // [rsp+88h] [rbp+10h] BYREF
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v21; // [rsp+90h] [rbp+18h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> viewWrapper; // [rsp+98h] [rbp+20h]

  v5 = 0;
  *view = 0LL;
  v19.ptr_ = (IImmersiveWindowManager *)~viewId;
  v6 = 0LL;
  v21 = 0LL;
  viewWrapper.ptr_ = 0LL;
  p_lock = &this->_lock;
  AcquireSRWLockShared(&this->_lock.m_lock);
  Mylast = this->_views._Mylast;
  Myfirst = this->_views._Myfirst;
  if ( Myfirst != Mylast )
  {
    ptr = v19.ptr_;
    do
    {
      v11 = Myfirst->_viewWrapper.ptr_;
      v20 = 0;
      v19.ptr_ = 0LL;
      if ( v11->QueryInterface(v11, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, (void **)&v19.ptr_) < 0
        || ((int (__fastcall *)(IImmersiveWindowManager *, int *))v19.ptr_->__vftable[1].AddRef)(v19.ptr_, &v20) < 0 )
      {
        v15 = v19.ptr_;
        if ( v19.ptr_ )
        {
          v19.ptr_ = 0LL;
          v15->Release(v15);
        }
        v12 = 0LL;
      }
      else
      {
        v12 = (IImmersiveWindowManager *)v20;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      }
      if ( v12 == ptr )
        break;
      ++Myfirst;
    }
    while ( Myfirst != Mylast );
    v6 = v21;
  }
  if ( Myfirst == this->_views._Mylast )
  {
    if ( p_lock )
      ReleaseSRWLockShared(&p_lock->m_lock);
  }
  else
  {
    hstr = Myfirst->_experience.hstr_;
    if ( Myfirst->_viewWrapper.ptr_ )
    {
      v6 = Myfirst->_viewWrapper.ptr_;
      Myfirst->_viewWrapper.ptr_->AddRef(Myfirst->_viewWrapper.ptr_);
      viewWrapper.ptr_ = v6;
    }
    if ( p_lock )
      ReleaseSRWLockShared(&p_lock->m_lock);
    if ( hstr || (v16 = CShellExperienceDispatcher::_InitializeExperienceId(this, v6), v17 = v16, v16 >= 0) )
    {
      if ( v6 )
        v6->AddRef(v6);
      *view = v6;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x4BFu,
        "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        v16);
      v5 = v17;
    }
  }
  if ( v6 )
    v6->Release(v6);
  return v5;
}
