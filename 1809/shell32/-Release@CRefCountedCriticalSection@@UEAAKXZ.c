/*
 * XREFs of ?Release@CRefCountedCriticalSection@@UEAAKXZ @ 0x180265320
 * Callers:
 *     ?Release@CRefCountedCriticalSection@@W7EAAKXZ @ 0x180125DB0 (-Release@CRefCountedCriticalSection@@W7EAAKXZ.c)
 *     ?CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z @ 0x180263BB4 (-CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

__int64 __fastcall CRefCountedCriticalSection::Release(CRefCountedCriticalSection *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CRefCountedCriticalSection::`vftable'{for `ICriticalSection'};
    *((_QWORD *)this + 1) = &CRefCountedCriticalSection::`vftable'{for `IAgileObject'};
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
    SafeRelease<IShellView>((__int64 *)this + 8);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
