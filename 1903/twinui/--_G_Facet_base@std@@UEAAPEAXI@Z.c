/*
 * XREFs of ??_G_Facet_base@std@@UEAAPEAXI@Z @ 0x180048130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

IHotKeyRegistrationFilter *__fastcall std::_Facet_base::`scalar deleting destructor'(
        IHotKeyRegistrationFilter *this,
        char a2)
{
  this->__vftable = (IHotKeyRegistrationFilter_vtbl *)std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
