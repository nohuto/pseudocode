/*
 * XREFs of ??_GCRefCountedCriticalSection@@AEAAPEAXI@Z @ 0x180297F34
 * Callers:
 *     ?Release@CRefCountedCriticalSection@@UEAAKXZ @ 0x1802999D0 (-Release@CRefCountedCriticalSection@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CRefCountedCriticalSection *__fastcall CRefCountedCriticalSection::`scalar deleting destructor'(
        CRefCountedCriticalSection *this)
{
  *(_QWORD *)this = &CRefCountedCriticalSection::`vftable'{for `ICriticalSection'};
  *((_QWORD *)this + 1) = &CRefCountedCriticalSection::`vftable'{for `IAgileObject'};
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  SafeRelease<IShellView>((__int64 *)this + 8);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
