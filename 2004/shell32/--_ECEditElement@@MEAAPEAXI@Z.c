/*
 * XREFs of ??_ECEditElement@@MEAAPEAXI@Z @ 0x1804181C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1HWNDFloat@@UEAA@XZ @ 0x1800F59C4 (--1HWNDFloat@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CEditElement *__fastcall CEditElement::`vector deleting destructor'(CEditElement *this, char a2)
{
  *(_QWORD *)this = &CEditElement::`vftable'{for `HWNDFloat'};
  *((_QWORD *)this + 40) = &CEditElement::`vftable'{for `IPropertyControlSite'};
  *((_QWORD *)this + 41) = &CEditElement::`vftable'{for `IInputObjectSite'};
  HWNDFloat::~HWNDFloat(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x1B0);
  return this;
}
