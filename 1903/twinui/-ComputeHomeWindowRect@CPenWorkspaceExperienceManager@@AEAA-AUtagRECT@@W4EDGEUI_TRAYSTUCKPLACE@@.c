/*
 * XREFs of ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@H@Z @ 0x1800BAD88
 * Callers:
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18021C304 (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ @ 0x1800ADB10 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ.c)
 *     Mirror_IsThreadRTL @ 0x180415054 (Mirror_IsThreadRTL.c)
 */

tagRECT *__fastcall CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
        CPenWorkspaceExperienceManager *this,
        tagRECT *result,
        EDGEUI_TRAYSTUCKPLACE stuckPlace,
        int cxWindow,
        int cyWindow,
        tagRECT *rcWork,
        int edgeOffset)
{
  tagRECT *v11; // r8
  int v12; // r9d
  int v13; // ecx
  int v14; // ebx
  int IsThreadRTL; // eax
  int v16; // eax
  int v17; // edx
  int v18; // r9d
  int left; // ecx
  int right; // eax
  int top; // eax
  int bottom; // eax

  if ( wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::__private_IsEnabled((bool)this)
    && this->_isInvokedFromPenDetach )
  {
    v11 = rcWork;
    v12 = rcWork->bottom - cyWindow - edgeOffset;
    v13 = (rcWork->right - rcWork->left - cxWindow) / 2;
  }
  else if ( stuckPlace )
  {
    v14 = stuckPlace - 1;
    if ( v14 )
    {
      if ( v14 == 1 )
      {
        v11 = rcWork;
        v12 = rcWork->bottom - cyWindow - edgeOffset;
        v13 = rcWork->right - cxWindow - edgeOffset;
      }
      else
      {
        IsThreadRTL = Mirror_IsThreadRTL();
        v11 = rcWork;
        if ( IsThreadRTL )
          v13 = edgeOffset + rcWork->left;
        else
          v13 = rcWork->right - cxWindow - edgeOffset;
        v12 = rcWork->bottom - cyWindow - edgeOffset;
      }
    }
    else
    {
      v16 = Mirror_IsThreadRTL();
      v11 = rcWork;
      if ( v16 )
        v13 = edgeOffset + rcWork->left;
      else
        v13 = rcWork->right - cxWindow - edgeOffset;
      v12 = edgeOffset + rcWork->top;
    }
  }
  else
  {
    v11 = rcWork;
    v12 = rcWork->bottom - cyWindow - edgeOffset;
    v13 = rcWork->left + edgeOffset;
  }
  result->left = v13;
  v17 = v12;
  result->top = v12;
  v18 = cyWindow + v12;
  left = result->left;
  result->bottom = v18;
  right = left + cxWindow;
  if ( left + cxWindow > v11->right )
    right = v11->right;
  result->right = right;
  if ( left < v11->left )
    result->left = v11->left;
  top = v11->top;
  if ( v17 < top )
    result->top = top;
  bottom = v18;
  if ( v18 > v11->bottom )
    bottom = v11->bottom;
  result->bottom = bottom;
  return result;
}
