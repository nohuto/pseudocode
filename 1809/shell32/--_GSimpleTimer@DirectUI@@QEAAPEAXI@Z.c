/*
 * XREFs of ??_GSimpleTimer@DirectUI@@QEAAPEAXI@Z @ 0x1802CB978
 * Callers:
 *     ??$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z @ 0x1802CA000 (--$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z.c)
 *     ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ @ 0x1802DFA88 (-_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x1802D3018 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void **__fastcall DirectUI::SimpleTimer::`scalar deleting destructor'(void **this)
{
  DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)this);
  CZeroInitNew::operator delete(this[1]);
  CZeroInitNew::operator delete(this);
  return this;
}
