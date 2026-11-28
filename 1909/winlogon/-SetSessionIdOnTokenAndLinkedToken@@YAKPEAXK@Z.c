/*
 * XREFs of ?SetSessionIdOnTokenAndLinkedToken@@YAKPEAXK@Z @ 0x140085644
 * Callers:
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006D8D0 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     IsUpdateUserTokenSessionIdPresent @ 0x14004B3E4 (IsUpdateUserTokenSessionIdPresent.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 */

__int64 __fastcall SetSessionIdOnTokenAndLinkedToken(void *a1, unsigned int a2)
{
  NTSTATUS updated; // eax
  ULONG v5; // ebx

  if ( !a1 || a2 == -1 || !IsUpdateUserTokenSessionIdPresent() )
    return 87LL;
  updated = UpdateUserTokenSessionId(a1, a2);
  v5 = RtlNtStatusToDosError(updated);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x93u, (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids, v5);
  }
  return v5;
}
