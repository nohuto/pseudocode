/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045E20
 * Callers:
 *     CreationThreadDispatcher::RunSync__lambda_2f7390410564f3925259a1243c2ebf60___ @ 0x1800552F8 (CreationThreadDispatcher--RunSync__lambda_2f7390410564f3925259a1243c2ebf60___.c)
 *     ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180055760 (-TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_ba72be28aed79d01121e4b083e770572_____lambda_ba72be28aed79d01121e4b083e770572__const_&___ptr64_ @ 0x180093588 (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_ba72be28aed79d01121e4b083e770572_.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A152C (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180101970 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAs_ea_180101970.c)
 * Callees:
 *     ??_G?$CAsyncCallbackWithLambda@V_lambda_ba72be28aed79d01121e4b083e770572_@@@@UEAAPEAXI@Z @ 0x18000F3A0 (--_G-$CAsyncCallbackWithLambda@V_lambda_ba72be28aed79d01121e4b083e770572_@@@@UEAAPEAXI@Z.c)
 *     ??_G?$CAsyncCallbackWithLambda@V_lambda_eae4c2726af5cb072c09a503e8e3c7c6_@@@@UEAAPEAXI@Z @ 0x180015210 (--_G-$CAsyncCallbackWithLambda@V_lambda_eae4c2726af5cb072c09a503e8e3c7c6_@@@@UEAAPEAXI@Z.c)
 *     ??_G?$CAsyncCallbackWithLambda@V_lambda_5af91a37c3bc73bb033d76b4f3da741e_@@@@UEAAPEAXI@Z @ 0x180055FA0 (--_G-$CAsyncCallbackWithLambda@V_lambda_5af91a37c3bc73bb033d76b4f3da741e_@@@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase> *this)
{
  unsigned __int32 v1; // ebx
  void (__fastcall *v3)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase> *); // rax

  v1 = _InterlockedDecrement(&this->refcount_);
  if ( v1 )
    return v1;
  if ( this )
  {
    v3 = this->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>;
    if ( (char *)v3 == (char *)CAsyncCallbackWithLambda<_lambda_eae4c2726af5cb072c09a503e8e3c7c6_>::`scalar deleting destructor' )
    {
LABEL_5:
      CAsyncCallbackWithLambda<_lambda_eae4c2726af5cb072c09a503e8e3c7c6_>::`scalar deleting destructor'(
        (CAsyncCallbackWithLambda<<lambda_eae4c2726af5cb072c09a503e8e3c7c6> > *)this,
        1);
      goto LABEL_6;
    }
    if ( (char *)v3 == (char *)CAsyncCallbackWithLambda<_lambda_5af91a37c3bc73bb033d76b4f3da741e_>::`scalar deleting destructor' )
    {
      CAsyncCallbackWithLambda<_lambda_5af91a37c3bc73bb033d76b4f3da741e_>::`scalar deleting destructor'(
        (CAsyncCallbackWithLambda<<lambda_5af91a37c3bc73bb033d76b4f3da741e> > *)this,
        1u);
    }
    else
    {
      if ( (char *)v3 == (char *)CAsyncCallbackWithLambda<_lambda_eae4c2726af5cb072c09a503e8e3c7c6_>::`scalar deleting destructor' )
        goto LABEL_5;
      if ( (char *)v3 == (char *)CAsyncCallbackWithLambda<_lambda_ba72be28aed79d01121e4b083e770572_>::`scalar deleting destructor' )
        CAsyncCallbackWithLambda<_lambda_ba72be28aed79d01121e4b083e770572_>::`scalar deleting destructor'(
          (CAsyncCallbackWithLambda<<lambda_ba72be28aed79d01121e4b083e770572> > *)this,
          1);
      else
        ((void (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase> *, __int64))v3)(
          this,
          1LL);
    }
  }
LABEL_6:
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  return v1;
}
