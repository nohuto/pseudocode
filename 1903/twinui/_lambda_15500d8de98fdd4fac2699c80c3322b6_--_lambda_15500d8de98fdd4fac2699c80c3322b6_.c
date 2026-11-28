/*
 * XREFs of _lambda_15500d8de98fdd4fac2699c80c3322b6_::_lambda_15500d8de98fdd4fac2699c80c3322b6_ @ 0x1801297D4
 * Callers:
 *     ?_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1K@Z @ 0x18012CDF0 (-_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1K@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_15500d8de98fdd4fac2699c80c3322b6_::_lambda_15500d8de98fdd4fac2699c80c3322b6_(
        const AgileGitPtr *<marshaledAppCrusher>,
        const Microsoft::WRL::ComPtr<IApplicationView> *<spView>,
        const Microsoft::WRL::ComPtr<IImmersiveApplication> *<spApp>,
        const AgileGitPtr *<fShouldClose>,
        const bool *<fShouldTransferForeground>,
        const bool *<telemetryCookie>,
        const unsigned int *a7)
{
  IApplicationView *ptr; // rcx

  ptr = <spView>->ptr_;
  <marshaledAppCrusher>->m_agileRef.ptr_ = (IAgileReference *)<spView>->ptr_;
  if ( ptr )
    ptr->AddRef(ptr);
  <marshaledAppCrusher>[1].m_agileRef.ptr_ = (IAgileReference *)<spApp>->ptr_;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((Microsoft::WRL::ComPtr<IImmersiveApplication> *)&<marshaledAppCrusher>[1]);
  <marshaledAppCrusher>[2].m_agileRef.ptr_ = <fShouldClose>->m_agileRef.ptr_;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((Microsoft::WRL::ComPtr<IImmersiveApplication> *)&<marshaledAppCrusher>[2]);
  LOBYTE(<marshaledAppCrusher>[3].m_agileRef.ptr_) = *<fShouldTransferForeground>;
  BYTE1(<marshaledAppCrusher>[3].m_agileRef.ptr_) = *<telemetryCookie>;
  HIDWORD(<marshaledAppCrusher>[3].m_agileRef.ptr_) = *a7;
}
