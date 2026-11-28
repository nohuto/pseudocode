/*
 * XREFs of ??$SafeDelete@VCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimationInterpolatorSet@0@@Z @ 0x1802D0220
 * Callers:
 *     ?GetInterpolators@COperationStatusService@@UEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@PEAPEAVCTileAnimationInterpolatorSet@3@@Z @ 0x1802D3860 (-GetInterpolators@COperationStatusService@@UEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@P.c)
 *     ?_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ @ 0x18042DE74 (-_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x1802D01EC (--$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YAXPEAPEAVCTil.c)
 */

void __fastcall CopyTileAnimationUtils::SafeDelete<CopyTileAnimationUtils::CTileAnimationInterpolatorSet>(
        __int64 (__fastcall *****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ****v1)(_QWORD, __int64); // rbx

  v1 = *a1;
  if ( *a1 )
  {
    CopyTileAnimationUtils::SafeDelete<Interpolators::CTileAnimationInterpolator>(v1 + 1);
    CopyTileAnimationUtils::SafeDelete<Interpolators::CTileAnimationInterpolator>(v1 + 2);
    CopyTileAnimationUtils::SafeDelete<Interpolators::CTileAnimationInterpolator>(v1 + 3);
    operator delete(v1);
    *a1 = 0LL;
  }
}
