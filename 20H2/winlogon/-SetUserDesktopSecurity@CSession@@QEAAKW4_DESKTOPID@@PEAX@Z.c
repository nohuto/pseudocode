/*
 * XREFs of ?SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z @ 0x140034FD4
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400118E0 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CreateScreenSaverDesktop@CSession@@QEAAKPEAX@Z @ 0x14007A0C0 (-CreateScreenSaverDesktop@CSession@@QEAAKPEAX@Z.c)
 * Callees:
 *     SetUserDesktopSecurity @ 0x14003500C (SetUserDesktopSecurity.c)
 */

__int64 __fastcall CSession::SetUserDesktopSecurity(__int64 a1, int a2)
{
  int v2; // edx
  void *v3; // rcx

  v2 = a2 - 1;
  if ( !v2 )
  {
    v3 = *(void **)(a1 + 136);
    return SetUserDesktopSecurity(v3);
  }
  if ( v2 == 1 )
  {
    v3 = *(void **)(a1 + 120);
    return SetUserDesktopSecurity(v3);
  }
  return 87LL;
}
