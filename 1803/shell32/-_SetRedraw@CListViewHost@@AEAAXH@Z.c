/*
 * XREFs of ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x180080070
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x18000FF40 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800100B0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x18007F654 (-_SyncSelectionIndices@CListViewHost@@AEAAXXZ.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180080ED8 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x180081240 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x1803A1C4C (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_AutoSizeColumns@CListViewHost@@AEAAXXZ @ 0x1803A1E80 (-_AutoSizeColumns@CListViewHost@@AEAAXXZ.c)
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x1803A548C (-_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1803A6318 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x180409EF8 (-_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     ?_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x18040A024 (-_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180484EA0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

void __fastcall CListViewHost::_SetRedraw(CListViewHost *this, int a2)
{
  HWND v3; // rcx
  int v4; // eax
  int v5; // eax

  v3 = (HWND)*((_QWORD *)this + 103);
  if ( v3 )
  {
    v4 = *((_DWORD *)this + 255);
    if ( a2 )
    {
      v5 = v4 - 1;
      *((_DWORD *)this + 255) = v5;
      if ( v5 < 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
        v5 = *((_DWORD *)this + 255);
      }
      if ( !v5 )
      {
        SendMessageW(*((HWND *)this + 103), 0xBu, 1uLL, 0LL);
        if ( (*((_BYTE *)this + 984) & 0x20) == 0 && (*((_DWORD *)this + 210) & 0x100) == 0 )
          InvalidateRect(*((HWND *)this + 103), 0LL, 1);
      }
    }
    else
    {
      if ( !v4 )
      {
        SendMessageW(v3, 0xBu, 0LL, 0LL);
        v4 = *((_DWORD *)this + 255);
      }
      *((_DWORD *)this + 255) = v4 + 1;
    }
  }
}
