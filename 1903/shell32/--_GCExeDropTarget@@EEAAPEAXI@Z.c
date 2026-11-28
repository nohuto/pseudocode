/*
 * XREFs of ??_GCExeDropTarget@@EEAAPEAXI@Z @ 0x180017384
 * Callers:
 *     ?Release@CExeDropTarget@@UEAAKXZ @ 0x180017350 (-Release@CExeDropTarget@@UEAAKXZ.c)
 *     ??_ECExeDropTarget@@GBA@EAAPEAXI@Z @ 0x18011EF30 (--_ECExeDropTarget@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CExeDropTarget *__fastcall CExeDropTarget::`scalar deleting destructor'(CExeDropTarget *this, char a2)
{
  *(_QWORD *)this = &CExeDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CExeDropTarget::`vftable'{for `IPersistFile'};
  *((_QWORD *)this + 2) = &CExeDropTarget::`vftable'{for `CObjectWithSite'};
  SafeRelease<IItemCollection>((char *)this + 568);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((char *)this + 24);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x240uLL);
  return this;
}
