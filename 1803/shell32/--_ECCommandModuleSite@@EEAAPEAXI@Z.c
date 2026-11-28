/*
 * XREFs of ??_ECCommandModuleSite@@EEAAPEAXI@Z @ 0x180067750
 * Callers:
 *     ?Release@CCommandModuleSite@@UEAAKXZ @ 0x1800677C0 (-Release@CCommandModuleSite@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180027084 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x1800682E0 (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 */

CCommandModuleSite *__fastcall CCommandModuleSite::`vector deleting destructor'(CCommandModuleSite *this, char a2)
{
  *(_QWORD *)this = &CCommandModuleSite::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CCommandModuleSite::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 3) = &CCommandModuleSite::`vftable'{for `IOleWindow'};
  SafeRelease<IPropertyBag>((char *)this + 40);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CNavigationSite **)this + 1);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
