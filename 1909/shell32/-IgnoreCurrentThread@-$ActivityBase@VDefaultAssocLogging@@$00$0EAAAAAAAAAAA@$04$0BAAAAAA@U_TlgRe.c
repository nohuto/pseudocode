/*
 * XREFs of ?IgnoreCurrentThread@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801A2C2C
 * Callers:
 *     ?Stop@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG000@Z @ 0x18011254C (-Stop@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG000@Z.c)
 *     ?StopActivity@SetAppAsDefault@DefaultAssocTelemetry@@MEAAXXZ @ 0x180112860 (-StopActivity@SetAppAsDefault@DefaultAssocTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092B50 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(
        __int64 a1)
{
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
