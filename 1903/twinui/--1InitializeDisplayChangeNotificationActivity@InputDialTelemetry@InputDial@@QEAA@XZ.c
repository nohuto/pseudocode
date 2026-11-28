/*
 * XREFs of ??1InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1800901F0
 * Callers:
 *     ?InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ @ 0x18008FD90 (-InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ.c)
 *     _CInputDialExperienceManager::InitializeDisplayChangeNotification_::_1_::dtor$0 @ 0x1800DE0EC (_CInputDialExperienceManager--InitializeDisplayChangeNotification_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180090298 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity::~InitializeDisplayChangeNotificationActivity(
        InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity *this)
{
  this->__vftable = (InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity_vtbl *)InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
