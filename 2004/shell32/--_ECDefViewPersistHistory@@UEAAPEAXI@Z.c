/*
 * XREFs of ??_ECDefViewPersistHistory@@UEAAPEAXI@Z @ 0x1800B87B4
 * Callers:
 *     ?Release@CDefViewPersistHistory@@UEAAKXZ @ 0x1800B8780 (-Release@CDefViewPersistHistory@@UEAAKXZ.c)
 *     ??_ECDefViewPersistHistory@@W7EAAPEAXI@Z @ 0x180130260 (--_ECDefViewPersistHistory@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CDefViewPersistHistory *__fastcall CDefViewPersistHistory::`vector deleting destructor'(
        CDefViewPersistHistory *this,
        char a2)
{
  *(_QWORD *)this = &CDefViewPersistHistory::`vftable'{for `IPersistHistory'};
  *((_QWORD *)this + 3) = &CDefViewPersistHistory::`vftable'{for `IOleObject'};
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 2);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
