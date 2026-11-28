/*
 * XREFs of ??$Start@AEAPEBGAEAPEBGAEA_N@SetAppAsDefault@DefaultAssocTelemetry@@SA?AV01@AEAPEBG0AEA_N@Z @ 0x180123800
 * Callers:
 *     ??R_lambda_d2a3bd0fc9b59c99a13518aee8ffbc80_@@QEBAJXZ @ 0x18012396C (--R_lambda_d2a3bd0fc9b59c99a13518aee8ffbc80_@@QEBAJXZ.c)
 * Callees:
 *     ?StartActivity@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG0_N@Z @ 0x1801247BC (-StartActivity@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG0_N@Z.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18025A7C4 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0I.c)
 */

DefaultAssocTelemetry::SetAppAsDefault *__fastcall DefaultAssocTelemetry::SetAppAsDefault::Start<unsigned short const * &,unsigned short const * &,bool &>(
        DefaultAssocTelemetry::SetAppAsDefault *this,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3,
        bool *a4)
{
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &DefaultAssocTelemetry::SetAppAsDefault::`vftable';
  DefaultAssocTelemetry::SetAppAsDefault::StartActivity(this, *a2, *a3, *a4);
  return this;
}
