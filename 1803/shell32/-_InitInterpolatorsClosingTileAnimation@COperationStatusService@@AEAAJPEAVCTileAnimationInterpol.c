/*
 * XREFs of ?_InitInterpolatorsClosingTileAnimation@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z @ 0x18027E1A4
 * Callers:
 *     ?GetInterpolators@COperationStatusService@@UEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@PEAPEAVCTileAnimationInterpolatorSet@3@@Z @ 0x180273DD0 (-GetInterpolators@COperationStatusService@@UEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@P.c)
 * Callees:
 *     ?_InitAnimationInterpolator@COperationStatusService@@AEAAJ_NNNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x18027E154 (-_InitAnimationInterpolator@COperationStatusService@@AEAAJ_NNNNPEAPEAVCTileAnimationInterpolator.c)
 */

__int64 __fastcall COperationStatusService::_InitInterpolatorsClosingTileAnimation(
        COperationStatusService *this,
        struct CopyTileAnimationUtils::CTileAnimationInterpolatorSet *a2)
{
  int inited; // eax
  COperationStatusService *v4; // rcx
  struct Interpolators::CTileAnimationInterpolator *v5; // rax
  struct Interpolators::CTileAnimationInterpolator *v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0LL;
  *(_QWORD *)a2 = 500LL;
  inited = COperationStatusService::_InitAnimationInterpolator(
             this,
             0,
             0.2857142857142857,
             0.7142857142857143,
             500.0,
             &v7);
  v4 = (COperationStatusService *)(unsigned int)inited;
  if ( inited >= 0 )
  {
    v5 = v7;
    v7 = 0LL;
    *((_QWORD *)a2 + 3) = v5;
    LODWORD(v4) = COperationStatusService::_InitAnimationInterpolator(v4, 0, 0.0, 0.2857142857142857, 500.0, &v7);
    if ( (int)v4 >= 0 )
      *((_QWORD *)a2 + 1) = v7;
  }
  return (unsigned int)v4;
}
