/*
 * XREFs of ?Release@CDeviceActivatedEventArgs@@UEAAKXZ @ 0x18016D330
 * Callers:
 *     ?Release@CDeviceActivatedEventArgs@@W7EAAKXZ @ 0x1800CD140 (-Release@CDeviceActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WBA@EAAKXZ @ 0x1800CD150 (-Release@CDeviceActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WBI@EAAKXZ @ 0x1800CD160 (-Release@CDeviceActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WCA@EAAKXZ @ 0x1800CD170 (-Release@CDeviceActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WIA@EAAKXZ @ 0x1800CD180 (-Release@CDeviceActivatedEventArgs@@WIA@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WII@EAAKXZ @ 0x1800CD190 (-Release@CDeviceActivatedEventArgs@@WII@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WJA@EAAKXZ @ 0x1800CD1A0 (-Release@CDeviceActivatedEventArgs@@WJA@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WMA@EAAKXZ @ 0x1800CD1B0 (-Release@CDeviceActivatedEventArgs@@WMA@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WMI@EAAKXZ @ 0x1800CD1C0 (-Release@CDeviceActivatedEventArgs@@WMI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDeviceActivatedEventArgs::Release(CDeviceActivatedEventArgs *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsWithViewIdBase,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs>::Release(this);
}
