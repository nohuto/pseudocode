/*
 * XREFs of ??$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x18030033C
 * Callers:
 *     ??$SafeDelete@VCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimationInterpolatorSet@0@@Z @ 0x180300370 (--$SafeDelete@VCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YA.c)
 *     ?_CreateBezierInterpolator@COperationStatusService@@AEAAJNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x18030BF58 (-_CreateBezierInterpolator@COperationStatusService@@AEAAJNNPEAPEAVCTileAnimationInterpolator@Int.c)
 *     ?_CreateLinearInterpolator@COperationStatusService@@AEAAJNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x18030C2F8 (-_CreateLinearInterpolator@COperationStatusService@@AEAAJNNPEAPEAVCTileAnimationInterpolator@Int.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CopyTileAnimationUtils::SafeDelete<Interpolators::CTileAnimationInterpolator>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v2)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = (**v2)(v2, 1LL);
    *a1 = 0LL;
  }
  return result;
}
