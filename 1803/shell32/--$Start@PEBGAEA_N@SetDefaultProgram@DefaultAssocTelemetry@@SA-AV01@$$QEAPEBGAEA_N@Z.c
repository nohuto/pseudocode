/*
 * XREFs of ??$Start@PEBGAEA_N@SetDefaultProgram@DefaultAssocTelemetry@@SA?AV01@$$QEAPEBGAEA_N@Z @ 0x1800E95C8
 * Callers:
 *     UserAssocSet @ 0x1800BD674 (UserAssocSet.c)
 * Callees:
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800BDC10 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXPEBG_N@Z @ 0x1800EA30C (-StartActivity@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXPEBG_N@Z.c)
 */

DefaultAssocTelemetry::SetDefaultProgram *__fastcall DefaultAssocTelemetry::SetDefaultProgram::Start<unsigned short const *,bool &>(
        DefaultAssocTelemetry::SetDefaultProgram *this,
        const unsigned __int16 **a2,
        bool *a3)
{
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"SetDefaultProgram");
  *(_QWORD *)this = &DefaultAssocTelemetry::SetDefaultProgram::`vftable';
  DefaultAssocTelemetry::SetDefaultProgram::StartActivity(this, *a2, *a3);
  return this;
}
