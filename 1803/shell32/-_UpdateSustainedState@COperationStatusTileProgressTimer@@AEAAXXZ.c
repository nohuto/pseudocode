/*
 * XREFs of ?_UpdateSustainedState@COperationStatusTileProgressTimer@@AEAAXXZ @ 0x18028592C
 * Callers:
 *     ?_UpdateTimerState@COperationStatusTileProgressTimer@@AEAAX_K00000N@Z @ 0x180285DDC (-_UpdateTimerState@COperationStatusTileProgressTimer@@AEAAX_K00000N@Z.c)
 * Callees:
 *     ?GetGranularityForEstimate@@YA_K_K@Z @ 0x180339940 (-GetGranularityForEstimate@@YA_K_K@Z.c)
 */

void __fastcall COperationStatusTileProgressTimer::_UpdateSustainedState(COperationStatusTileProgressTimer *this)
{
  bool v1; // al
  __int64 v2; // r8
  int v3; // r9d
  __int64 v4; // rax

  if ( *((_BYTE *)this + 153) )
  {
    v1 = GetGranularityForEstimate(*((_QWORD *)this + 13) / 3uLL) == 5000;
    if ( *(_BYTE *)(v2 + 157) == (_BYTE)v3 )
    {
      if ( !v1 && *(_BYTE *)(v2 + 152) == (_BYTE)v3 && *(_DWORD *)(v2 + 12) > 0x1F40u )
      {
        *(_BYTE *)(v2 + 157) = 1;
        *(_QWORD *)(v2 + 72) = 0x3FB999999999999ALL;
        v4 = 0x3FA999999999999ALL;
LABEL_10:
        *(_QWORD *)(v2 + 112) = v4;
      }
    }
    else if ( v1 && *(_BYTE *)(v2 + 152) == (_BYTE)v3 )
    {
      v4 = 0x3FB999999999999ALL;
      *(_DWORD *)(v2 + 12) = v3;
      *(_QWORD *)(v2 + 72) = 0x3FB999999999999ALL;
      *(_BYTE *)(v2 + 157) = v3;
      goto LABEL_10;
    }
  }
}
