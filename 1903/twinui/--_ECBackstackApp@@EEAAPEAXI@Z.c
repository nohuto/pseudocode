/*
 * XREFs of ??_ECBackstackApp@@EEAAPEAXI@Z @ 0x180037B60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CBackstackApp *__fastcall CBackstackApp::`vector deleting destructor'(CBackstackApp *this, char a2)
{
  this->__vftable = (CBackstackApp_vtbl *)CBackstackApp::`vftable';
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spApp);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
