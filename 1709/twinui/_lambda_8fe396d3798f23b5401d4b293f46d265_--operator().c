/*
 * XREFs of _lambda_8fe396d3798f23b5401d4b293f46d265_::operator() @ 0x1802A4BF8
 * Callers:
 *     CMultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265___::RunTask @ 0x1802A5C60 (CMultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265___--RunTask.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_8fe396d3798f23b5401d4b293f46d265_::operator()(IMultitaskingViewManager *pManager, __int64 a2)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IAltTabViewHost> altTabViewHost; // [rsp+58h] [rbp+10h] BYREF

  altTabViewHost.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&altTabViewHost);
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
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x400u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      v4);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&altTabViewHost);
  return v5;
}
