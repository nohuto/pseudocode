/*
 * XREFs of ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x180065C3C
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x18000A6B0 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x180062830 (-_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x180062B54 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x1800630F8 (-_SyncSelectionIndices@CListViewHost@@AEAAXXZ.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800649D0 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180064D00 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_AutoSizeColumns@CListViewHost@@AEAAXXZ @ 0x180076A78 (-_AutoSizeColumns@CListViewHost@@AEAAXXZ.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x18040AE50 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x18040C76C (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x18047B3DC (-_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     ?_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x18047B520 (-_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1804FA378 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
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
        MicrosoftTelemetryAssertTriggeredNoArgs(v3);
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
