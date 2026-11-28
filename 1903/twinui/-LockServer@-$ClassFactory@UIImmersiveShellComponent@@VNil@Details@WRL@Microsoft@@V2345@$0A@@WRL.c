/*
 * XREFs of ?LockServer@?$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345@$0A@@WRL@Microsoft@@UEAAJH@Z @ 0x1801106F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::LockServer(
        Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *this,
        int fLock)
{
  Microsoft::WRL::Details::ModuleBase_vtbl *v3; // rax
  void (*IncrementObjectCount)(void); // rax

  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    v3 = Microsoft::WRL::Details::ModuleBase::module_->__vftable;
    if ( fLock )
      IncrementObjectCount = (void (*)(void))v3->IncrementObjectCount;
    else
      IncrementObjectCount = (void (*)(void))v3->DecrementObjectCount;
    IncrementObjectCount();
    return 0LL;
  }
  else
  {
    RoOriginateError(2147500037LL, 0LL);
    return 2147500037LL;
  }
}
