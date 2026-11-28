/*
 * XREFs of _lambda_54242653848baadcb94e2379f57a18d3_::operator() @ 0x180299868
 * Callers:
 *     CMultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3___::RunTask @ 0x18029ABF0 (CMultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3___--RunTask.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_54242653848baadcb94e2379f57a18d3_::operator()(IMultitaskingViewManager *pManager, __int64 a2)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IAltTabViewHost> altTabViewHost; // [rsp+58h] [rbp+10h] BYREF

  altTabViewHost.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&altTabViewHost);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, Microsoft::WRL::ComPtr<IAltTabViewHost> *))(*(_QWORD *)a2 + 24LL))(
         a2,
         1LL,
         &GUID_405444d2_baa5_48ed_abfe_a673f70be863,
         &altTabViewHost);
  v5 = v4;
  if ( v4 >= 0
    && (v4 = altTabViewHost.ptr_->Show(
               altTabViewHost.ptr_,
               (IImmersiveMonitor *)pManager->__vftable,
               ATVF_STICKY,
               (IApplicationView *)pManager[1].__vftable),
        v5 = v4,
        v4 >= 0) )
  {
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x400u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&altTabViewHost);
  return v5;
}
