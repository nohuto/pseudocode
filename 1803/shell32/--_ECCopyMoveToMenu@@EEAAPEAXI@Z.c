/*
 * XREFs of ??_ECCopyMoveToMenu@@EEAAPEAXI@Z @ 0x1804248B8
 * Callers:
 *     ??_ECCopyMoveToMenu@@GBA@EAAPEAXI@Z @ 0x1800F7880 (--_ECCopyMoveToMenu@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CCopyMoveToMenu@@UEAAKXZ @ 0x180426380 (-Release@CCopyMoveToMenu@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180027084 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     Pidl_Set @ 0x18009AF24 (Pidl_Set.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800A3EB0 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 */

CCopyMoveToMenu *__fastcall CCopyMoveToMenu::`vector deleting destructor'(CCopyMoveToMenu *this, char a2)
{
  *(_QWORD *)this = &CCopyMoveToMenu::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 1) = &CCopyMoveToMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CCopyMoveToMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 4) = &CCopyMoveToMenu::`vftable'{for `IFolderFilter'};
  Pidl_Set((volatile __int64 *)this + 6, 0LL);
  SafeRelease<IDataObject>((CIDLDataObj **)this + 7);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CNavigationSite **)this + 3);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
