/*
 * XREFs of ??1ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180265638
 * Callers:
 *     ?_ProcessItemClickUpEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x180269CC8 (-_ProcessItemClickUpEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 *     _InputDialMenuStateModel::_ProcessItemClickUpEvent_::_1_::dtor$0 @ 0x180269D7A (_InputDialMenuStateModel--_ProcessItemClickUpEvent_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18007E61C (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall InputDial::InputDialTelemetry::ProcessItemClickUpEventActivity::~ProcessItemClickUpEventActivity(
        InputDial::InputDialTelemetry::ProcessItemClickUpEventActivity *this)
{
  *(_QWORD *)this = &InputDial::InputDialTelemetry::ProcessItemClickUpEventActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
