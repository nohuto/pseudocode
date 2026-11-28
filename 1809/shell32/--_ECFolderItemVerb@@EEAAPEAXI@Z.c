/*
 * XREFs of ??_ECFolderItemVerb@@EEAAPEAXI@Z @ 0x1804FD3AC
 * Callers:
 *     ??_ECFolderItemVerb@@GBI@EAAPEAXI@Z @ 0x18012E880 (--_ECFolderItemVerb@@GBI@EAAPEAXI@Z.c)
 *     ?Release@CFolderItemVerb@@UEAAKXZ @ 0x1804FE3E0 (-Release@CFolderItemVerb@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?Release@CFolderItemVerbs@@UEAAKXZ @ 0x1804FE410 (-Release@CFolderItemVerbs@@UEAAKXZ.c)
 */

CFolderItemVerb *__fastcall CFolderItemVerb::`vector deleting destructor'(CFolderItemVerb *this, char a2)
{
  *(_QWORD *)this = &CFolderItemVerb::`vftable'{for `FolderItemVerb'};
  *((_QWORD *)this + 1) = &CFolderItemVerb::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 3) = &CFolderItemVerb::`vftable'{for `CImpIDispatch'};
  CFolderItemVerbs::Release(*((CFolderItemVerbs **)this + 9));
  *((_QWORD *)this + 3) = &CImpIDispatch::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 7);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
