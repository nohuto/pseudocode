/*
 * XREFs of ?DisplaySettingsChange@CEdgeUiManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1801D5EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideHint@CEdgeUiManager@@AEAAX_N@Z @ 0x180014B20 (-_HideHint@CEdgeUiManager@@AEAAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ @ 0x1801D7A84 (-_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ.c)
 */

__int64 __fastcall CEdgeUiManager::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rcx

  if ( (a3 & 1) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 384);
    if ( v5 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v5 + 56LL))(v5) )
      CEdgeUiManager::_HideHint((CEdgeUiManager *)(a1 - 96));
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 72LL))(a2, a1 + 164);
    *(_DWORD *)(a1 + 160) = 0;
    *(_DWORD *)(a1 + 156) = 0;
    *(_DWORD *)(a1 + 152) = 0;
    *(_DWORD *)(a1 + 148) = 0;
    CEdgeUiManager::_UnregisterAllDevicesForEdgeInput((CEdgeUiManager *)(a1 - 96));
  }
  return 0LL;
}
