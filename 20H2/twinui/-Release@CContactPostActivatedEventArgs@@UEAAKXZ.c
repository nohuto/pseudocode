/*
 * XREFs of ?Release@CContactPostActivatedEventArgs@@UEAAKXZ @ 0x180147EE0
 * Callers:
 *     ?Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@W7EAAKXZ @ 0x1800CE840 (-Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CContactCallActivatedEventArgs@@WBA@EAAKXZ @ 0x1800CE850 (-Release@CContactCallActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBI@EAAKXZ @ 0x1800CE860 (-Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CContactCallActivatedEventArgs@@WCA@EAAKXZ @ 0x1800CE870 (-Release@CContactCallActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CContactCallActivatedEventArgs@@WIA@EAAKXZ @ 0x1800CE880 (-Release@CContactCallActivatedEventArgs@@WIA@EAAKXZ.c)
 *     ?Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WII@EAAKXZ @ 0x1800CE890 (-Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WII@EAAKXZ.c)
 *     ?Release@CContactCallActivatedEventArgs@@WJA@EAAKXZ @ 0x1800CE8A0 (-Release@CContactCallActivatedEventArgs@@WJA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CContactPostActivatedEventArgs::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactCallActivatedEventArgs>::Release(this);
}
