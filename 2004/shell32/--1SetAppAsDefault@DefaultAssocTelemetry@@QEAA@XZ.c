/*
 * XREFs of ??1SetAppAsDefault@DefaultAssocTelemetry@@QEAA@XZ @ 0x180123940
 * Callers:
 *     ??R_lambda_d2a3bd0fc9b59c99a13518aee8ffbc80_@@QEBAJXZ @ 0x18012396C (--R_lambda_d2a3bd0fc9b59c99a13518aee8ffbc80_@@QEBAJXZ.c)
 *     __lambda_d2a3bd0fc9b59c99a13518aee8ffbc80_::operator()_::_1_::dtor$0 @ 0x180124044 (__lambda_d2a3bd0fc9b59c99a13518aee8ffbc80_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18025BE10 (-Destroy@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_P.c)
 */

void __fastcall DefaultAssocTelemetry::SetAppAsDefault::~SetAppAsDefault(DefaultAssocTelemetry::SetAppAsDefault *this)
{
  *(_QWORD *)this = &DefaultAssocTelemetry::SetAppAsDefault::`vftable';
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(this);
}
