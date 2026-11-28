/*
 * XREFs of ??_GCLayoutFolderEnum@@EEAAPEAXI@Z @ 0x1802C72E4
 * Callers:
 *     ??_ECLayoutFolderEnum@@G7EAAPEAXI@Z @ 0x18011D730 (--_ECLayoutFolderEnum@@G7EAAPEAXI@Z.c)
 *     ?Release@CLayoutFolderEnum@@UEAAKXZ @ 0x1802C8DE0 (-Release@CLayoutFolderEnum@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x1802C8DB0 (-Release@CLayoutFolder@@UEAAKXZ.c)
 */

CLayoutFolderEnum *__fastcall CLayoutFolderEnum::`scalar deleting destructor'(CLayoutFolderEnum *this, char a2)
{
  *(_QWORD *)this = &CLayoutFolderEnum::`vftable'{for `IEnumIDList'};
  *((_QWORD *)this + 1) = &CLayoutFolderEnum::`vftable'{for `CObjectWithSite'};
  CLayoutFolder::Release(*((CLayoutFolder **)this + 4));
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 2);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
