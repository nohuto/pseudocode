/*
 * XREFs of ?_DrawWaterlineCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x18030D8A4
 * Callers:
 *     ?_DrawWaterlineAndCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x18030D784 (-_DrawWaterlineAndCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z.c)
 * Callees:
 *     SHExtTextOutW @ 0x18050B3FC (SHExtTextOutW.c)
 */

void __fastcall COperationStatusTileRateChart::_DrawWaterlineCaption(
        COperationStatusTileRateChart *this,
        const struct tagPAINTSTRUCT *const a2,
        int a3,
        int a4,
        int y)
{
  const WCHAR *v5; // r12
  int v9; // esi
  COLORREF v10; // ebp
  UINT v11; // r14d
  HGDIOBJ v12; // r15

  v5 = (const WCHAR *)((char *)this + 1496);
  if ( *((_WORD *)this + 748) )
  {
    if ( *((_BYTE *)this + 64) )
    {
      v9 = SetBkMode(a2->hdc, 1);
      if ( v9 )
      {
        v10 = SetTextColor(a2->hdc, *((_DWORD *)this + 51));
        if ( v10 != -1 )
        {
          v11 = SetTextAlign(a2->hdc, 0xAu);
          if ( v11 != -1 )
          {
            v12 = SelectObject(a2->hdc, *((HGDIOBJ *)this + 5));
            if ( v12 )
            {
              SHExtTextOutW(a2->hdc, a4 + a3, y, 0, 0LL, v5, *((_DWORD *)this + 504));
              SelectObject(a2->hdc, v12);
            }
            SetTextAlign(a2->hdc, v11);
          }
          SetTextColor(a2->hdc, v10);
        }
        SetBkMode(a2->hdc, v9);
      }
    }
  }
}
