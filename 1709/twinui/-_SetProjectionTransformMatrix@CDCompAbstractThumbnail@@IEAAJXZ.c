/*
 * XREFs of ?_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18022F3B0
 * Callers:
 *     ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18022DB10 (-SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAni.c)
 *     ?_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18022E9C0 (-_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_MakeProjectionMatrix@CDCompAbstractThumbnail@@AEAA?AU_D3DMATRIX@@I@Z @ 0x18022F10C (-_MakeProjectionMatrix@CDCompAbstractThumbnail@@AEAA-AU_D3DMATRIX@@I@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_SetProjectionTransformMatrix(CDCompAbstractThumbnail *this)
{
  __int64 v1; // rax
  _D3DMATRIX *ProjectionMatrix; // rax
  __int64 v3; // r10
  __int64 v4; // r11
  _D3DMATRIX result; // [rsp+20h] [rbp-58h] BYREF

  v1 = 0LL;
  if ( this->_spProjectionTransform.ptr_ )
  {
    ProjectionMatrix = CDCompAbstractThumbnail::_MakeProjectionMatrix(
                         this,
                         &result,
                         (int)((double)this->_sizeUnscaled.cx * 1.100000023841858));
    return (*(__int64 (__fastcall **)(__int64, _D3DMATRIX *))(v3 + 24))(v4, ProjectionMatrix);
  }
  return v1;
}
