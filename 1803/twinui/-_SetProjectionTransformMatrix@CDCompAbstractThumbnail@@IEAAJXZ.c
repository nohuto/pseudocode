/*
 * XREFs of ?_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18017A4DC
 * Callers:
 *     ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180179350 (-SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAni.c)
 *     ?_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x180179CFC (-_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_MakeProjectionMatrix@CDCompAbstractThumbnail@@AEAA?AU_D3DMATRIX@@I@Z @ 0x18017A2E4 (-_MakeProjectionMatrix@CDCompAbstractThumbnail@@AEAA-AU_D3DMATRIX@@I@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_SetProjectionTransformMatrix(CDCompAbstractThumbnail *this)
{
  __int64 result; // rax
  struct _D3DMATRIX *ProjectionMatrix; // rax
  __int64 v3; // r10
  __int64 v4; // r11
  struct _D3DMATRIX v5; // [rsp+20h] [rbp-58h] BYREF

  result = 0LL;
  if ( *((_QWORD *)this + 12) )
  {
    ProjectionMatrix = CDCompAbstractThumbnail::_MakeProjectionMatrix(
                         this,
                         &v5,
                         (int)((double)*((int *)this + 12) * 1.100000023841858));
    return (*(__int64 (__fastcall **)(__int64, struct _D3DMATRIX *))(v3 + 24))(v4, ProjectionMatrix);
  }
  return result;
}
