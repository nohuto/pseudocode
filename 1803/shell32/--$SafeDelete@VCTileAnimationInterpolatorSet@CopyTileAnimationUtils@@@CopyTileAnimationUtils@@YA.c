/*
 * XREFs of ??$SafeDelete@VCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimationInterpolatorSet@0@@Z @ 0x180270EC4
 * Callers:
 *     ?GetInterpolators@COperationStatusService@@UEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@PEAPEAVCTileAnimationInterpolatorSet@3@@Z @ 0x180273DD0 (-GetInterpolators@COperationStatusService@@UEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@P.c)
 *     ?_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ @ 0x1803C3D08 (-_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x180270E98 (--$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YAXPEAPEAVCTil.c)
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
    CZeroInitNew::operator delete(v1);
    *a1 = 0LL;
  }
}
