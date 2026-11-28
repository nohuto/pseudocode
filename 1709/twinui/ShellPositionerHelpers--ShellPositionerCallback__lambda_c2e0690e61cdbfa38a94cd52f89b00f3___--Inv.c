/*
 * XREFs of ShellPositionerHelpers::ShellPositionerCallback__lambda_c2e0690e61cdbfa38a94cd52f89b00f3___::Invoke @ 0x1800131C0
 * Callers:
 *     ?PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z @ 0x18004A720 (-PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CheckpointPosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x180014B20 (-CheckpointPosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellPositionerHelpers::ShellPositionerCallback__lambda_c2e0690e61cdbfa38a94cd52f89b00f3___::Invoke(
        IBasicPositioner *positioner,
        int (__fastcall ***a2)(_QWORD, GUID *, Microsoft::WRL::ComPtr<ITaskService> *))
{
  IApplicationView *v4; // rdx
  HRESULT (__fastcall *GetFolder)(CDesktopPositioner *, IApplicationView *); // rax
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITaskService> v10; // [rsp+38h] [rbp+10h] BYREF

  v10.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  if ( (**a2)(a2, &GUID_4675e67d_4b28_4692_bbd5_874fee2ae80e, &v10) >= 0
    && ((v4 = (IApplicationView *)positioner[7].__vftable,
         GetFolder = (HRESULT (__fastcall *)(CDesktopPositioner *, IApplicationView *))v10.ptr_->GetFolder,
         GetFolder != CDesktopPositioner::CheckpointPosition)
      ? (v6 = GetFolder((CDesktopPositioner *)v10.ptr_, v4))
      : (v6 = CDesktopPositioner::CheckpointPosition((CDesktopPositioner *)v10.ptr_, v4)),
        v7 = v6,
        v6 < 0) )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x1BDu, "shell\\twinui\\appcrusher\\lib\\appcrusher.cpp", v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    return 0;
  }
  return v7;
}
