/*
 * XREFs of _lambda_192fc81feaf8a8a0e8017e6eb44c8d83_::operator() @ 0x18025EC14
 * Callers:
 *     _lambda_192fc81feaf8a8a0e8017e6eb44c8d83_::_lambda_invoker_cdecl_ @ 0x18025DCC0 (_lambda_192fc81feaf8a8a0e8017e6eb44c8d83_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18025F220 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
void lambda_192fc81feaf8a8a0e8017e6eb44c8d83_::operator()(
        IAgileReference *instance,
        _TP_CALLBACK_INSTANCE *context,
        _TP_TIMER *a3,
        ...)
{
  IAgileReference *v4; // rcx
  const _GUID *v5; // rdx
  HRESULT v6; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::AgileRef agileUnboost; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IEventHandler<IInspectable *> > handler; // [rsp+58h] [rbp+20h] BYREF
  va_list handlera; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(handlera, a3);
  handler.ptr_ = va_arg(va1, Windows::Foundation::IEventHandler<IInspectable *> *);
  agileUnboost.ptr_ = instance;
  v4 = (IAgileReference *)*((_QWORD *)a3 + 20);
  agileUnboost.ptr_ = v4;
  if ( v4 )
    v4->AddRef(v4);
  DisassociateCurrentThreadFromCallback(context);
  handler.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)handlera);
  v6 = Microsoft::WRL::AgileRef::InternalResolve(&agileUnboost, v5, (void **)&handler.ptr_);
  if ( v6 >= 0 )
  {
    if ( handler.ptr_ )
      handler.ptr_->Invoke(handler.ptr_, 0LL, 0LL);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x432u,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)handlera);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&agileUnboost);
}
