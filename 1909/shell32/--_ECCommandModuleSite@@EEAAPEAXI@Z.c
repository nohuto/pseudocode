/*
 * XREFs of ??_ECCommandModuleSite@@EEAAPEAXI@Z @ 0x1800F0E80
 * Callers:
 *     ?Release@CCommandModuleSite@@UEAAKXZ @ 0x180050560 (-Release@CCommandModuleSite@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CCommandModuleSite *__fastcall CCommandModuleSite::`vector deleting destructor'(CCommandModuleSite *this, char a2)
{
  *(_QWORD *)this = &CCommandModuleSite::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CCommandModuleSite::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 3) = &CCommandModuleSite::`vftable'{for `IOleWindow'};
  SafeRelease<IItemCollection>((__int64 *)this + 5);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x30uLL);
  return this;
}
