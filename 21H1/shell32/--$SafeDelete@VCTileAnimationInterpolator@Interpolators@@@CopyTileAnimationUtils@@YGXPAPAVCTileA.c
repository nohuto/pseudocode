/*
 * XREFs of ??$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YGXPAPAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x69B1AAFF
 * Callers:
 *     ??_GCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@QAEPAXI@Z @ 0x69B1BF04 (--_GCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@QAEPAXI@Z.c)
 *     ?_CreateBezierInterpolator@COperationStatusService@@AAEJNNPAPAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x69B234CD (-_CreateBezierInterpolator@COperationStatusService@@AAEJNNPAPAVCTileAnimationInterpolator@Interp.c)
 *     ?_CreateLinearInterpolator@COperationStatusService@@AAEJNNPAPAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x69B2378D (-_CreateLinearInterpolator@COperationStatusService@@AAEJNNPAPAVCTileAnimationInterpolator@Interp.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CopyTileAnimationUtils::SafeDelete<Interpolators::CTileAnimationInterpolator>(_DWORD *this)
{
  int result; // eax

  if ( *this )
  {
    result = (**(int (__thiscall ***)(_DWORD, int))*this)(*this, 1);
    *this = 0;
  }
  return result;
}
