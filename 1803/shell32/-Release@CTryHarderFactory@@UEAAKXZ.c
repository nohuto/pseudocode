/*
 * XREFs of ?Release@CTryHarderFactory@@UEAAKXZ @ 0x1801D8980
 * Callers:
 *     CTryHarderFactory_CreateInstance @ 0x1801D9CF0 (CTryHarderFactory_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800AC904 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CTryHarderFactory::Release(CTryHarderFactory *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CTryHarderFactory::`vftable';
    SafeRelease<IShellItemArray>((__int64 *)this + 2);
    CoTaskMemFree(*((LPVOID *)this + 3));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
