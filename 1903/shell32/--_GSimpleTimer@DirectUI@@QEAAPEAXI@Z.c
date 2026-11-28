/*
 * XREFs of ??_GSimpleTimer@DirectUI@@QEAAPEAXI@Z @ 0x1802D1CFC
 * Callers:
 *     ??$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z @ 0x1802D0274 (--$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z.c)
 *     ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ @ 0x1802E5D14 (-_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x1802D9348 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void **__fastcall DirectUI::SimpleTimer::`scalar deleting destructor'(void **this)
{
  DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)this);
  operator delete(this[1]);
  operator delete(this);
  return this;
}
