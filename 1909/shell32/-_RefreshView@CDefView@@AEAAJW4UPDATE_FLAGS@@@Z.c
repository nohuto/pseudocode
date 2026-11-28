/*
 * XREFs of ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800C42D8
 * Callers:
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1800500B8 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z @ 0x1800501C4 (-_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800BBA08 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?Refresh@CDefView@@UEAAJXZ @ 0x1801CBB60 (-Refresh@CDefView@@UEAAJXZ.c)
 *     ?SetMaxItemCount@CDefView@@UEAAJI@Z @ 0x1801CDDA0 (-SetMaxItemCount@CDefView@@UEAAJI@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1801DA54C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180054FB4 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 */

__int64 __fastcall CDefView::_RefreshView(__int64 a1, int a2, __int64 a3)
{
  int v6; // [rsp+30h] [rbp-18h]

  v6 = 0;
  _Fire_CommandHandlerInvokeTelemetry(12448, 0, a3, 2, 0LL, a1, v6);
  if ( (*(_DWORD *)(a1 + 800) & 0x8000) != 0 )
  {
    KillTimer(*(HWND *)(a1 + 632), 1uLL);
    *(_DWORD *)(a1 + 800) &= ~0x8000u;
  }
  return CDefView::_ReloadView(a1, a2 | 0x17u);
}
