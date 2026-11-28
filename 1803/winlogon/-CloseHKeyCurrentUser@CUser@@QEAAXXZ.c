/*
 * XREFs of ?CloseHKeyCurrentUser@CUser@@QEAAXXZ @ 0x140040D94
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001C540 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x140040C38 (-CleanUp@CUser@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CUser::CloseHKeyCurrentUser(CUser *this)
{
  HKEY v2; // rcx

  v2 = (HKEY)*((_QWORD *)this + 28);
  if ( v2 )
  {
    RegCloseKey(v2);
    *((_QWORD *)this + 28) = 0LL;
  }
}
