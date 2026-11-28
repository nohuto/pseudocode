/*
 * XREFs of ?Release@CDeviceActivatedEventArgs@@UEAAKXZ @ 0x18014E290
 * Callers:
 *     ?Release@CDeviceActivatedEventArgs@@W7EAAKXZ @ 0x1800CEFC0 (-Release@CDeviceActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WBA@EAAKXZ @ 0x1800CEFD0 (-Release@CDeviceActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WBI@EAAKXZ @ 0x1800CEFE0 (-Release@CDeviceActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WCA@EAAKXZ @ 0x1800CEFF0 (-Release@CDeviceActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WIA@EAAKXZ @ 0x1800CF000 (-Release@CDeviceActivatedEventArgs@@WIA@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WII@EAAKXZ @ 0x1800CF010 (-Release@CDeviceActivatedEventArgs@@WII@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WJA@EAAKXZ @ 0x1800CF020 (-Release@CDeviceActivatedEventArgs@@WJA@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WMA@EAAKXZ @ 0x1800CF030 (-Release@CDeviceActivatedEventArgs@@WMA@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WMI@EAAKXZ @ 0x1800CF040 (-Release@CDeviceActivatedEventArgs@@WMI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDeviceActivatedEventArgs::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsWithViewIdBase,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs>::Release(this);
}
