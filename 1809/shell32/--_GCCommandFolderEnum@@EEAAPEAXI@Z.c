/*
 * XREFs of ??_GCCommandFolderEnum@@EEAAPEAXI@Z @ 0x1800F8DB0
 * Callers:
 *     ??_ECCommandFolderEnum@@GBA@EAAPEAXI@Z @ 0x180129FF0 (--_ECCommandFolderEnum@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?Release@CCommandFolder@@UEAAKXZ @ 0x1800F9110 (-Release@CCommandFolder@@UEAAKXZ.c)
 */

CCommandFolderEnum *__fastcall CCommandFolderEnum::`scalar deleting destructor'(CCommandFolderEnum *this, char a2)
{
  *(_QWORD *)this = &CCommandFolderEnum::`vftable'{for `CEnumAny<IEnumIDList,_ITEMID_CHILD *>'};
  *((_QWORD *)this + 2) = &CCommandFolderEnum::`vftable'{for `CObjectWithSite'};
  CCommandFolder::Release(*((CCommandFolder **)this + 4));
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 3);
  *(_QWORD *)this = &CEnumAny<IEnumIDList,_ITEMID_CHILD *>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
