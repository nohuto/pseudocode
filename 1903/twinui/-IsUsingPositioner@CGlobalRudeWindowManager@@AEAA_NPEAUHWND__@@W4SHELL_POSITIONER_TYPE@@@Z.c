/*
 * XREFs of ?IsUsingPositioner@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x180023F90
 * Callers:
 *     _lambda_8fda44886fd2153a186b4a4a7446e511_::operator() @ 0x180023DE0 (_lambda_8fda44886fd2153a186b4a4a7446e511_--operator().c)
 *     _lambda_9f0fe283dc04705d5db8f0bd7794bdf8_::operator() @ 0x18009A0B0 (_lambda_9f0fe283dc04705d5db8f0bd7794bdf8_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall CGlobalRudeWindowManager::IsUsingPositioner(
        CGlobalRudeWindowManager *this,
        HWND__ *window,
        SHELL_POSITIONER_TYPE type)
{
  IApplicationViewCollection *ptr; // rbx
  IApplicationView *v6; // rcx
  bool v7; // bl
  IShellPositionerPriority *v8; // rcx
  IApplicationView *v9; // rcx
  IApplicationView *v11; // rbx
  IShellPositionerPriority *v12; // rcx
  Microsoft::WRL::ComPtr<IShellPositionerPriority> priority; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> applicationView; // [rsp+68h] [rbp+38h] BYREF

  applicationView.ptr_ = 0LL;
  priority.ptr_ = 0LL;
  ptr = this->m_appViewManager.ptr_;
  if ( !ptr )
    goto LABEL_5;
  v6 = applicationView.ptr_;
  if ( applicationView.ptr_ )
  {
    applicationView.ptr_ = 0LL;
    v6->Release(v6);
  }
  if ( ptr->GetViewForHwnd(ptr, window, &applicationView.ptr_) < 0 )
    goto LABEL_5;
  v11 = applicationView.ptr_;
  v12 = priority.ptr_;
  if ( priority.ptr_ )
  {
    priority.ptr_ = 0LL;
    v12->Release(v12);
  }
  if ( v11->GetPositionerPriority(v11, &priority.ptr_) >= 0 )
    v7 = priority.ptr_->GetCurrentPositioner(priority.ptr_) == type;
  else
LABEL_5:
    v7 = 0;
  v8 = priority.ptr_;
  if ( priority.ptr_ )
  {
    priority.ptr_ = 0LL;
    v8->Release(v8);
  }
  v9 = applicationView.ptr_;
  if ( applicationView.ptr_ )
  {
    applicationView.ptr_ = 0LL;
    v9->Release(v9);
  }
  return v7;
}
