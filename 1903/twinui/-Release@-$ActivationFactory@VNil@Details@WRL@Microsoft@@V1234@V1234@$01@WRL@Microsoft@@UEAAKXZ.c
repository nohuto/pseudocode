/*
 * XREFs of ?Release@?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$01@WRL@Microsoft@@UEAAKXZ @ 0x180340B40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2>::Release(
        Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2> *this)
{
  signed __int32 v1; // ebx
  unsigned int v2; // edi
  unsigned __int32 v3; // ebx
  void (*DecrementObjectCount)(void); // rax

  v1 = _InterlockedExchangeAdd(&this->refcount_, 0xFFFFFFFF);
  v2 = this->flags_ & 4;
  v3 = v1 - 1;
  if ( v3 )
  {
    if ( !v2 && v3 == 1 )
    {
      DecrementObjectCount = (void (*)(void))Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
      goto LABEL_8;
    }
  }
  else
  {
    ((void (__fastcall *)(Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2> *, __int64))this->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<13>,0,1,0,IActivationFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>)(
      this,
      1LL);
    if ( v2 && Microsoft::WRL::Details::ModuleBase::module_ )
    {
      DecrementObjectCount = (void (*)(void))Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
LABEL_8:
      DecrementObjectCount();
    }
  }
  return v3;
}
