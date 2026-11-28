/*
 * XREFs of ??_GCEraseEventHandler@@EEAAPEAXI@Z @ 0x1801A89E0
 * Callers:
 *     ?Release@CEraseEventHandler@@UEAAKXZ @ 0x1801AC2B0 (-Release@CEraseEventHandler@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x180047940 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CEraseEventHandler *__fastcall CEraseEventHandler::`scalar deleting destructor'(CEraseEventHandler *this, char a2)
{
  *(_QWORD *)this = &CEraseEventHandler::`vftable'{for `CImpIDispatch'};
  *((_QWORD *)this + 5) = &CEraseEventHandler::`vftable'{for `DDiscFormat2EraseEvents'};
  CCDBurn::Release(*((CCDBurn **)this + 7));
  *(_QWORD *)this = &CImpIDispatch::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
