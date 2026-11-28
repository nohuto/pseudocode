/*
 * XREFs of ?Release@CTryHarderFactory@@UEAAKXZ @ 0x180226830
 * Callers:
 *     CTryHarderFactory_CreateInstance @ 0x180227CB0 (CTryHarderFactory_CreateInstance.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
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
    operator delete(this);
  }
  return v2;
}
