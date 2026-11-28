/*
 * XREFs of ??_GCBurnEventHandler@@EEAAPEAXI@Z @ 0x1801A6B60
 * Callers:
 *     ?Release@CBurnEventHandler@@UEAAKXZ @ 0x1801AA4E0 (-Release@CBurnEventHandler@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x180099440 (-Release@CCDBurn@@UEAAKXZ.c)
 */

CBurnEventHandler *__fastcall CBurnEventHandler::`scalar deleting destructor'(CBurnEventHandler *this, char a2)
{
  *(_QWORD *)this = &CBurnEventHandler::`vftable'{for `CImpIDispatch'};
  *((_QWORD *)this + 5) = &CBurnEventHandler::`vftable'{for `DDiscFormat2DataEvents'};
  CCDBurn::Release(*((CCDBurn **)this + 7));
  *(_QWORD *)this = &CImpIDispatch::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 4);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
