/*
 * XREFs of ?_InitProgressAnimationElements@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAUTILE_ANIMATION_DATA@2@@Z @ 0x1803C3D30
 * Callers:
 *     ?StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAUTILE_ANIMATION_DATA@2@PEAUIOperationStatusTilePriv@@@Z @ 0x1803C39E4 (-StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$SafeDelete@VCTileAnimator@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimator@0@@Z @ 0x1803C2CB8 (--$SafeDelete@VCTileAnimator@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAni.c)
 *     ?_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ @ 0x1803C3D08 (-_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ.c)
 */

__int64 __fastcall CopyTileAnimationUtils::CTileAnimationManager::_InitProgressAnimationElements(
        void **this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_DATA *a2)
{
  unsigned int v4; // ebx
  _OWORD *v5; // rax
  _OWORD *v6; // rdi
  _QWORD *v7; // rax
  void *v9; // [rsp+50h] [rbp+18h] BYREF
  void *v10; // [rsp+58h] [rbp+20h] BYREF

  CopyTileAnimationUtils::CTileAnimationManager::_Cleanup(this);
  v4 = 0;
  v9 = 0LL;
  v5 = operator new((DirectUI *)0x70, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v5;
  v6 = v5;
  if ( !v5 )
    goto LABEL_7;
  *v5 = *(_OWORD *)a2;
  v5[1] = *((_OWORD *)a2 + 1);
  v5[2] = *((_OWORD *)a2 + 2);
  v5[3] = *((_OWORD *)a2 + 3);
  v5[4] = *((_OWORD *)a2 + 4);
  v5[5] = *((_OWORD *)a2 + 5);
  v5[6] = *((_OWORD *)a2 + 6);
  v7 = operator new((DirectUI *)8, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    *v7 = v6;
  else
    v7 = 0LL;
  v9 = v7;
  if ( v7 )
  {
    this[1] = v6;
    *this = v7;
  }
  else
  {
LABEL_7:
    CopyTileAnimationUtils::SafeDelete<CopyTileAnimationUtils::CTileAnimator>(&v9);
    CopyTileAnimationUtils::SafeDelete<CopyTileAnimationUtils::CTileAnimator>(&v10);
    return (unsigned int)-2147024882;
  }
  return v4;
}
