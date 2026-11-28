/*
 * XREFs of ?_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18004715C
 * Callers:
 *     ?ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z @ 0x180047E70 (-ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180047370 (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShellExperienceDispatcher::_GetViewWrapper(
        CShellExperienceDispatcher *this,
        int viewId,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **view)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v5; // rbx
  wil::srwlock *p_lock; // r14
  ShellExperienceView *Mylast; // rdi
  ShellExperienceView *Myfirst; // rsi
  ITaskService *ptr; // rbx
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v10; // rcx
  ITaskService *v11; // r12
  ITaskService *v12; // rcx
  HSTRING__ *hstr; // rdi
  unsigned int v14; // edi
  HRESULT v16; // eax
  void *retaddr; // [rsp+78h] [rbp+40h]
  Microsoft::WRL::ComPtr<ITaskService> v18; // [rsp+80h] [rbp+48h] BYREF
  int v19; // [rsp+88h] [rbp+50h] BYREF
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v20; // [rsp+90h] [rbp+58h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> viewWrapper; // [rsp+98h] [rbp+60h]

  *view = 0LL;
  v18.ptr_ = (ITaskService *)~viewId;
  v5 = 0LL;
  v20 = 0LL;
  viewWrapper.ptr_ = 0LL;
  p_lock = &this->_lock;
  AcquireSRWLockShared(&this->_lock.m_lock);
  Mylast = this->_views._Mylast;
  Myfirst = this->_views._Myfirst;
  if ( Myfirst != Mylast )
  {
    ptr = v18.ptr_;
    do
    {
      v10 = Myfirst->_viewWrapper.ptr_;
      v19 = 0;
      v18.ptr_ = 0LL;
      if ( v10->QueryInterface(v10, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, (void **)&v18.ptr_) < 0
        || ((int (__fastcall *)(ITaskService *, int *))v18.ptr_->Invoke)(v18.ptr_, &v19) < 0 )
      {
        v12 = v18.ptr_;
        if ( v18.ptr_ )
        {
          v18.ptr_ = 0LL;
          v12->Release(v12);
        }
        v11 = 0LL;
      }
      else
      {
        v11 = (ITaskService *)v19;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      }
      if ( v11 == ptr )
        break;
      ++Myfirst;
    }
    while ( Myfirst != Mylast );
    v5 = v20;
  }
  if ( Myfirst == this->_views._Mylast )
  {
    if ( p_lock )
      ReleaseSRWLockShared(&p_lock->m_lock);
    goto LABEL_22;
  }
  hstr = Myfirst->_experience.hstr_;
  if ( Myfirst->_viewWrapper.ptr_ )
  {
    v5 = Myfirst->_viewWrapper.ptr_;
    Myfirst->_viewWrapper.ptr_->AddRef(Myfirst->_viewWrapper.ptr_);
    viewWrapper.ptr_ = v5;
  }
  if ( p_lock )
    ReleaseSRWLockShared(&p_lock->m_lock);
  if ( hstr || (v16 = CShellExperienceDispatcher::_InitializeExperienceId(this, v5), v14 = v16, v16 >= 0) )
  {
    if ( v5 )
      v5->AddRef(v5);
    *view = v5;
LABEL_22:
    v14 = 0;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x4B5u,
    "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    v16);
LABEL_23:
  if ( v5 )
    v5->Release(v5);
  return v14;
}
