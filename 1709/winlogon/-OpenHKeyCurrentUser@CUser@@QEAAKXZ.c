/*
 * XREFs of ?OpenHKeyCurrentUser@CUser@@QEAAKXZ @ 0x1400184E8
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001D8A0 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall CUser::OpenHKeyCurrentUser(HANDLE *this)
{
  ULONG result; // eax
  NTSTATUS v2; // eax

  result = 0;
  if ( !*((_DWORD *)this + 75) )
  {
    v2 = RtlOpenCurrentUser(0x2000000u, this + 28);
    return RtlNtStatusToDosError(v2);
  }
  return result;
}
