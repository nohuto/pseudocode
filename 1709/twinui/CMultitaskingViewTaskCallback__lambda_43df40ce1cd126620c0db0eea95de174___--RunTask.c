/*
 * XREFs of CMultitaskingViewTaskCallback__lambda_43df40ce1cd126620c0db0eea95de174___::RunTask @ 0x1803ECFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewTaskCallback__lambda_43df40ce1cd126620c0db0eea95de174___::RunTask(
        IMultitaskingViewManager *pMTVManager,
        __int64 a2)
{
  HRESULT v3; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITaskService> v5; // [rsp+48h] [rbp+10h] BYREF

  v5.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  if ( (*(int (__fastcall **)(__int64, __int64, GUID *, Microsoft::WRL::ComPtr<ITaskService> *))(*(_QWORD *)a2 + 40LL))(
         a2,
         4LL,
         &GUID_b63cb15a_d1aa_4a39_bc06_78e9843bf5c4,
         &v5) >= 0 )
  {
    v3 = ((__int64 (__fastcall *)(ITaskService *))v5.ptr_->GetIDsOfNames)(v5.ptr_);
    if ( v3 < 0 )
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x89u,
        "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        v3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
}
