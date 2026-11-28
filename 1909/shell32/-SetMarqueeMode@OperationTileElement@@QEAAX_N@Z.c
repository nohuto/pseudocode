/*
 * XREFs of ?SetMarqueeMode@OperationTileElement@@QEAAX_N@Z @ 0x1802D85C8
 * Callers:
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x1802E3FA0 (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 * Callees:
 *     ?_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ @ 0x1802DD960 (-_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ.c)
 */

void __fastcall OperationTileElement::SetMarqueeMode(OperationTileElement *this, unsigned __int8 a2)
{
  unsigned int v2; // ebx
  HWND ProgressHWND; // rdi

  v2 = a2;
  ProgressHWND = OperationTileElement::_GetProgressHWND(this);
  SendMessageW(ProgressHWND, 0x40Au, v2, 0LL);
  SHSetWindowBits(ProgressHWND, 4294967280LL, 8LL, 8 * v2);
}
