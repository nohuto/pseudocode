/*
 * XREFs of ??1?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801E2690
 * Callers:
 *     ??1DefViewInvoke@FileExplorerTelemetry@@QEAA@XZ @ 0x1801E2A58 (--1DefViewInvoke@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1DefViewSearchNavigate@FileExplorerTelemetry@@QEAA@XZ @ 0x1801E2A84 (--1DefViewSearchNavigate@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1801FF120 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 *     SHDoDragDrop @ 0x180254690 (SHDoDragDrop.c)
 *     ??1Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAA@XZ @ 0x1802F378C (--1Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAA@XZ.c)
 *     ??1Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAA@XZ @ 0x1802F37B8 (--1Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAA@XZ.c)
 *     ??1AreAllItemsAvailable@FileExplorerTelemetry@@QEAA@XZ @ 0x180325244 (--1AreAllItemsAvailable@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1ProperTreeHostNavigate@FileExplorerTelemetry@@QEAA@XZ @ 0x180419384 (--1ProperTreeHostNavigate@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x18041C604 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 *     ??1DefView_Enumeration@FileExplorerTelemetry@@QEAA@XZ @ 0x18045AC5C (--1DefView_Enumeration@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?InternalResumeRT@CEnumThread@@UEAAJXZ @ 0x18045CB70 (-InternalResumeRT@CEnumThread@@UEAAJXZ.c)
 *     ?_SortItems@CEnumTask@@AEAAXPEAV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z @ 0x180460798 (-_SortItems@CEnumTask@@AEAAXPEAV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z.c)
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ @ 0x180519F8C (-_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ.c)
 *     ??1ClearQuickAccess@FileExplorerTelemetry@@QEAA@XZ @ 0x180588108 (--1ClearQuickAccess@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?Clear@HomeFolderSettings@@SAJXZ @ 0x18058818C (-Clear@HomeFolderSettings@@SAJXZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180060E4C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800B56B8 (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801E2724 (--1-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$_ea_1801E2724.c)
 */

void __fastcall wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((volatile signed __int32 **)(a1 + 304));
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
