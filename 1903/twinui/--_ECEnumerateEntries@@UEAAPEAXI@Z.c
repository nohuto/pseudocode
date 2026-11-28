/*
 * XREFs of ??_ECEnumerateEntries@@UEAAPEAXI@Z @ 0x180082180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CEnumerateEntries *__fastcall CEnumerateEntries::`vector deleting destructor'(CEnumerateEntries *this, char a2)
{
  this->__vftable = (CEnumerateEntries_vtbl *)CEnumerateEntries::`vftable';
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
