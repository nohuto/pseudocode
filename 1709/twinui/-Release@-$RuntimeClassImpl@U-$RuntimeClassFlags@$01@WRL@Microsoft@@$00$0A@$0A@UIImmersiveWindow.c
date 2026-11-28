/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveWindowMessageNotificationInternal@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002CA90
 * Callers:
 *     ?Unregister@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x18002A0B0 (-Unregister@CImmersiveWindowMessageService@@EEAAJK@Z.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18002A1F0 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 * Callees:
 *     ??_GCMessageNotificationHolder@@UEAAPEAXI@Z @ 0x18002CF50 (--_GCMessageNotificationHolder@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveWindowMessageNotificationInternal>::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveWindowMessageNotificationInternal> *this)
{
  unsigned __int32 v1; // ebx
  void (__fastcall *v3)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveWindowMessageNotificationInternal> *); // rax

  v1 = _InterlockedDecrement(&this->refcount_);
  if ( !v1 )
  {
    if ( this )
    {
      v3 = this->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveWindowMessageNotificationInternal>;
      if ( (char *)v3 == (char *)CMessageNotificationHolder::`scalar deleting destructor' )
        CMessageNotificationHolder::`scalar deleting destructor'((CMessageNotificationHolder *)this, 1u);
      else
        ((void (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveWindowMessageNotificationInternal> *, __int64))v3)(
          this,
          1LL);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
