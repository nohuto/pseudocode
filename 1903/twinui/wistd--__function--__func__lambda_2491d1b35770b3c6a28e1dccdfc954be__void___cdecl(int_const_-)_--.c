/*
 * XREFs of wistd::__function::__func__lambda_2491d1b35770b3c6a28e1dccdfc954be__void___cdecl(int_const_&)_::operator() @ 0x1800116D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     CreateAsyncCallbackWithLambda__lambda_63cbb93e4418d1c7f2c097435d3a0686___ @ 0x180011760 (CreateAsyncCallbackWithLambda__lambda_63cbb93e4418d1c7f2c097435d3a0686___.c)
 *     ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800117E0 (--$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAsyncCal.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wistd::__function::__func__lambda_2491d1b35770b3c6a28e1dccdfc954be__void___cdecl_int_const____::operator()(
        const int *<__arg_0>,
        _DWORD *a2)
{
  bool v2; // zf
  HRESULT v3; // eax
  int v4; // eax
  HRESULT v5; // r9d
  unsigned int v6; // edx
  CreationThreadDispatcher::RunSync::__l2::<lambda_63cbb93e4418d1c7f2c097435d3a0686> lambda; // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+38h] [rbp+8h]
  Microsoft::WRL::ComPtr<IAsyncCallback> result; // [rsp+40h] [rbp+10h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> > ptr; // [rsp+48h] [rbp+18h] BYREF

  v2 = *a2 == 0;
  lambda.fn.__this = (LauncherContract *const)*((_QWORD *)<__arg_0> + 1);
  lambda.fn.visible = !v2;
  ptr.ptr_ = 0LL;
  v3 = Microsoft::WRL::AgileRef::As<IAsyncCallbackDispatcher>(
         &lambda.fn.__this->m_dispatcher.ptr_->m_dispatcher,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> >)&ptr);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x49u, "internal\\onecoreuapShell\\inc\\CreationThreadDispatcher.h", v3);
    goto LABEL_5;
  }
  CreateAsyncCallbackWithLambda__lambda_63cbb93e4418d1c7f2c097435d3a0686_(&result, &lambda);
  if ( !result.ptr_ )
  {
    v5 = -2147024882;
    v6 = 80;
LABEL_9:
    wil::details::in1diag3::Return_Hr(retaddr, v6, "internal\\onecoreuapShell\\inc\\CreationThreadDispatcher.h", v5);
    goto LABEL_4;
  }
  v4 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> *))ptr.ptr_->ptr_[3].__vftable)(ptr.ptr_);
  if ( v4 < 0 )
  {
    v5 = v4;
    v6 = 81;
    goto LABEL_9;
  }
LABEL_4:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&result);
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ptr);
}
