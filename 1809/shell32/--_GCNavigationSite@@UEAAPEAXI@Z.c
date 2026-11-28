/*
 * XREFs of ??_GCNavigationSite@@UEAAPEAXI@Z @ 0x1800E29C4
 * Callers:
 *     ?Release@CNavigationSite@@UEAAKXZ @ 0x1800E2990 (-Release@CNavigationSite@@UEAAKXZ.c)
 *     ??_ECNavigationSite@@WDA@EAAPEAXI@Z @ 0x180125320 (--_ECNavigationSite@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??1CProfferService@@IEAA@XZ @ 0x180082A78 (--1CProfferService@@IEAA@XZ.c)
 */

CNavigationSite *__fastcall CNavigationSite::`scalar deleting destructor'(CNavigationSite *this, char a2)
{
  *((_QWORD *)this + 6) = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 7);
  CProfferService::~CProfferService(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
