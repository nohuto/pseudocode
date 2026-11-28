/*
 * XREFs of CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_5dfff3cf470ee08ebe85a33e22793092___::GetOffsets @ 0x1800E1F90
 * Callers:
 *     ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C7FC0 (-SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C8A30 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_5dfff3cf470ee08ebe85a33e22793092___::GetOffsets(
        float *rgOffsets,
        __int64 cDimensions,
        int a3)
{
  __int64 result; // rax
  __int64 v4; // r9
  __int64 i; // r8

  result = 0LL;
  if ( a3 != *((_DWORD *)rgOffsets + 6) )
    return 2150236427LL;
  v4 = a3;
  for ( i = 0LL; i < v4; ++i )
    *(_DWORD *)(cDimensions + 4 * i) = *(_DWORD *)(*((_QWORD *)rgOffsets + 2) + 4 * i);
  return result;
}
