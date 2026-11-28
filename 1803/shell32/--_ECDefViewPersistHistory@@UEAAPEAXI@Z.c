/*
 * XREFs of ??_ECDefViewPersistHistory@@UEAAPEAXI@Z @ 0x18008D7CC
 * Callers:
 *     ?Release@CDefViewPersistHistory@@UEAAKXZ @ 0x18008D820 (-Release@CDefViewPersistHistory@@UEAAKXZ.c)
 *     ??_ECDefViewPersistHistory@@W7EAAPEAXI@Z @ 0x1800F05A0 (--_ECDefViewPersistHistory@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180027084 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CDefViewPersistHistory *__fastcall CDefViewPersistHistory::`vector deleting destructor'(
        CDefViewPersistHistory *this,
        char a2)
{
  *(_QWORD *)this = &CDefViewPersistHistory::`vftable'{for `IPersistHistory'};
  *((_QWORD *)this + 3) = &CDefViewPersistHistory::`vftable'{for `IOleObject'};
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CNavigationSite **)this + 2);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
