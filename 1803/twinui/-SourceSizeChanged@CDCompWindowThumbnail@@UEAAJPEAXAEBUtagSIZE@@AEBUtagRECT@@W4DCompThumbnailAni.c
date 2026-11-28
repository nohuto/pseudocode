/*
 * XREFs of ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180179350
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z @ 0x180094B8C (-_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z.c)
 *     ?_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18017A330 (-_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18017A4DC (-_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ.c)
 */

__int64 __fastcall CDCompWindowThumbnail::SourceSizeChanged(
        _QWORD *a1,
        __int64 a2,
        const struct tagSIZE *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  __int64 result; // rax
  CDCompAbstractThumbnail *v10; // rdi

  result = 0LL;
  if ( a2 == a1[73] )
  {
    v10 = (CDCompAbstractThumbnail *)(a1 - 3);
    result = CDCompWindowThumbnail::_CreateChildVisual((CDCompWindowThumbnail *)(a1 - 3), a3, 0LL);
    if ( (int)result >= 0 )
    {
      a1[3] = *a3;
      result = CDCompAbstractThumbnail::_OnSourceCenterChanged(v10);
      if ( (int)result >= 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, __int64))(*a1 + 24LL))(a1, a4, a5, a6);
        if ( (int)result >= 0 )
          return CDCompAbstractThumbnail::_SetProjectionTransformMatrix(v10);
      }
    }
  }
  return result;
}
