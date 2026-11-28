/*
 * XREFs of ?SubscribeForWnfNotifications@CSession@@QEAAKXZ @ 0x140032508
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001FF70 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall CSession::SubscribeForWnfNotifications(PVOID *this)
{
  int v2; // eax
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  ChangeStamp = 0;
  v2 = RtlQueryWnfStateData(&ChangeStamp, WNF_UMGR_SIHOST_READY, OnWNFNotificationNoAction, 0LL, 0LL);
  if ( v2 >= 0 )
    v2 = RtlSubscribeWnfStateChangeNotification(
           this + 42,
           WNF_UMGR_SIHOST_READY,
           ChangeStamp,
           OnWNFNotification,
           this + 41,
           0LL,
           0,
           0);
  return RtlNtStatusToDosError(v2);
}
