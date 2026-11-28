/*
 * XREFs of ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x18042C7F0
 * Callers:
 *     ?Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x1802D2070 (-Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 *     ?OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802D4D70 (-OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802D5040 (-OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_CompleteSwitchMode@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1802DA808 (-_CompleteSwitchMode@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAni.c)
 *     ?_OnPageUpDown@OperationTileArea@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1802E0AE4 (-_OnPageUpDown@OperationTileArea@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?_ProcessRoutedEvent@COperationStatusTile@@AEAA_NPEAVElement@DirectUI@@PEBUEvent@3@@Z @ 0x1802E24BC (-_ProcessRoutedEvent@COperationStatusTile@@AEAA_NPEAVElement@DirectUI@@PEBUEvent@3@@Z.c)
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z @ 0x1802E3614 (-_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_SetDetailsButtonState@COperationStatusService@@AEAAXXZ @ 0x1802E3AEC (-_SetDetailsButtonState@COperationStatusService@@AEAAXXZ.c)
 *     ?_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ @ 0x1802E3D9C (-_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ.c)
 *     ?_ShowAnimationElementAndSetFocus@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18042DCF4 (-_ShowAnimationElementAndSetFocus@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAVElement.c)
 * Callees:
 *     ?NotifyTileReceivingFocus@@YAXPEAVElement@DirectUI@@@Z @ 0x1802D3F80 (-NotifyTileReceivingFocus@@YAXPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CopyTileAnimationUtils::ExecuteSetKeyFocus(
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  if ( (_BYTE)this )
    NotifyTileReceivingFocus(a2, a2);
  (*(void (__fastcall **)(struct DirectUI::Element *, struct DirectUI::Element *, struct DirectUI::Element *))(*(_QWORD *)a2 + 168LL))(
    a2,
    a2,
    a3);
}
