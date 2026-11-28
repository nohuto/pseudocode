/*
 * XREFs of ?PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z @ 0x18004A720
 * Callers:
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_c2e0690e61cdbfa38a94cd52f89b00f3___ @ 0x180013DBC (ShellPositionerHelpers--PerformCallbackOnView__lambda_c2e0690e61cdbfa38a94cd52f89b00f3___.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_5d42174c54b0947e2ae97df07c5be1df___ @ 0x180014670 (ShellPositionerHelpers--PerformCallbackOnView__lambda_5d42174c54b0947e2ae97df07c5be1df___.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_eb2cc6511245377122e43e66e928b914___ @ 0x180054404 (ShellPositionerHelpers--PerformCallbackOnView__lambda_eb2cc6511245377122e43e66e928b914___.c)
 * Callees:
 *     ShellPositionerHelpers::ShellPositionerCallback__lambda_c2e0690e61cdbfa38a94cd52f89b00f3___::Invoke @ 0x1800131C0 (ShellPositionerHelpers--ShellPositionerCallback__lambda_c2e0690e61cdbfa38a94cd52f89b00f3___--Inv.c)
 *     ShellPositionerHelpers::ShellPositionerCallback__lambda_5d42174c54b0947e2ae97df07c5be1df___::Invoke @ 0x180014590 (ShellPositionerHelpers--ShellPositionerCallback__lambda_5d42174c54b0947e2ae97df07c5be1df___--Inv.c)
 *     ?GetPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x18004A820 (-GetPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ShellPositionerHelpers::ShellPositionerCallback__lambda_eb2cc6511245377122e43e66e928b914___::Invoke @ 0x180054650 (ShellPositionerHelpers--ShellPositionerCallback__lambda_eb2cc6511245377122e43e66e928b914___--Inv.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellPositionerProxy::PerformSyncCallback(
        ShellPositionerProxy *this,
        IBasicPositioner *positionerCallback)
{
  IShellPositionerManagerInternal *ptr; // rbx
  IApplicationView *v4; // rdx
  HRESULT (__fastcall *GetPositionerForView)(IShellPositionerManagerInternal *, IApplicationView *, const _GUID *, void **); // rax
  int PositionerForView; // eax
  unsigned int v7; // ebx
  HRESULT (__fastcall *GetPosition)(IShellPositionerCallback *, IBasicPositioner *); // rax
  int v9; // eax
  IBasicPositioner *v10; // rcx
  unsigned int v12; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IBasicPositioner> currentPositioner; // [rsp+50h] [rbp+8h] BYREF

  currentPositioner.ptr_ = 0LL;
  ptr = this->_shellPositionerManager.ptr_;
  v4 = this->_view.ptr_;
  GetPositionerForView = ptr->GetPositionerForView;
  if ( (char *)GetPositionerForView == (char *)ShellPositionerManager::GetPositionerForView )
    PositionerForView = ShellPositionerManager::GetPositionerForView(
                          (ShellPositionerManager *)ptr,
                          v4,
                          &GUID_7b15dbff_ce6e_40f2_b3fe_786ad8841ede,
                          (void **)&currentPositioner.ptr_);
  else
    PositionerForView = GetPositionerForView(
                          ptr,
                          v4,
                          &GUID_7b15dbff_ce6e_40f2_b3fe_786ad8841ede,
                          (void **)&currentPositioner.ptr_);
  v7 = PositionerForView;
  if ( PositionerForView < 0 )
  {
    v12 = 21;
  }
  else
  {
    GetPosition = (HRESULT (__fastcall *)(IShellPositionerCallback *, IBasicPositioner *))positionerCallback->GetPosition;
    if ( (char *)GetPosition == (char *)ShellPositionerHelpers::ShellPositionerCallback__lambda_eb2cc6511245377122e43e66e928b914___::Invoke )
    {
      v9 = ShellPositionerHelpers::ShellPositionerCallback__lambda_eb2cc6511245377122e43e66e928b914___::Invoke(positionerCallback);
    }
    else if ( (char *)GetPosition == (char *)ShellPositionerHelpers::ShellPositionerCallback__lambda_5d42174c54b0947e2ae97df07c5be1df___::Invoke )
    {
      v9 = ShellPositionerHelpers::ShellPositionerCallback__lambda_5d42174c54b0947e2ae97df07c5be1df___::Invoke(
             positionerCallback,
             (CDesktopPositioner *)currentPositioner.ptr_);
    }
    else if ( (char *)GetPosition == (char *)ShellPositionerHelpers::ShellPositionerCallback__lambda_c2e0690e61cdbfa38a94cd52f89b00f3___::Invoke )
    {
      v9 = ShellPositionerHelpers::ShellPositionerCallback__lambda_c2e0690e61cdbfa38a94cd52f89b00f3___::Invoke(
             positionerCallback,
             currentPositioner.ptr_);
    }
    else
    {
      v9 = GetPosition((IShellPositionerCallback *)positionerCallback, currentPositioner.ptr_);
    }
    v7 = v9;
    if ( v9 >= 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v12 = 24;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v12,
    "shell\\twinui\\shellpositioners\\lib\\positionerproxy.cpp",
    v7);
LABEL_10:
  v10 = currentPositioner.ptr_;
  if ( currentPositioner.ptr_ )
  {
    currentPositioner.ptr_ = 0LL;
    v10->Release(v10);
  }
  return v7;
}
