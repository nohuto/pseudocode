/*
 * XREFs of ??$Start@$$V@ChangeDefaultBrowser@DefaultAssocTelemetry@@SA?AV01@XZ @ 0x1802542F4
 * Callers:
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1802554D0 (-MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800D6480 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x180256178 (-StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 */

DefaultAssocTelemetry::ChangeDefaultBrowser *__fastcall DefaultAssocTelemetry::ChangeDefaultBrowser::Start<>(
        DefaultAssocTelemetry::ChangeDefaultBrowser *this)
{
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"ChangeDefaultBrowser");
  *(_QWORD *)this = &DefaultAssocTelemetry::ChangeDefaultBrowser::`vftable';
  DefaultAssocTelemetry::ChangeDefaultBrowser::StartActivity(this);
  return this;
}
