/*
 * XREFs of ?_OnGetMinMaxInfo@COperationStatusService@@AEAAXPEAUtagMINMAXINFO@@@Z @ 0x1802E0864
 * Callers:
 *     ?OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z @ 0x1802D5E80 (-OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ?_CalculateMinTileAreaHeight@COperationStatusService@@AEAAHXZ @ 0x1802D9BE4 (-_CalculateMinTileAreaHeight@COperationStatusService@@AEAAHXZ.c)
 *     ?_CalculateTileToWindowAdjustment@COperationStatusService@@AEAA?AUtagSIZE@@XZ @ 0x1802DA060 (-_CalculateTileToWindowAdjustment@COperationStatusService@@AEAA-AUtagSIZE@@XZ.c)
 */

void __fastcall COperationStatusService::_OnGetMinMaxInfo(DirectUI::Element **this, struct tagMINMAXINFO *a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rdi
  const struct tagSIZE *DesiredSize; // rbx
  int v7; // eax
  int v8; // edx
  int v9; // eax
  LONG v10; // eax
  int v11; // [rsp+38h] [rbp+10h] BYREF
  int v12; // [rsp+3Ch] [rbp+14h]

  if ( a2 )
  {
    if ( this[29] )
    {
      v4 = StrToID(L"eltTileArea");
      Descendent = DirectUI::Element::FindDescendent(this[29], v4);
      DesiredSize = DirectUI::Element::GetDesiredSize(Descendent);
      COperationStatusService::_CalculateTileToWindowAdjustment(this, (struct tagSIZE)&v11);
      v7 = COperationStatusService::_CalculateMinTileAreaHeight(this);
      v8 = v12;
      a2->ptMinTrackSize.y = v12 + v7;
      a2->ptMaxTrackSize.y = DesiredSize->cy + v8;
      DirectUI::Element::GetWidth(Descendent);
      v10 = v11 + v9;
      a2->ptMaxTrackSize.x = v10;
      a2->ptMinTrackSize.x = v10;
    }
  }
}
