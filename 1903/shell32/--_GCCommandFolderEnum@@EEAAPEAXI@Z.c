/*
 * XREFs of ??_GCCommandFolderEnum@@EEAAPEAXI@Z @ 0x1800EFD70
 * Callers:
 *     ??_ECCommandFolderEnum@@GBA@EAAPEAXI@Z @ 0x180120860 (--_ECCommandFolderEnum@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ?Release@CCommandFolder@@UEAAKXZ @ 0x1800F1B20 (-Release@CCommandFolder@@UEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CCommandFolderEnum *__fastcall CCommandFolderEnum::`scalar deleting destructor'(CCommandFolderEnum *this, char a2)
{
  *(_QWORD *)this = &CCommandFolderEnum::`vftable'{for `CEnumAny<IEnumIDList,_ITEMID_CHILD *>'};
  *((_QWORD *)this + 2) = &CCommandFolderEnum::`vftable'{for `CObjectWithSite'};
  CCommandFolder::Release(*((CCommandFolder **)this + 4));
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 3);
  *(_QWORD *)this = &CEnumAny<IEnumIDList,_ITEMID_CHILD *>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x30uLL);
  return this;
}
