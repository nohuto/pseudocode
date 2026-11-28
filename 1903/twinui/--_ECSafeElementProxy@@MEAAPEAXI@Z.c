/*
 * XREFs of ??_ECSafeElementProxy@@MEAAPEAXI@Z @ 0x18037C970
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSafeElementPtr@VElement@DirectUI@@@@QEAA@XZ @ 0x180312E0C (--1-$CSafeElementPtr@VElement@DirectUI@@@@QEAA@XZ.c)
 */

CSafeElementProxy *__fastcall CSafeElementProxy::`vector deleting destructor'(CSafeElementProxy *this, char a2)
{
  this->__vftable = (CSafeElementProxy_vtbl *)CSafeElementProxy::`vftable';
  CSafeElementPtr<DirectUI::Element>::~CSafeElementPtr<DirectUI::Element>(&this->_speAttached);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
