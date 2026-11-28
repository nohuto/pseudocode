/*
 * XREFs of ?Release@CShellExperienceViewStateChangedEventArgs@@UEAAKXZ @ 0x180018C40
 * Callers:
 *     ?Release@CShellExperienceViewStateChangedEventArgs@@W7EAAKXZ @ 0x1800C81E0 (-Release@CShellExperienceViewStateChangedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CShellExperienceViewStateChangedEventArgs@@WCI@EAAKXZ @ 0x1800C81F0 (-Release@CShellExperienceViewStateChangedEventArgs@@WCI@EAAKXZ.c)
 *     ?Release@CShellExperienceViewStateChangedEventArgs@@WDA@EAAKXZ @ 0x1800C8200 (-Release@CShellExperienceViewStateChangedEventArgs@@WDA@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExperienceViewStateChangedEventArgs::Release(CShellExperienceViewStateChangedEventArgs *this)
{
  signed __int64 rawValue; // rax
  unsigned __int32 v2; // ebx
  signed __int64 v3; // rtt

  rawValue = this->refCount_.rawValue;
  while ( rawValue >= 0 )
  {
    v2 = rawValue - 1;
    v3 = rawValue;
    rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&this->refCount_, rawValue - 1, rawValue);
    if ( v3 == rawValue )
      goto LABEL_4;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * rawValue + 16));
LABEL_4:
  if ( !v2 )
  {
    if ( this )
      ((void (__fastcall *)(CShellExperienceViewStateChangedEventArgs *, __int64))this->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>)(
        this,
        1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
