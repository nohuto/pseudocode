/*
 * XREFs of ?Release@CContactPostActivatedEventArgs@@UEAAKXZ @ 0x18016AFD0
 * Callers:
 *     ?Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@W7EAAKXZ @ 0x180068760 (-Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBI@EAAKXZ @ 0x180068770 (-Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CContactCallActivatedEventArgs@@WBA@EAAKXZ @ 0x18006BD80 (-Release@CContactCallActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CContactCallActivatedEventArgs@@WCA@EAAKXZ @ 0x18006BD90 (-Release@CContactCallActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WHI@EAAKXZ @ 0x18006BDA0 (-Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WHI@EAAKXZ.c)
 *     ?Release@CContactCallActivatedEventArgs@@WIA@EAAKXZ @ 0x18006BDB0 (-Release@CContactCallActivatedEventArgs@@WIA@EAAKXZ.c)
 *     ?Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WII@EAAKXZ @ 0x18006BDC0 (-Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WII@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CContactPostActivatedEventArgs::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactCallActivatedEventArgs>::Release(this);
}
