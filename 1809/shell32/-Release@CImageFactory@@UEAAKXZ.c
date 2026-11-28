/*
 * XREFs of ?Release@CImageFactory@@UEAAKXZ @ 0x18000B870
 * Callers:
 *     CImageDataFactory_CreateInstance @ 0x18000B7C0 (CImageDataFactory_CreateInstance.c)
 * Callees:
 *     ??_ECImageFactory@@EEAAPEAXI@Z @ 0x18000B8A4 (--_ECImageFactory@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CImageFactory::Release(CImageFactory *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CImageFactory::`vector deleting destructor'(this, 1u);
  return v1;
}
