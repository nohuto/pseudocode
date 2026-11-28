/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDevicesCharmUISession@@UIShareAndDevicesFlow@@UIPopupEventHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180391B30
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDevicesCharmUISession@@UIShareAndDevicesFlow@@UIPopupEventHandler@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1800D6DA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDevicesCharmUIS.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDevicesCharmUISession@@UIShareAndDevicesFlow@@UIPopupEventHandler@@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1800D6DB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDe_ea_1800D6DB0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDevicesCharmUISession@@UIShareAndDevicesFlow@@UIPopupEventHandler@@VFtmBase@23@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1800D6DC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDe_ea_1800D6DC0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDevicesCharmUISession,IShareAndDevicesFlow,IPopupEventHandler,Microsoft::WRL::FtmBase>::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDevicesCharmUISession,IShareAndDevicesFlow,IPopupEventHandler,Microsoft::WRL::FtmBase> *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(&this->refcount_);
  if ( !v1 )
  {
    if ( this )
      ((void (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDevicesCharmUISession,IShareAndDevicesFlow,IPopupEventHandler,Microsoft::WRL::FtmBase> *, __int64))this->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDevicesCharmUISession,IShareAndDevicesFlow,IPopupEventHandler,Microsoft::WRL::FtmBase>)(
        this,
        1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
