/*
 * XREFs of ?TabletModeAvailabilityChanged@TabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@UEAAJH@Z @ 0x1800965A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener::TabletModeAvailabilityChanged(
        TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener *this)
{
  void (__fastcall ***v1)(_QWORD); // rcx

  v1 = (void (__fastcall ***)(_QWORD))*((_QWORD *)this + 3);
  if ( v1 )
    (**v1)(v1);
  return 0LL;
}
