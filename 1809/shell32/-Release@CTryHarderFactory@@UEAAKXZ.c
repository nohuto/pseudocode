/*
 * XREFs of ?Release@CTryHarderFactory@@UEAAKXZ @ 0x180221990
 * Callers:
 *     CTryHarderFactory_CreateInstance @ 0x180222E00 (CTryHarderFactory_CreateInstance.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CTryHarderFactory::Release(CTryHarderFactory *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CTryHarderFactory::`vftable';
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
    CoTaskMemFree(*((LPVOID *)this + 3));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
