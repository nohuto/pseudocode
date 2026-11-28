/*
 * XREFs of ?Stop@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXJ@Z @ 0x18025638C
 * Callers:
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1802554D0 (-MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall DefaultAssocTelemetry::ChangeDefaultBrowser::Stop(__int64 this, int a2)
{
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(this, a2);
}
