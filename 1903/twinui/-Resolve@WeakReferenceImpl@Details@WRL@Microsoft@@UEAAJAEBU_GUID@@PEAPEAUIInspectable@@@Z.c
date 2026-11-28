/*
 * XREFs of ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x180039980
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::WeakReferenceImpl::Resolve(
        Microsoft::WRL::Details::WeakReferenceImpl *this,
        const _GUID *riid,
        IInspectable **ppvObject)
{
  signed __int32 strongRefCount; // eax
  unsigned int v5; // ebx

  *ppvObject = 0LL;
  while ( 1 )
  {
    strongRefCount = this->strongRefCount_;
    if ( !strongRefCount )
      break;
    if ( strongRefCount == _InterlockedCompareExchange(&this->strongRefCount_, strongRefCount + 1, strongRefCount) )
    {
      v5 = ((__int64 (__fastcall *)(IUnknown *, const _GUID *))this->unknown_->QueryInterface)(this->unknown_, riid);
      this->unknown_->Release(this->unknown_);
      return v5;
    }
  }
  return 0LL;
}
