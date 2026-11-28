/*
 * XREFs of ?LockServer@RemoteAppBrokerFactory@@UEAAJH@Z @ 0x1802C4370
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RemoteAppBrokerFactory::LockServer(RemoteAppBrokerFactory *this, int fLock)
{
  Microsoft::WRL::Details::ModuleBase_vtbl *v2; // rax
  void (*IncrementObjectCount)(void); // rax

  v2 = Microsoft::WRL::Details::ModuleBase::module_->__vftable;
  if ( fLock )
    IncrementObjectCount = (void (*)(void))v2->IncrementObjectCount;
  else
    IncrementObjectCount = (void (*)(void))v2->DecrementObjectCount;
  IncrementObjectCount();
  return 0LL;
}
