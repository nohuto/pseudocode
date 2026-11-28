/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIObservablePropertyCallback@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D95D0
 * Callers:
 *     ??1VirtualDesktopItem@@UEAA@XZ @ 0x1800BD660 (--1VirtualDesktopItem@@UEAA@XZ.c)
 *     ??_ESwitchItem@@UEAAPEAXI@Z @ 0x1800CFA40 (--_ESwitchItem@@UEAAPEAXI@Z.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VObservableItem@@UISwitchItem@@UISwitchItemInternal@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802FA0E0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VObservableItem@@UISwitchItem@@UISwit.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VObservableItem@@U?$ChainInterfaces@UIVirtualDesktopItemInternal@@UIVirtualDesktopItem@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802FA340 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VObservableItem@@U-$ChainInterfaces@U.c)
 *     ??1CVirtualDesktopContainerElement@@UEAA@XZ @ 0x18030FD68 (--1CVirtualDesktopContainerElement@@UEAA@XZ.c)
 * Callees:
 *     ??_G?$ObservablePropertyCallback@V_lambda_775801dc926fad4e7766c846adb2ec1f_@@@@UEAAPEAXI@Z @ 0x1800D9660 (--_G-$ObservablePropertyCallback@V_lambda_775801dc926fad4e7766c846adb2ec1f_@@@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IObservablePropertyCallback>::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IObservablePropertyCallback> *this)
{
  unsigned __int32 v1; // ebx
  void (__fastcall *v2)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IObservablePropertyCallback> *); // rax

  v1 = _InterlockedDecrement(&this->refcount_);
  if ( !v1 )
  {
    if ( this )
    {
      v2 = this->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IObservablePropertyCallback>;
      if ( (char *)v2 == (char *)ObservablePropertyCallback<_lambda_775801dc926fad4e7766c846adb2ec1f_>::`scalar deleting destructor' )
        ObservablePropertyCallback<_lambda_775801dc926fad4e7766c846adb2ec1f_>::`scalar deleting destructor'(
          (ObservablePropertyCallback<<lambda_3d6638088535fad8bc54773006e1fbb5> > *)this,
          1u);
      else
        ((void (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IObservablePropertyCallback> *, __int64))v2)(
          this,
          1LL);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
