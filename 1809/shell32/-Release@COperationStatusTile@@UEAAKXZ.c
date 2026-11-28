/*
 * XREFs of ?Release@COperationStatusTile@@UEAAKXZ @ 0x1802D25F0
 * Callers:
 *     ?Release@COperationStatusTile@@WBI@EAAKXZ @ 0x180127310 (-Release@COperationStatusTile@@WBI@EAAKXZ.c)
 *     ?Release@COperationStatusTile@@WCA@EAAKXZ @ 0x180127320 (-Release@COperationStatusTile@@WCA@EAAKXZ.c)
 *     ?Release@COperationStatusTile@@WCI@EAAKXZ @ 0x180127330 (-Release@COperationStatusTile@@WCI@EAAKXZ.c)
 *     ?ForceTerminateAnimationSiblingTileReceivedFocus@COperationStatusTile@@UEAAJXZ @ 0x1802CD220 (-ForceTerminateAnimationSiblingTileReceivedFocus@COperationStatusTile@@UEAAJXZ.c)
 *     ?OnAnimationTerminated@COperationStatusTile@@UEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x1802CE5F0 (-OnAnimationTerminated@COperationStatusTile@@UEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 *     ?OnCancelled@COperationStatusTile@@UEAAXXZ @ 0x1802CE6A0 (-OnCancelled@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCancelling@COperationStatusTile@@UEAAXXZ @ 0x1802CE760 (-OnCancelling@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCommandCancelling@COperationStatusTile@@UEAAXXZ @ 0x1802CE890 (-OnCommandCancelling@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCommandPausing@COperationStatusTile@@UEAAXXZ @ 0x1802CE970 (-OnCommandPausing@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCommandResuming@COperationStatusTile@@UEAAXXZ @ 0x1802CEA50 (-OnCommandResuming@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCompleted@COperationStatusTile@@UEAAXXZ @ 0x1802CEB40 (-OnCompleted@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ @ 0x1802CED00 (-OnDiscovering@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnDisplay@COperationStatusTile@@UEAAXXZ @ 0x1802CEE30 (-OnDisplay@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnDone@COperationStatusTile@@UEAAXXZ @ 0x1802CEE90 (-OnDone@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnError@COperationStatusTile@@UEAAXXZ @ 0x1802CEF60 (-OnError@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ @ 0x1802CF830 (-OnExecuting@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnHidden@COperationStatusTile@@UEAAXXZ @ 0x1802CF9A0 (-OnHidden@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ @ 0x1802CFB50 (-OnIndeterminate@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x1802CFD30 (-OnInterrupting@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ @ 0x1802CFEC0 (-OnInterruptingComplete@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x1802D04C0 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPausing@COperationStatusTile@@UEAAXXZ @ 0x1802D0690 (-OnPausing@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnResuming@COperationStatusTile@@UEAAXXZ @ 0x1802D0A50 (-OnResuming@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnResumingComplete@COperationStatusTile@@UEAAXXZ @ 0x1802D0AF0 (-OnResumingComplete@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnUpFrontConfirming@COperationStatusTile@@UEAAXXZ @ 0x1802D0BA0 (-OnUpFrontConfirming@COperationStatusTile@@UEAAXXZ.c)
 *     ?UpdateAnimationFrame@COperationStatusTile@@UEAAJ_K@Z @ 0x1802D3250 (-UpdateAnimationFrame@COperationStatusTile@@UEAAJ_K@Z.c)
 *     ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z @ 0x1802D4790 (-_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z.c)
 *     ?_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z @ 0x1802DC864 (-_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z.c)
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z @ 0x1802DDBFC (-_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKW4FILE_OPERATION_EXTENDED_FLAGS@@PEAUIOperationDataReader@@PEAVCTileNotificationsBase@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@1AEBU_GUID@@PEAPEAX@Z @ 0x1802E1BA4 (-s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKW4FILE_OPERATION.c)
 * Callees:
 *     ??_GCOperationStatusTile@@EEAAPEAXI@Z @ 0x1802CB680 (--_GCOperationStatusTile@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall COperationStatusTile::Release(COperationStatusTile *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v1 && this )
    COperationStatusTile::`scalar deleting destructor'(this, 1u);
  return v1;
}
