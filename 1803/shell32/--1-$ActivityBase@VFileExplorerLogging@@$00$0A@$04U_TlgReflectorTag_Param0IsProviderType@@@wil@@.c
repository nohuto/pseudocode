/*
 * XREFs of ??1?$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180178FE0
 * Callers:
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x18019144C (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ??1PersistFrequentOrdering@FileExplorerTelemetry@@QEAA@XZ @ 0x180388614 (--1PersistFrequentOrdering@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x1804E3310 (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x1804E3440 (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18005BD48 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180179048 (--1-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$_ea_180179048.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180195D60 (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Para_ea_180195D60.c)
 */

void __fastcall wil::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 304);
  wil::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
