/*
 * XREFs of ??_GCBurnEventHandler@@EEAAPEAXI@Z @ 0x1801A9150
 * Callers:
 *     ?Release@CBurnEventHandler@@UEAAKXZ @ 0x1801ACA40 (-Release@CBurnEventHandler@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x1800CAC10 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CBurnEventHandler *__fastcall CBurnEventHandler::`scalar deleting destructor'(CBurnEventHandler *this, char a2)
{
  *(_QWORD *)this = &CBurnEventHandler::`vftable'{for `CImpIDispatch'};
  *((_QWORD *)this + 5) = &CBurnEventHandler::`vftable'{for `DDiscFormat2DataEvents'};
  CCDBurn::Release(*((CCDBurn **)this + 7));
  *(_QWORD *)this = &CImpIDispatch::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
