/*
 * XREFs of ?Release@JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@UEAAKXZ @ 0x18002F070
 * Callers:
 *     ?Release@JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@W7EAAKXZ @ 0x1800D2B50 (-Release@JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@W7EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokeredStatics::Release(
        Windows::Internal::Shell::JumpView::JumpListBrokeredStatics *this)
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
    if ( v2 || v3 != 1 )
      return v3;
    DecrementObjectCount = (void (*)(void))Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
LABEL_6:
    DecrementObjectCount();
    return v3;
  }
  ((void (__fastcall *)(Windows::Internal::Shell::JumpView::JumpListBrokeredStatics *, __int64))this->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<13>,0,1,0,IActivationFactory,Microsoft::WRL::Implements<Windows::Internal::Shell::JumpView::IJumpListBrokeredStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil)(
    this,
    1LL);
  if ( v2 && Microsoft::WRL::Details::ModuleBase::module_ )
  {
    DecrementObjectCount = (void (*)(void))Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
    goto LABEL_6;
  }
  return v3;
}
