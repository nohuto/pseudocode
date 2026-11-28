/*
 * XREFs of ?_ShowCore@COperationStatusTileProgressTimer@@AEAAJW4ShowOptions@1@@Z @ 0x180316690
 * Callers:
 *     ?_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z @ 0x1803145E0 (-_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z.c)
 * Callees:
 *     ?_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x180314A88 (-_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 */

signed int __fastcall COperationStatusTileProgressTimer::_ShowCore(__int64 a1, int a2)
{
  signed int result; // eax

  result = -2147418113;
  if ( *(_BYTE *)(a1 + 158) )
  {
    if ( a2 == 1 )
      result = COperationStatusTileProgressTimer::_SetCalculatingMessage((DirectUI::Element **)a1);
    else
      result = DirectUI::Element::SetContentString(*(DirectUI::Element **)a1, (const unsigned __int16 *)(a1 + 160));
    if ( result >= 0 )
      *(_BYTE *)(a1 + 158) = 0;
  }
  return result;
}
