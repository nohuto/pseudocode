/*
 * XREFs of ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ @ 0x1802E1E5C
 * Callers:
 *     ?NotifyTileSizeChange@COperationStatusService@@UEAAXXZ @ 0x1802D48E0 (-NotifyTileSizeChange@COperationStatusService@@UEAAXXZ.c)
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x1802DA088 (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802E1CA0 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802E36CC (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ @ 0x1802E4564 (-_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ?_GetDesiredWindowDimensionsFromTileArea@COperationStatusService@@AEAAXPEAVElement@DirectUI@@PEAH1@Z @ 0x1802DDF64 (-_GetDesiredWindowDimensionsFromTileArea@COperationStatusService@@AEAAXPEAVElement@DirectUI@@PEA.c)
 *     ?_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ @ 0x1802DE724 (-_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ.c)
 *     ?_SetDetailsButtonState@COperationStatusService@@AEAAXXZ @ 0x1802E438C (-_SetDetailsButtonState@COperationStatusService@@AEAAXXZ.c)
 */

void __fastcall COperationStatusService::_OnTileSizeChange(DirectUI::Element **this)
{
  HWND HWND; // rax
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  COperationStatusService *v5; // rcx
  unsigned int WindowHeightRegistrySetting; // eax
  int cy; // ebx
  HWND v8; // rax
  int v9; // [rsp+50h] [rbp+8h] BYREF
  int v10; // [rsp+58h] [rbp+10h] BYREF

  COperationStatusService::_SetDetailsButtonState((COperationStatusService *)this);
  if ( !*((_BYTE *)this + 245) )
  {
    if ( *((_BYTE *)this + 312) )
    {
      HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)this);
      if ( IsWindowVisible(HWND) )
      {
        v9 = 0;
        v10 = 0;
        v3 = StrToID(L"eltTileArea");
        Descendent = DirectUI::Element::FindDescendent(this[29], v3);
        COperationStatusService::_GetDesiredWindowDimensionsFromTileArea(this, Descendent, &v10, &v9);
        WindowHeightRegistrySetting = *((_DWORD *)this + 60);
        if ( !WindowHeightRegistrySetting )
        {
          WindowHeightRegistrySetting = COperationStatusService::_GetWindowHeightRegistrySetting(v5);
          *((_DWORD *)this + 60) = WindowHeightRegistrySetting;
        }
        cy = v9;
        if ( v9 > WindowHeightRegistrySetting )
          cy = WindowHeightRegistrySetting;
        v8 = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)this);
        SetWindowPos(v8, 0LL, 0, 0, v10, cy, 0x16u);
      }
    }
  }
}
