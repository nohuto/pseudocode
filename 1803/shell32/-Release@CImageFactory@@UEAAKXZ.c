/*
 * XREFs of ?Release@CImageFactory@@UEAAKXZ @ 0x1800199C0
 * Callers:
 *     CImageDataFactory_CreateInstance @ 0x180019630 (CImageDataFactory_CreateInstance.c)
 * Callees:
 *     ??_ECImageFactory@@EEAAPEAXI@Z @ 0x1800199EC (--_ECImageFactory@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CImageFactory::Release(CImageFactory *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CImageFactory::`vector deleting destructor'(this, 1u);
  return v1;
}
