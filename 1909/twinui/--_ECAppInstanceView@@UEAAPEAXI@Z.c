/*
 * XREFs of ??_ECAppInstanceView@@UEAAPEAXI@Z @ 0x18030BAA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppInstanceView@@UEAA@XZ @ 0x180311FA4 (--1CAppInstanceView@@UEAA@XZ.c)
 */

CAppInstanceView *__fastcall CAppInstanceView::`vector deleting destructor'(CAppInstanceView *this, char a2)
{
  CAppInstanceView::~CAppInstanceView(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
