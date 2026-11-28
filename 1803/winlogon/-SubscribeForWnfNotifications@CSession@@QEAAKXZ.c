/*
 * XREFs of ?SubscribeForWnfNotifications@CSession@@QEAAKXZ @ 0x14003CD1C
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027150 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall CSession::SubscribeForWnfNotifications(PVOID *this)
{
  int v2; // eax
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  ChangeStamp = 0;
  v2 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_UMGR_SIHOST_READY,
         (PWNF_USER_CALLBACK)OnWNFNotificationNoAction,
         0LL,
         0LL);
  if ( v2 >= 0 )
    v2 = RtlSubscribeWnfStateChangeNotification(
           this + 39,
           WNF_UMGR_SIHOST_READY,
           ChangeStamp,
           (PWNF_USER_CALLBACK)OnWNFNotification,
           this + 38,
           0LL,
           0,
           0);
  return RtlNtStatusToDosError(v2);
}
