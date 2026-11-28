/*
 * XREFs of ?s_GetRateIntervalCompletionDelta@COperationStatusTileRateCalculator@@CANW4RateTypes@1@_K111@Z @ 0x1803194A4
 * Callers:
 *     ?_CalculateRate@COperationStatusTileRateCalculator@@AEAAN_K000000PEAN@Z @ 0x18030AF9C (-_CalculateRate@COperationStatusTileRateCalculator@@AEAAN_K000000PEAN@Z.c)
 * Callees:
 *     <none>
 */

double __fastcall COperationStatusTileRateCalculator::s_GetRateIntervalCompletionDelta(
        int a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5)
{
  unsigned __int64 v5; // rax
  bool v6; // cf
  __int64 v7; // rcx

  if ( a1 == 2 )
  {
    v5 = a2 - a3;
    v6 = a3 < a2;
  }
  else
  {
    v5 = a4 - a5;
    v6 = a5 < a4;
  }
  v7 = v5 & -(__int64)v6;
  if ( v7 < 0 )
    return (double)(int)(v7 & 1 | ((unsigned __int64)v7 >> 1)) + (double)(int)(v7 & 1 | ((unsigned __int64)v7 >> 1));
  else
    return (double)(int)v7;
}
