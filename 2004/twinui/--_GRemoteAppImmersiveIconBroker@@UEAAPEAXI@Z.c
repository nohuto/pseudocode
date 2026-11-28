/*
 * XREFs of ??_GRemoteAppImmersiveIconBroker@@UEAAPEAXI@Z @ 0x18009E140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

RemoteAppImmersiveIconBroker *__fastcall RemoteAppImmersiveIconBroker::`scalar deleting destructor'(
        RemoteAppImmersiveIconBroker *this,
        char a2)
{
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
