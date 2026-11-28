/*
 * XREFs of ??_GCRefCountedCriticalSection@@AAEPAXI@Z @ 0x698CDAF7
 * Callers:
 *     ?Release@CRefCountedCriticalSection@@UAGKXZ @ 0x698CDAD0 (-Release@CRefCountedCriticalSection@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CRefCountedCriticalSection *__thiscall CRefCountedCriticalSection::`scalar deleting destructor'(
        CRefCountedCriticalSection *this,
        unsigned int a2)
{
  *(_DWORD *)this = &CRefCountedCriticalSection::`vftable'{for `ICriticalSection'};
  *((_DWORD *)this + 1) = &CRefCountedCriticalSection::`vftable'{for `IAgileObject'};
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 12));
  SafeRelease<IUnknown>((char *)this + 36);
  operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
