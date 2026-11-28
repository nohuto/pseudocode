/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedApplication@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180181470
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedApplication@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1800FE6B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedApplicati.c)
 *     ??$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAUIHostedApplication@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18017D4D4 (--$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@AEAPEAUIViewWrapper@ViewManagerInt.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHostedApplication,Microsoft::WRL::FtmBase>::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHostedApplication,Microsoft::WRL::FtmBase> *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(&this->refcount_);
  if ( !v1 )
  {
    if ( this )
      ((void (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHostedApplication,Microsoft::WRL::FtmBase> *, __int64))this->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHostedApplication,Microsoft::WRL::FtmBase>)(
        this,
        1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
