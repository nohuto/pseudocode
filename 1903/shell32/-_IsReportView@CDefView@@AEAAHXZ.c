/*
 * XREFs of ?_IsReportView@CDefView@@AEAAHXZ @ 0x1801DA5FC
 * Callers:
 *     ?_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z @ 0x1801D12FC (-_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z.c)
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800C5420 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CDefView::_IsReportView(struct IViewSettings **this)
{
  unsigned int v1; // edi
  int v2; // ebx
  int ViewMode; // eax

  v1 = 0;
  v2 = 0;
  if ( ((_DWORD)this[100] & 0x10000000) == 0 )
  {
    ViewMode = IViewSettings_GetViewMode(this[163]);
    if ( ViewMode > 2 )
    {
      if ( ViewMode == 3 )
      {
        v2 = 3;
      }
      else if ( ViewMode == 4 )
      {
        v2 = 1;
      }
      else if ( ViewMode != 5 && (ViewMode == 6 || ViewMode == 8) )
      {
        v2 = 4;
      }
    }
  }
  LOBYTE(v1) = v2 == 1;
  return v1;
}
