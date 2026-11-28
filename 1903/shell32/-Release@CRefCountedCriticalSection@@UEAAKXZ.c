/*
 * XREFs of ?Release@CRefCountedCriticalSection@@UEAAKXZ @ 0x18026C130
 * Callers:
 *     ?Release@CRefCountedCriticalSection@@W7EAAKXZ @ 0x18011C530 (-Release@CRefCountedCriticalSection@@W7EAAKXZ.c)
 *     ?CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z @ 0x18026A9E0 (-CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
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
    SafeRelease<IItemCollection>((__int64 *)this + 8);
    operator delete(this);
  }
  return v2;
}
