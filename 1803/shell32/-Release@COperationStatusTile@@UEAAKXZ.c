/*
 * XREFs of ?Release@COperationStatusTile@@UEAAKXZ @ 0x180278640
 * Callers:
 *     ?Release@COperationStatusTile@@WBI@EAAKXZ @ 0x1800F0CD0 (-Release@COperationStatusTile@@WBI@EAAKXZ.c)
 *     ?Release@COperationStatusTile@@WCA@EAAKXZ @ 0x1800F0CE0 (-Release@COperationStatusTile@@WCA@EAAKXZ.c)
 *     ?Release@COperationStatusTile@@WCI@EAAKXZ @ 0x1800F0CF0 (-Release@COperationStatusTile@@WCI@EAAKXZ.c)
 *     ?ForceTerminateAnimationSiblingTileReceivedFocus@COperationStatusTile@@UEAAJXZ @ 0x180273B60 (-ForceTerminateAnimationSiblingTileReceivedFocus@COperationStatusTile@@UEAAJXZ.c)
 *     ?OnAnimationTerminated@COperationStatusTile@@UEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x180274D10 (-OnAnimationTerminated@COperationStatusTile@@UEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 *     ?OnCancelled@COperationStatusTile@@UEAAXXZ @ 0x180274DC0 (-OnCancelled@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCancelling@COperationStatusTile@@UEAAXXZ @ 0x180274E70 (-OnCancelling@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCommandCancelling@COperationStatusTile@@UEAAXXZ @ 0x180274F90 (-OnCommandCancelling@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCommandPausing@COperationStatusTile@@UEAAXXZ @ 0x180275060 (-OnCommandPausing@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCommandResuming@COperationStatusTile@@UEAAXXZ @ 0x180275130 (-OnCommandResuming@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCompleted@COperationStatusTile@@UEAAXXZ @ 0x180275210 (-OnCompleted@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ @ 0x180275390 (-OnDiscovering@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnDisplay@COperationStatusTile@@UEAAXXZ @ 0x1802754B0 (-OnDisplay@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnDone@COperationStatusTile@@UEAAXXZ @ 0x180275500 (-OnDone@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnError@COperationStatusTile@@UEAAXXZ @ 0x1802755D0 (-OnError@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ @ 0x180275E00 (-OnExecuting@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnHidden@COperationStatusTile@@UEAAXXZ @ 0x180275F70 (-OnHidden@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ @ 0x1802760F0 (-OnIndeterminate@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x1802762A0 (-OnInterrupting@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ @ 0x180276400 (-OnInterruptingComplete@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x180276970 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPausing@COperationStatusTile@@UEAAXXZ @ 0x180276B20 (-OnPausing@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnResuming@COperationStatusTile@@UEAAXXZ @ 0x180276E80 (-OnResuming@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnResumingComplete@COperationStatusTile@@UEAAXXZ @ 0x180276F20 (-OnResumingComplete@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnUpFrontConfirming@COperationStatusTile@@UEAAXXZ @ 0x180276FC0 (-OnUpFrontConfirming@COperationStatusTile@@UEAAXXZ.c)
 *     ?UpdateAnimationFrame@COperationStatusTile@@UEAAJ_K@Z @ 0x180279190 (-UpdateAnimationFrame@COperationStatusTile@@UEAAJ_K@Z.c)
 *     ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z @ 0x18027A4FC (-_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z.c)
 *     ?_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z @ 0x180281A08 (-_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z.c)
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z @ 0x180282BC4 (-_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKW4FILE_OPERATION_EXTENDED_FLAGS@@PEAUIOperationDataReader@@PEAVCTileNotificationsBase@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@1AEBU_GUID@@PEAPEAX@Z @ 0x1802865AC (-s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKW4FILE_OPERATION.c)
 * Callees:
 *     ??_GCOperationStatusTile@@EEAAPEAXI@Z @ 0x1802723A0 (--_GCOperationStatusTile@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall COperationStatusTile::Release(COperationStatusTile *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v1 && this )
    COperationStatusTile::`scalar deleting destructor'(this, 1u);
  return v1;
}
