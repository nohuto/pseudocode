/*
 * XREFs of ??_ECAppointmentsProviderShowTimeFrameActivatedEventArgs@@UEAAPEAXI@Z @ 0x180141250
 * Callers:
 *     ??_ECAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBA@EAAPEAXI@Z @ 0x1800CA6A0 (--_ECAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x180059618 (--1CThreadRefTaker@@UEAA@XZ.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactPostActivatedEventArgs@678@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1801401B4 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase.c)
 */

CAppointmentsProviderShowTimeFrameActivatedEventArgs *__fastcall CAppointmentsProviderShowTimeFrameActivatedEventArgs::`vector deleting destructor'(
        CAppointmentsProviderShowTimeFrameActivatedEventArgs *this,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactPostActivatedEventArgs>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactPostActivatedEventArgs>(
    (CAppointmentsProviderShowTimeFrameActivatedEventArgs *)((char *)this + 16),
    a2);
  CThreadRefTaker::~CThreadRefTaker(this);
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
