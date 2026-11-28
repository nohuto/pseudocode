/*
 * XREFs of _lambda_fdf313f913ab3ce7f2b3fa71db401e0f_::operator() @ 0x180265E9C
 * Callers:
 *     ShellPositionerHelpers::ShellPositionerCallback__lambda_fdf313f913ab3ce7f2b3fa71db401e0f___::Invoke @ 0x180266510 (ShellPositionerHelpers--ShellPositionerCallback__lambda_fdf313f913ab3ce7f2b3fa71db401e0f___--Inv.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_fdf313f913ab3ce7f2b3fa71db401e0f_::operator()(
        IBasicPositioner *positioner,
        int (__fastcall ***a2)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IInternalFullScreenHandler> *))
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IInternalFullScreenHandler> spInternalFullScreenHandler; // [rsp+38h] [rbp+10h] BYREF

  spInternalFullScreenHandler.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInternalFullScreenHandler);
  if ( (**a2)(a2, &GUID_c3be436b_5a20_4bff_bc39_12e4e36bd775, &spInternalFullScreenHandler) < 0
    || (LOBYTE(positioner[1].QueryInterface) = 1,
        v4 = spInternalFullScreenHandler.ptr_->ExitFullScreenForView(
               spInternalFullScreenHandler.ptr_,
               (IApplicationView *)positioner->__vftable),
        v5 = v4,
        v4 >= 0) )
  {
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xC5u,
      "shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
      v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInternalFullScreenHandler);
  return v5;
}
