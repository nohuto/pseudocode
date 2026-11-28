/*
 * XREFs of ??_GCTopViewSubCommand@@EEAAPEAXI@Z @ 0x18023AC40
 * Callers:
 *     ?Release@CTopViewSubCommand@@UEAAKXZ @ 0x18023BF60 (-Release@CTopViewSubCommand@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180027084 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CTopViewSubCommand *__fastcall CTopViewSubCommand::`scalar deleting destructor'(CTopViewSubCommand *this, char a2)
{
  *((_QWORD *)this + 2) = &CTopViewSubCommand::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CNavigationSite **)this + 1);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
