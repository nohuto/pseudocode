/*
 * XREFs of ?Release@CImageFactory@@UEAAKXZ @ 0x18002A910
 * Callers:
 *     CImageDataFactory_CreateInstance @ 0x18002A860 (CImageDataFactory_CreateInstance.c)
 * Callees:
 *     ??_ECImageFactory@@EEAAPEAXI@Z @ 0x18002A944 (--_ECImageFactory@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CImageFactory::Release(CImageFactory *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CImageFactory::`vector deleting destructor'(this, 1u);
  return v1;
}
