/*
 * XREFs of _lambda_1793774937f7d7e0c66eaa47bdbba1d3_::operator() @ 0x180225FEC
 * Callers:
 *     _lambda_1793774937f7d7e0c66eaa47bdbba1d3_::_lambda_invoker_cdecl_ @ 0x180224E00 (_lambda_1793774937f7d7e0c66eaa47bdbba1d3_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void lambda_1793774937f7d7e0c66eaa47bdbba1d3_::operator()(
        _TP_CALLBACK_INSTANCE *instance,
        _TP_CALLBACK_INSTANCE *context,
        _TP_TIMER *a3,
        ...)
{
  IAgileReference *v4; // rcx
  HRESULT v5; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::AgileRef agileUnboost; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IEventHandler<IInspectable *> > handler; // [rsp+58h] [rbp+20h] BYREF
  va_list handlera; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(handlera, a3);
  handler.ptr_ = va_arg(va1, Windows::Foundation::IEventHandler<IInspectable *> *);
  v4 = (IAgileReference *)*((_QWORD *)a3 + 19);
  agileUnboost.ptr_ = v4;
  if ( v4 )
    v4->AddRef(v4);
  DisassociateCurrentThreadFromCallback(context);
  handler.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)handlera);
  v5 = Microsoft::WRL::AgileRef::InternalResolve(
         &agileUnboost,
         &GUID_c50898f6_c536_5f47_8583_8b2c2438a13b,
         (void **)&handler.ptr_);
  if ( v5 >= 0 )
  {
    if ( handler.ptr_ )
      handler.ptr_->Invoke(handler.ptr_, 0LL, 0LL);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x45Du,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)handlera);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&agileUnboost);
}
