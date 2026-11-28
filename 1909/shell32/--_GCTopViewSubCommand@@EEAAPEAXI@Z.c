/*
 * XREFs of ??_GCTopViewSubCommand@@EEAAPEAXI@Z @ 0x18028A350
 * Callers:
 *     ?Release@CTopViewSubCommand@@UEAAKXZ @ 0x18028B7A0 (-Release@CTopViewSubCommand@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CTopViewSubCommand *__fastcall CTopViewSubCommand::`scalar deleting destructor'(CTopViewSubCommand *this, char a2)
{
  *((_QWORD *)this + 2) = &CTopViewSubCommand::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
