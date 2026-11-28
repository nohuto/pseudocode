/*
 * XREFs of ??_ECAppInstanceView@@UEAAPEAXI@Z @ 0x180286C80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppInstanceView@@UEAA@XZ @ 0x18028C590 (--1CAppInstanceView@@UEAA@XZ.c)
 */

CAppInstanceView *__fastcall CAppInstanceView::`vector deleting destructor'(CAppInstanceView *this, char a2)
{
  CAppInstanceView::~CAppInstanceView(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
