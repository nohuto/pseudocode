/*
 * XREFs of ??_GCExeDropTarget@@EEAAPEAXI@Z @ 0x1802C52C0
 * Callers:
 *     ??_ECExeDropTarget@@GBA@EAAPEAXI@Z @ 0x1800F1F00 (--_ECExeDropTarget@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CExeDropTarget@@UEAAKXZ @ 0x1802C5740 (-Release@CExeDropTarget@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180027084 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800A3EB0 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 */

CExeDropTarget *__fastcall CExeDropTarget::`scalar deleting destructor'(CExeDropTarget *this, char a2)
{
  *(_QWORD *)this = &CExeDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CExeDropTarget::`vftable'{for `IPersistFile'};
  *((_QWORD *)this + 2) = &CExeDropTarget::`vftable'{for `CObjectWithSite'};
  SafeRelease<IDataObject>((CIDLDataObj **)this + 71);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CNavigationSite **)this + 3);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
