/*
 * XREFs of ??1InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18025A6E8
 * Callers:
 *     _lambda_febbaeedf811a54b148b08559d2df5df_::operator() @ 0x18025B978 (_lambda_febbaeedf811a54b148b08559d2df5df_--operator().c)
 *     __lambda_febbaeedf811a54b148b08559d2df5df_::operator()_::_1_::dtor$0 @ 0x18025BB34 (__lambda_febbaeedf811a54b148b08559d2df5df_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18007E61C (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::~InvokeCustomInputDialMenuItem(
        InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem *this)
{
  *(_QWORD *)this = &InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
