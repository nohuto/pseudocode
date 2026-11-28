/*
 * XREFs of ?ShouldUpdateEstimates@@YAH_K000@Z @ 0x18039E258
 * Callers:
 *     ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x1802E6C18 (-_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x1803A2E24 (-_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z.c)
 * Callees:
 *     ?GetGranularityForEstimate@@YA_K_K@Z @ 0x18039CDD4 (-GetGranularityForEstimate@@YA_K_K@Z.c)
 */

_BOOL8 __fastcall ShouldUpdateEstimates(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 GranularityForEstimate; // rax
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r10
  _BOOL8 result; // rax

  GranularityForEstimate = GetGranularityForEstimate(a3);
  result = 1;
  if ( v5 <= GranularityForEstimate )
  {
    v6 = GetGranularityForEstimate(v4);
    if ( v7 <= v6 )
      return 0;
  }
  return result;
}
