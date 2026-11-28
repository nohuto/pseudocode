/*
 * XREFs of ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1801FFA90
 * Callers:
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x180201AD4 (-UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1801FF890 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadg.c)
 *     ?EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@@Z @ 0x1801FFF18 (-EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@.c)
 *     ?GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z @ 0x180202000 (-GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z.c)
 */

__int64 __fastcall BadgeWindowController::ComputeExpandedBadgePositionForView(
        BadgeWindowController *this,
        IApplicationView *view,
        BadgePosition *position)
{
  HRESULT valid; // edi
  unsigned int v7; // edx
  __int64 result; // rax
  IBadgeWindow *ptr; // rcx
  int right; // edi
  int left; // esi
  HRESULT v12; // r15d
  unsigned int v13; // edx
  Geometry::CRect *p_leftEdgeAnchoredRect; // rax
  __m128i v15; // xmm1
  unsigned __int64 v16; // r11
  BadgeExpansionType v17; // r15d
  unsigned __int64 v18; // xmm0_8
  int v19; // r10d
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // rax
  Geometry::CRect *p_rightEdgeAnchoredRect; // rax
  unsigned __int64 v23; // r11
  unsigned __int64 v24; // xmm0_8
  int v25; // r10d
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // rax
  int bottom; // eax
  Geometry::CRect v29; // xmm0
  bool v30; // al
  Geometry::CRect expandedRect; // [rsp+20h] [rbp-69h] BYREF
  int isMirrored; // [rsp+30h] [rbp-59h] BYREF
  Geometry::CSize expandedBadgeWindowSize; // [rsp+38h] [rbp-51h] BYREF
  BadgeWindowUtils::WindowPosition targetViewPosition; // [rsp+40h] [rbp-49h] BYREF
  BadgePosition collapsedPosition; // [rsp+58h] [rbp-31h] BYREF
  Geometry::CRect rightEdgeAnchoredRect; // [rsp+80h] [rbp-9h] BYREF
  Geometry::CRect leftEdgeAnchoredRect; // [rsp+90h] [rbp+7h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+5Fh]

  position->windowRect = 0LL;
  *(_WORD *)(&collapsedPosition.mirrored + 1) = 0;
  *(&collapsedPosition.mirrored + 3) = 0;
  *(_QWORD *)&collapsedPosition.state = 0LL;
  collapsedPosition.scaleFactor = 100;
  collapsedPosition.mirrored = 0;
  targetViewPosition.scaleFactor = 100;
  *(_OWORD *)&position->state = *(_OWORD *)&collapsedPosition.state;
  targetViewPosition.viewRect = 0LL;
  valid = BadgeWindowUtils::GetTargetViewPosition(view, &targetViewPosition);
  if ( valid < 0 )
  {
    v7 = 233;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      valid);
    return (unsigned int)valid;
  }
  ptr = this->m_badgeWindow.ptr_;
  right = targetViewPosition.viewRect.right;
  left = targetViewPosition.viewRect.left;
  expandedBadgeWindowSize = 0LL;
  v12 = ptr->ComputeExpandedWindowSize(
          ptr,
          targetViewPosition.viewRect.right - targetViewPosition.viewRect.left,
          &expandedBadgeWindowSize);
  if ( v12 < 0 )
  {
    v13 = 237;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      v12);
    return (unsigned int)v12;
  }
  collapsedPosition.scaleFactor = 100;
  memset(&collapsedPosition, 0, 25);
  v12 = BadgeWindowController::ComputeCollapsedBadgePositionForView(this, view, &collapsedPosition);
  if ( v12 < 0 )
  {
    v13 = 242;
    goto LABEL_6;
  }
  v12 = view->IsMirrored(view, &isMirrored);
  if ( v12 < 0 )
  {
    v13 = 245;
    goto LABEL_6;
  }
  *(_QWORD *)&leftEdgeAnchoredRect.left = *(_QWORD *)&collapsedPosition.windowRect.left;
  leftEdgeAnchoredRect.right = collapsedPosition.windowRect.left + expandedBadgeWindowSize.cx;
  leftEdgeAnchoredRect.bottom = collapsedPosition.windowRect.top + expandedBadgeWindowSize.cy;
  rightEdgeAnchoredRect = leftEdgeAnchoredRect;
  rightEdgeAnchoredRect.right = collapsedPosition.windowRect.right;
  rightEdgeAnchoredRect.left = collapsedPosition.windowRect.right - expandedBadgeWindowSize.cx;
  p_leftEdgeAnchoredRect = &leftEdgeAnchoredRect;
  if ( !isMirrored )
    p_leftEdgeAnchoredRect = &rightEdgeAnchoredRect;
  v15 = *(__m128i *)p_leftEdgeAnchoredRect;
  v16 = *(_QWORD *)&p_leftEdgeAnchoredRect->left;
  expandedRect = (Geometry::CRect)v15;
  v17 = 2 - (isMirrored != 0);
  v18 = _mm_srli_si128(v15, 8).m128i_u64[0];
  v19 = v18;
  v20 = HIDWORD(v18);
  if ( targetViewPosition.viewRect.bottom > SHIDWORD(v18) )
    LODWORD(v20) = targetViewPosition.viewRect.bottom;
  if ( right > (int)v18 )
    v19 = right;
  v21 = HIDWORD(v16);
  if ( targetViewPosition.viewRect.top < SHIDWORD(v16) )
    LODWORD(v21) = targetViewPosition.viewRect.top;
  if ( left > (int)v16
    || (_DWORD)v21 != targetViewPosition.viewRect.top
    || v19 != right
    || (_DWORD)v20 != targetViewPosition.viewRect.bottom )
  {
    p_rightEdgeAnchoredRect = &rightEdgeAnchoredRect;
    if ( !isMirrored )
      p_rightEdgeAnchoredRect = &leftEdgeAnchoredRect;
    v15 = *(__m128i *)p_rightEdgeAnchoredRect;
    v17 = (isMirrored != 0) + 1;
    v23 = *(_QWORD *)&p_rightEdgeAnchoredRect->left;
    expandedRect = (Geometry::CRect)v15;
    v24 = _mm_srli_si128(v15, 8).m128i_u64[0];
    v25 = v24;
    v26 = HIDWORD(v24);
    if ( targetViewPosition.viewRect.bottom > SHIDWORD(v24) )
      LODWORD(v26) = targetViewPosition.viewRect.bottom;
    if ( right > (int)v24 )
      v25 = right;
    v27 = HIDWORD(v23);
    if ( targetViewPosition.viewRect.top < SHIDWORD(v23) )
      LODWORD(v27) = targetViewPosition.viewRect.top;
    if ( left > (int)v23
      || (_DWORD)v27 != targetViewPosition.viewRect.top
      || v25 != right
      || (_DWORD)v26 != targetViewPosition.viewRect.bottom )
    {
      if ( collapsedPosition.windowRect.left - left > right - collapsedPosition.windowRect.right )
      {
        expandedRect.right = right;
        v17 = ForceExceptions;
        expandedRect.left = right - expandedBadgeWindowSize.cx;
        expandedRect.top = collapsedPosition.windowRect.top;
        bottom = collapsedPosition.windowRect.bottom;
      }
      else
      {
        expandedRect.left = left;
        expandedRect.right = left + expandedBadgeWindowSize.cx;
        v17 = SuppressExceptions;
        bottom = targetViewPosition.viewRect.top + expandedBadgeWindowSize.cy;
        expandedRect.top = targetViewPosition.viewRect.top;
      }
      expandedRect.bottom = bottom;
      v15 = (__m128i)expandedRect;
    }
  }
  rightEdgeAnchoredRect = (Geometry::CRect)v15;
  valid = BadgeWindowController::EnsureValidBadgeRect(
            (BadgeWindowController *)(unsigned int)targetViewPosition.viewRect.top,
            view,
            &rightEdgeAnchoredRect,
            &expandedRect);
  if ( valid < 0 )
  {
    v7 = 285;
    goto LABEL_3;
  }
  v29 = expandedRect;
  v30 = isMirrored != 0;
  position->state = Expanded;
  position->mirrored = v30;
  position->scaleFactor = targetViewPosition.scaleFactor;
  result = 0LL;
  position->windowRect = v29;
  position->expansionType = v17;
  return result;
}
