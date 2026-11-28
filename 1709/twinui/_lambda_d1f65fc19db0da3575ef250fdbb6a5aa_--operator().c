/*
 * XREFs of _lambda_d1f65fc19db0da3575ef250fdbb6a5aa_::operator() @ 0x1802E6FB4
 * Callers:
 *     CMultitaskingViewTaskCallback__lambda_d1f65fc19db0da3575ef250fdbb6a5aa___::RunTask @ 0x1802E7130 (CMultitaskingViewTaskCallback__lambda_d1f65fc19db0da3575ef250fdbb6a5aa___--RunTask.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_d1f65fc19db0da3575ef250fdbb6a5aa_::operator()(IMultitaskingViewManager *pManager, __int64 a2)
{
  HRESULT v4; // eax
  int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IPPIAllUpViewHost> spPPIAllUpViewHost; // [rsp+48h] [rbp+10h] BYREF

  spPPIAllUpViewHost.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPPIAllUpViewHost);
  if ( (*(int (__fastcall **)(__int64, __int64, GUID *, Microsoft::WRL::ComPtr<IPPIAllUpViewHost> *))(*(_QWORD *)a2 + 40LL))(
         a2,
         8LL,
         &GUID_0cbeff0b_7751_4b77_8907_debf5cc3df7a,
         &spPPIAllUpViewHost) >= 0 )
  {
    spPPIAllUpViewHost.ptr_->DismissView(spPPIAllUpViewHost.ptr_);
LABEL_6:
    v5 = 0;
    goto LABEL_7;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPPIAllUpViewHost);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, Microsoft::WRL::ComPtr<IPPIAllUpViewHost> *))(*(_QWORD *)a2 + 24LL))(
         a2,
         8LL,
         &GUID_0cbeff0b_7751_4b77_8907_debf5cc3df7a,
         &spPPIAllUpViewHost);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v5 = spPPIAllUpViewHost.ptr_->Show(spPPIAllUpViewHost.ptr_, (IImmersiveMonitor *)pManager->__vftable);
    if ( v5 >= 0 )
      goto LABEL_6;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x46u,
      "shell\\twinui\\multitaskingview\\lib\\ppiallupviewservice.cpp",
      v4);
  }
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPPIAllUpViewHost);
  return (unsigned int)v5;
}
