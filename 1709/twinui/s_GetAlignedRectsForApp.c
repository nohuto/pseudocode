/*
 * XREFs of s_GetAlignedRectsForApp @ 0x18019371C
 * Callers:
 *     ?_PrepareTaggingForDelayedStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@@Z @ 0x180192F10 (-_PrepareTaggingForDelayedStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayoutO.c)
 *     ?_PrepareTaggingForImmediateStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@@Z @ 0x1801930FC (-_PrepareTaggingForImmediateStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayou.c)
 * Callees:
 *     ?ComputeAppVisualAlignment@ImmersiveApplicationLayout@@YA?AW4RectAlignment@1@PEBUtagRECT@@0@Z @ 0x180476DB8 (-ComputeAppVisualAlignment@ImmersiveApplicationLayout@@YA-AW4RectAlignment@1@PEBUtagRECT@@0@Z.c)
 */

void __fastcall s_GetAlignedRectsForApp(
        const Geometry::CRect *prcOld,
        const Geometry::CRect *prcNew,
        Geometry::CRect *prcSource,
        Geometry::CRect *prcDest,
        bool *pfNeedLeftFakeDivider,
        bool *pfNeedRightFakeDivider)
{
  int v6; // ebx
  __int32 v7; // eax
  _DWORD *v8; // rdx
  _DWORD *v9; // rcx
  tagRECT *v10; // r8
  tagRECT *v11; // r9
  int v12; // r10d
  bool *v13; // r11
  int v14; // eax
  int v15; // ecx

  *prcSource = *prcOld;
  *prcDest = *prcNew;
  if ( pfNeedLeftFakeDivider )
    *pfNeedLeftFakeDivider = 1;
  if ( pfNeedRightFakeDivider )
    *pfNeedRightFakeDivider = 1;
  v6 = prcNew->right - prcNew->left;
  if ( v6 >= prcOld->right - prcOld->left )
    v6 = prcOld->right - prcOld->left;
  v7 = ImmersiveApplicationLayout::ComputeAppVisualAlignment(prcOld, prcNew) - 2;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      v10->left = v10->right - v6;
      v14 = v11->right - v6;
      v11->left = v14;
      if ( pfNeedLeftFakeDivider )
        *pfNeedLeftFakeDivider = v14 == *v8;
      v12 = v10->left - *v9;
    }
  }
  else
  {
    v10->right = v6 + v10->left;
    v15 = v6 + v11->left;
    v11->right = v15;
    if ( v13 )
      *v13 = v15 == v8[2];
  }
  v10->right += v12 - v10->left;
  v10->bottom -= v10->top;
  v10->top = 0;
  v10->left = v12;
  MatchRectAspectRatio(v10, v11);
}
