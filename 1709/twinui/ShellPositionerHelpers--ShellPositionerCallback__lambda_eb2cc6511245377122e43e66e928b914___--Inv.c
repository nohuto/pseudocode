/*
 * XREFs of ShellPositionerHelpers::ShellPositionerCallback__lambda_eb2cc6511245377122e43e66e928b914___::Invoke @ 0x180054650
 * Callers:
 *     ?PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z @ 0x18004A720 (-PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellPositionerHelpers::ShellPositionerCallback__lambda_eb2cc6511245377122e43e66e928b914___::Invoke(
        IBasicPositioner *positioner,
        int (__fastcall ***a2)(_QWORD, GUID *, Microsoft::WRL::ComPtr<ITaskService> *))
{
  int (__fastcall **v2)(_QWORD, GUID *, Microsoft::WRL::ComPtr<ITaskService> *); // rax
  ITaskService *ptr; // rcx
  unsigned int v5; // ebx
  HRESULT v7; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITaskService> v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  v9.ptr_ = 0LL;
  if ( (*v2)(a2, &GUID_c3be436b_5a20_4bff_bc39_12e4e36bd775, &v9) < 0
    || (LOBYTE(positioner[9].QueryInterface) = 1,
        v7 = ((__int64 (__fastcall *)(ITaskService *, IBasicPositioner_vtbl *, IBasicPositioner_vtbl *))v9.ptr_->GetTypeInfoCount)(
               v9.ptr_,
               positioner[7].__vftable,
               positioner[8].__vftable),
        v5 = v7,
        v7 >= 0) )
  {
    ptr = v9.ptr_;
    if ( v9.ptr_ )
    {
      v9.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xF0u,
      "shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
      v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  return v5;
}
