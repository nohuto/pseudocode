/*
 * XREFs of ??4?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAVModalWindowExperienceManager@@@Z @ 0x1802C8B88
 * Callers:
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x1802CE8C4 (-RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV-$shar.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18002E218 (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Microsoft::WRL::ComPtr<ModalWindowExperienceManager> *__fastcall Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::operator=(
        Microsoft::WRL::ComPtr<ModalWindowExperienceManager> *this,
        ModalWindowExperienceManager *other)
{
  signed __int64 rawValue; // rax
  signed __int64 v4; // rtt
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager> v6; // [rsp+30h] [rbp+8h] BYREF

  if ( this->ptr_ != other )
  {
    if ( other )
    {
      rawValue = other->refCount_.rawValue;
      while ( rawValue >= 0 )
      {
        v4 = rawValue;
        rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&other->refCount_, rawValue + 1, rawValue);
        if ( v4 == rawValue )
          goto LABEL_8;
      }
      _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
    }
LABEL_8:
    v6.ptr_ = this->ptr_;
    this->ptr_ = other;
    Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&v6);
  }
  return this;
}
