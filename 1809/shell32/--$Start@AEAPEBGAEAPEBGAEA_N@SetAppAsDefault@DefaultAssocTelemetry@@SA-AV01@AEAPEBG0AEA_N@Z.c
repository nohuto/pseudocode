/*
 * XREFs of ??$Start@AEAPEBGAEAPEBGAEA_N@SetAppAsDefault@DefaultAssocTelemetry@@SA?AV01@AEAPEBG0AEA_N@Z @ 0x180117F24
 * Callers:
 *     _lambda_dda54c303c3c9d4acba1d6b975a8d595_::operator() @ 0x180118094 (_lambda_dda54c303c3c9d4acba1d6b975a8d595_--operator().c)
 * Callees:
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800D6480 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG0_N@Z @ 0x18011933C (-StartActivity@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG0_N@Z.c)
 */

DefaultAssocTelemetry::SetAppAsDefault *__fastcall DefaultAssocTelemetry::SetAppAsDefault::Start<unsigned short const * &,unsigned short const * &,bool &>(
        DefaultAssocTelemetry::SetAppAsDefault *this,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3,
        bool *a4)
{
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"SetAppAsDefault");
  *(_QWORD *)this = &DefaultAssocTelemetry::SetAppAsDefault::`vftable';
  DefaultAssocTelemetry::SetAppAsDefault::StartActivity(this, *a2, *a3, *a4);
  return this;
}
