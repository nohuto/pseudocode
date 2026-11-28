/*
 * XREFs of ??_GSimpleTimer@DirectUI@@QEAAPEAXI@Z @ 0x1802D145C
 * Callers:
 *     ??$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z @ 0x1802CF9D4 (--$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z.c)
 *     ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ @ 0x1802E5474 (-_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x1802D8AA8 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void **__fastcall DirectUI::SimpleTimer::`scalar deleting destructor'(void **this)
{
  DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)this);
  operator delete(this[1]);
  operator delete(this);
  return this;
}
