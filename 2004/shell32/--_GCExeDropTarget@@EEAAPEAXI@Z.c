/*
 * XREFs of ??_GCExeDropTarget@@EEAAPEAXI@Z @ 0x1800195A4
 * Callers:
 *     ?Release@CExeDropTarget@@UEAAKXZ @ 0x180019570 (-Release@CExeDropTarget@@UEAAKXZ.c)
 *     ??_ECExeDropTarget@@GBA@EAAPEAXI@Z @ 0x180131F80 (--_ECExeDropTarget@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
CExeDropTarget *__fastcall CExeDropTarget::`scalar deleting destructor'(CExeDropTarget *this, char a2)
{
  *(_QWORD *)this = &CExeDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CExeDropTarget::`vftable'{for `IPersistFile'};
  *((_QWORD *)this + 2) = &CExeDropTarget::`vftable'{for `CObjectWithSite'};
  SafeRelease<IUpdatableItemSet>((char *)this + 568);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((char *)this + 24);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x240);
  return this;
}
