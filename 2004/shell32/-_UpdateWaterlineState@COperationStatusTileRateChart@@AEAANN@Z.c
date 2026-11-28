/*
 * XREFs of ?_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z @ 0x180318A58
 * Callers:
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z @ 0x1803171D4 (-_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z.c)
 * Callees:
 *     ?_CanFitWaterlineCaption@COperationStatusTileRateChart@@AEAA_NXZ @ 0x18030B3D8 (-_CanFitWaterlineCaption@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_GetWaterlineCaptionHeight@COperationStatusTileRateChart@@AEAAJXZ @ 0x18030F0BC (-_GetWaterlineCaptionHeight@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AEAAJN@Z @ 0x180318900 (-_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AEAAJN@Z.c)
 *     s_ShouldUpdate @ 0x1803195D0 (s_ShouldUpdate.c)
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x180470474 (-GetNext@CPhysicsSmoother@@QEAANN@Z.c)
 */

double __fastcall COperationStatusTileRateChart::_UpdateWaterlineState(CPhysicsSmoother **this, double a2)
{
  double Next; // xmm6_8
  bool CanFitWaterlineCaption; // di
  __int64 v5; // rax

  Next = CPhysicsSmoother::GetNext(this[261], a2);
  if ( Next <= 0.0 )
    Next = 0.0;
  CanFitWaterlineCaption = 0;
  if ( (unsigned __int8)s_ShouldUpdate(250LL, 0LL, this[20], this + 20) )
  {
    if ( COperationStatusTileRateChart::_UpdateWaterlineCaptionMessage((WCHAR *)this, Next) < 0 )
    {
      *((_WORD *)this + 748) = 0;
      this[186] = 0LL;
      *((_DWORD *)this + 504) = 0;
      *((_DWORD *)this + 38) = 0;
    }
    else
    {
      *((double *)this + 186) = Next;
      v5 = -1LL;
      do
        ++v5;
      while ( *((_WORD *)this + v5 + 748) );
      *((_DWORD *)this + 504) = v5;
      *((_DWORD *)this + 38) = COperationStatusTileRateChart::_GetWaterlineCaptionHeight((COperationStatusTileRateChart *)this);
      CanFitWaterlineCaption = COperationStatusTileRateChart::_CanFitWaterlineCaption(this);
    }
    *((_BYTE *)this + 64) = CanFitWaterlineCaption;
  }
  else if ( *((_WORD *)this + 748) )
  {
    *((double *)this + 186) = Next;
  }
  return Next;
}
