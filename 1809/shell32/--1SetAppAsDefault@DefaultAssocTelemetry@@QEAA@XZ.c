/*
 * XREFs of ??1SetAppAsDefault@DefaultAssocTelemetry@@QEAA@XZ @ 0x180117F9C
 * Callers:
 *     _lambda_dda54c303c3c9d4acba1d6b975a8d595_::operator() @ 0x180118094 (_lambda_dda54c303c3c9d4acba1d6b975a8d595_--operator().c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002EF50 (-Destroy@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall DefaultAssocTelemetry::SetAppAsDefault::~SetAppAsDefault(DefaultAssocTelemetry::SetAppAsDefault *this)
{
  *(_QWORD *)this = &DefaultAssocTelemetry::SetAppAsDefault::`vftable';
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
