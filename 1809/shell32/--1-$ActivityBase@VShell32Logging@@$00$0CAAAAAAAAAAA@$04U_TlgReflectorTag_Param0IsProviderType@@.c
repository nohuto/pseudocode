/*
 * XREFs of ??1?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801F6BD8
 * Callers:
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x18009A3E0 (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     SHFormatDrive @ 0x1801FCF70 (SHFormatDrive.c)
 *     ??1WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAA@XZ @ 0x18020C438 (--1WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAA@XZ.c)
 *     ?DoFormat@CUdfFormatter@@AEAA?AW4DialogResult@CPrepareDiscDialog@@PEBGG@Z @ 0x180404444 (-DoFormat@CUdfFormatter@@AEAA-AW4DialogResult@CPrepareDiscDialog@@PEBGG@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180046BA4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801F6C14 (--1-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ_ea_1801F6C14.c)
 *     ?reset@?$shared_object@V?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1801FC904 (-reset@-$shared_object@V-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsP_ea_1801FC904.c)
 */

void __fastcall wil::ActivityBase<Shell32Logging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<Shell32Logging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<Shell32Logging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 304);
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
