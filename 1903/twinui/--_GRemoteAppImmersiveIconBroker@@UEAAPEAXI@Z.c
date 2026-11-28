/*
 * XREFs of ??_GRemoteAppImmersiveIconBroker@@UEAAPEAXI@Z @ 0x18000DD50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda> *__fastcall RemoteAppImmersiveIconBroker::`scalar deleting destructor'(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda> *this,
        char a2)
{
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
