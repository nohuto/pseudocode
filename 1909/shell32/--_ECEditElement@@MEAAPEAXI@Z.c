/*
 * XREFs of ??_ECEditElement@@MEAAPEAXI@Z @ 0x1803F41B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1HWNDFloat@@UEAA@XZ @ 0x1800F9E74 (--1HWNDFloat@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CEditElement *__fastcall CEditElement::`vector deleting destructor'(CEditElement *this, char a2)
{
  *(_QWORD *)this = &CEditElement::`vftable'{for `HWNDFloat'};
  *((_QWORD *)this + 40) = &CEditElement::`vftable'{for `IPropertyControlSite'};
  *((_QWORD *)this + 41) = &CEditElement::`vftable'{for `IInputObjectSite'};
  HWNDFloat::~HWNDFloat(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
