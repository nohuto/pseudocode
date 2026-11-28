/*
 * XREFs of ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ @ 0x180312B00
 * Callers:
 *     ?NotifyTileSizeChange@COperationStatusService@@UEAAXXZ @ 0x180304F30 (-NotifyTileSizeChange@COperationStatusService@@UEAAXXZ.c)
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x18030A9F0 (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180312994 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180314434 (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ @ 0x180315344 (-_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_SetTileDisplayMode@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1803162F4 (-_SetTileDisplayMode@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?_GetDesiredWindowDimensionsFromTileArea@COperationStatusService@@AEAAXPEAVElement@DirectUI@@PEAH1@Z @ 0x18030E9F4 (-_GetDesiredWindowDimensionsFromTileArea@COperationStatusService@@AEAAXPEAVElement@DirectUI@@PEA.c)
 *     ?_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ @ 0x18030F1C4 (-_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ.c)
 *     ?_SetDetailsButtonState@COperationStatusService@@AEAAXXZ @ 0x180315160 (-_SetDetailsButtonState@COperationStatusService@@AEAAXXZ.c)
 */

void __fastcall COperationStatusService::_OnTileSizeChange(COperationStatusService *this)
{
  HWND HWND; // rax
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  COperationStatusService *v6; // rcx
  unsigned int WindowHeightRegistrySetting; // eax
  int cy; // ebx
  HWND v9; // rax
  int v10; // [rsp+50h] [rbp+8h] BYREF
  int v11; // [rsp+58h] [rbp+10h] BYREF

  COperationStatusService::_SetDetailsButtonState(this);
  if ( !*((_BYTE *)this + 245) )
  {
    if ( *((_BYTE *)this + 312) )
    {
      HWND = DirectUI::NativeHWNDHost::GetHWND(this);
      if ( IsWindowVisible(HWND) )
      {
        v10 = 0;
        v11 = 0;
        v3 = (DirectUI::Element *)*((_QWORD *)this + 29);
        v4 = StrToID(L"eltTileArea");
        Descendent = DirectUI::Element::FindDescendent(v3, v4);
        COperationStatusService::_GetDesiredWindowDimensionsFromTileArea(
          (DirectUI::Element **)this,
          Descendent,
          &v11,
          &v10);
        WindowHeightRegistrySetting = *((_DWORD *)this + 60);
        if ( !WindowHeightRegistrySetting )
        {
          WindowHeightRegistrySetting = COperationStatusService::_GetWindowHeightRegistrySetting(v6);
          *((_DWORD *)this + 60) = WindowHeightRegistrySetting;
        }
        cy = v10;
        if ( v10 > WindowHeightRegistrySetting )
          cy = WindowHeightRegistrySetting;
        v9 = DirectUI::NativeHWNDHost::GetHWND(this);
        SetWindowPos(v9, 0LL, 0, 0, v11, cy, 0x16u);
      }
    }
  }
}
