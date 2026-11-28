/*
 * XREFs of ??_ECFolderItemVerb@@EEAAPEAXI@Z @ 0x1804FF158
 * Callers:
 *     ??_ECFolderItemVerb@@GBI@EAAPEAXI@Z @ 0x180125000 (--_ECFolderItemVerb@@GBI@EAAPEAXI@Z.c)
 *     ?Release@CFolderItemVerb@@UEAAKXZ @ 0x180500180 (-Release@CFolderItemVerb@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ?Release@CFolderItemVerbs@@UEAAKXZ @ 0x1805001B0 (-Release@CFolderItemVerbs@@UEAAKXZ.c)
 */

CFolderItemVerb *__fastcall CFolderItemVerb::`vector deleting destructor'(CFolderItemVerb *this, char a2)
{
  *(_QWORD *)this = &CFolderItemVerb::`vftable'{for `FolderItemVerb'};
  *((_QWORD *)this + 1) = &CFolderItemVerb::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 3) = &CFolderItemVerb::`vftable'{for `CImpIDispatch'};
  CFolderItemVerbs::Release(*((CFolderItemVerbs **)this + 9));
  *((_QWORD *)this + 3) = &CImpIDispatch::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 7);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
