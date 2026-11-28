/*
 * XREFs of ??_GCEndpointMonitor@@QEAAPEAXI@Z @ 0x180406DC8
 * Callers:
 *     ?Release@CEndpointMonitor@@UEAAKXZ @ 0x180407550 (-Release@CEndpointMonitor@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

CEndpointMonitor *__fastcall CEndpointMonitor::`scalar deleting destructor'(CEndpointMonitor *this)
{
  IAudioEndpointVolume *pEndpointVolume; // rcx
  IAudioMeterInformation *pEndpointMetering; // rcx

  this->__vftable = (CEndpointMonitor_vtbl *)CEndpointMonitor::`vftable';
  pEndpointVolume = this->pEndpointVolume;
  if ( pEndpointVolume )
  {
    pEndpointVolume->Release(pEndpointVolume);
    this->pEndpointVolume = 0LL;
  }
  pEndpointMetering = this->pEndpointMetering;
  if ( pEndpointMetering )
  {
    pEndpointMetering->Release(pEndpointMetering);
    this->pEndpointMetering = 0LL;
  }
  operator delete(this);
  return this;
}
