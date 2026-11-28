/*
 * XREFs of ??1OpenOnlineVerbInvoke@DefaultAssocTelemetry@@QEAA@XZ @ 0x18025AB70
 * Callers:
 *     ?Invoke@COpenOnlineExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18025E360 (-Invoke@COpenOnlineExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     _COpenOnlineExplorerCommand::Invoke_::_1_::dtor$0 @ 0x18025E782 (_COpenOnlineExplorerCommand--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18025BE10 (-Destroy@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_P.c)
 */

void __fastcall DefaultAssocTelemetry::OpenOnlineVerbInvoke::~OpenOnlineVerbInvoke(
        DefaultAssocTelemetry::OpenOnlineVerbInvoke *this)
{
  *(_QWORD *)this = &DefaultAssocTelemetry::OpenOnlineVerbInvoke::`vftable';
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
