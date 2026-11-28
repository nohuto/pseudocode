/*
 * XREFs of ??_EApplicationViewCollectionRegistration@@UEAAPEAXI@Z @ 0x1803C1A10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

TouchpadGestureInputProvider *__fastcall ApplicationViewCollectionRegistration::`vector deleting destructor'(
        TouchpadGestureInputProvider *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_outputHandler);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
