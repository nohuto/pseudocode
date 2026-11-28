/*
 * XREFs of AdjustShutdownChoiceBasedOnModifierKeys @ 0x1802B38A4
 * Callers:
 *     ?_ExecuteShutdownCommand@CLauncherTipContextMenu@@AEAAXHPEBUtagRECT@@@Z @ 0x1802BD7E4 (-_ExecuteShutdownCommand@CLauncherTipContextMenu@@AEAAXHPEBUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AdjustShutdownChoiceBasedOnModifierKeys(unsigned int sdChoice)
{
  if ( GetKeyState(160) < 0 || GetKeyState(161) < 0 )
  {
    if ( (sdChoice & 4) != 0 )
      sdChoice = sdChoice & 0xFDFDFFFF | 0x2000000;
  }
  else if ( (sdChoice & 2) != 0 && (sdChoice & 0x20000) == 0 )
  {
    sdChoice |= 0x800000u;
  }
  if ( GetKeyState(17) < 0 )
    sdChoice |= 0x10000u;
  return sdChoice;
}
