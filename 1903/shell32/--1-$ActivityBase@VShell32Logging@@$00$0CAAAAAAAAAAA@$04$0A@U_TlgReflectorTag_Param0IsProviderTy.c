/*
 * XREFs of ??1?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801F9EF4
 * Callers:
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x18002F660 (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     SHFormatDrive @ 0x180200380 (SHFormatDrive.c)
 *     ??1WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAA@XZ @ 0x18020F8A0 (--1WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAA@XZ.c)
 *     ?DoFormat@CUdfFormatter@@AEAA?AW4DialogResult@CPrepareDiscDialog@@PEBGG@Z @ 0x1804040D8 (-DoFormat@CUdfFormatter@@AEAA-AW4DialogResult@CPrepareDiscDialog@@PEBGG@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800399C0 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801F9F30 (--1-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ_ea_1801F9F30.c)
 *     ?reset@?$shared_object@V?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1801FFD04 (-reset@-$shared_object@V-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsP_ea_1801FFD04.c)
 */

void __fastcall wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 304);
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
