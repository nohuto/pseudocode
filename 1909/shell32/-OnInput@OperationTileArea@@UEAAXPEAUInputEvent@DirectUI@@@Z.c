/*
 * XREFs of ?OnInput@OperationTileArea@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1802D56E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnPageUpDown@OperationTileArea@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1802E0AE4 (-_OnPageUpDown@OperationTileArea@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 */

void __fastcall OperationTileArea::OnInput(OperationTileArea *this, struct DirectUI::InputEvent *a2)
{
  if ( *(_QWORD *)((char *)a2 + 12) == 0x100000001LL
    && !*((_DWORD *)a2 + 5)
    && (unsigned __int16)(*((_WORD *)a2 + 16) - 33) <= 1u )
  {
    OperationTileArea::_OnPageUpDown(this, a2);
  }
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnInput(this, a2);
}
