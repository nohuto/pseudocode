/*
 * XREFs of ?Release@?$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180045CA0
 * Callers:
 *     ?Release@?$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345@$0A@@WRL@Microsoft@@W7EAAKXZ @ 0x1800D77F0 (-Release@-$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V234_ea_1800D77F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *this)
{
  signed __int32 v1; // ebx
  unsigned int flags; // edi
  unsigned __int32 v3; // ebx
  void (*DecrementObjectCount)(void); // rax

  v1 = _InterlockedExchangeAdd(&this->refcount_, 0xFFFFFFFF);
  flags = this->flags_;
  v3 = v1 - 1;
  if ( v3 )
  {
    if ( (flags & 6) == 0 && v3 == 1 )
    {
      DecrementObjectCount = (void (*)(void))Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
      goto LABEL_8;
    }
  }
  else
  {
    ((void (__fastcall *)(Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *, __int64))this->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,IClassFactory,IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>)(
      this,
      1LL);
    if ( (flags & 5) == 5 )
    {
      DecrementObjectCount = (void (*)(void))Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
LABEL_8:
      DecrementObjectCount();
    }
  }
  return v3;
}
