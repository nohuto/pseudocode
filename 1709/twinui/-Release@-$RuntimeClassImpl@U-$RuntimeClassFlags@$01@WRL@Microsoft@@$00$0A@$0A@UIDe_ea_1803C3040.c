/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDevicesCharmProjectionManager@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803C3040
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDevicesCharmProjectionManager@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18010BCA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDevicesCharmPro.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDevicesCharmProjectionManager,Microsoft::WRL::FtmBase>::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDevicesCharmProjectionManager,Microsoft::WRL::FtmBase> *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(&this->refcount_);
  if ( !v1 )
  {
    if ( this )
      ((void (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDevicesCharmProjectionManager,Microsoft::WRL::FtmBase> *, __int64))this->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDevicesCharmProjectionManager,Microsoft::WRL::FtmBase>)(
        this,
        1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
