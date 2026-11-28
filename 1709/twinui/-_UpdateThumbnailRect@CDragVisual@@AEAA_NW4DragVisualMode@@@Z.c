/*
 * XREFs of ?_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z @ 0x18045B220
 * Callers:
 *     ?SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@PEAUtagRECT@@@Z @ 0x180458A70 (-SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@PEAUtagRECT@@@Z.c)
 *     ?SetMode@CDragVisual@@UEAAXW4DragVisualMode@@@Z @ 0x180459280 (-SetMode@CDragVisual@@UEAAXW4DragVisualMode@@@Z.c)
 *     ?SetPosition@CDragVisual@@UEAAXUtagPOINT@@_N@Z @ 0x180459500 (-SetPosition@CDragVisual@@UEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnAppWindowSizeChanged@CDragVisual@@AEAAXPEAX@Z @ 0x18045A074 (-_OnAppWindowSizeChanged@CDragVisual@@AEAAXPEAX@Z.c)
 * Callees:
 *     ?ScreenToClient@CPoint@Geometry@@SA?AU12@PEAUHWND__@@AEBUtagPOINT@@@Z @ 0x1800E76E0 (-ScreenToClient@CPoint@Geometry@@SA-AU12@PEAUHWND__@@AEBUtagPOINT@@@Z.c)
 *     ?MulDiv@CSize@Geometry@@SA?AU12@AEBUtagSIZE@@HH@Z @ 0x1801E69B4 (-MulDiv@CSize@Geometry@@SA-AU12@AEBUtagSIZE@@HH@Z.c)
 *     ?_GetScaledPoint@CDragVisual@@AEAA?AUtagPOINT@@W4ScaledPointType@1@@Z @ 0x180459E14 (-_GetScaledPoint@CDragVisual@@AEAA-AUtagPOINT@@W4ScaledPointType@1@@Z.c)
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NAEBUCRect@Geometry@@@Z @ 0x18045B1E4 (-_UpdateThumbnailRect@CDragVisual@@AEAA_NAEBUCRect@Geometry@@@Z.c)
 *     ?GetDragVisualScaledSize@AppLayoutHelpers@@YAXAEBUCRect@Geometry@@W4DEVICE_SCALE_FACTOR@@1AEBUtagSIZE@@PEAU5@@Z @ 0x1804AE24C (-GetDragVisualScaledSize@AppLayoutHelpers@@YAXAEBUCRect@Geometry@@W4DEVICE_SCALE_FACTOR@@1AEBUta.c)
 */

bool __fastcall CDragVisual::_UpdateThumbnailRect(CDragVisual *this, DragVisualMode mode)
{
  int v2; // r14d
  int v4; // r12d
  int x; // r15d
  int y; // esi
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  Geometry::CRect *p_rcWorkArea; // r13
  DEVICE_SCALE_FACTOR scaleFactorTarget; // r8d
  DEVICE_SCALE_FACTOR scaleFactorThis; // edx
  tagPOINT ScaledPoint; // rax
  HWND__ *hwnd; // rdx
  int v16; // ecx
  Geometry::CPoint *v17; // rax
  Geometry::CPoint *v18; // rbx
  int v19; // eax
  DragVisualMode modeInitial; // eax
  int v21; // eax
  int v22; // eax
  DEVICE_SCALE_FACTOR v23; // r8d
  DEVICE_SCALE_FACTOR v24; // edx
  Geometry::CPoint *v25; // rax
  BOOL v26; // r8d
  tagPOINT v27; // rax
  HWND__ *v28; // rdx
  int v29; // ecx
  Geometry::CPoint *v30; // rax
  Geometry::CPoint *v31; // rbx
  int v32; // eax
  HWND__ *v33; // rdx
  Geometry::CPoint *v34; // rax
  DEVICE_SCALE_FACTOR v35; // r8d
  DEVICE_SCALE_FACTOR v36; // edx
  tagPOINT v37; // rax
  HWND__ *v38; // rdx
  int v39; // ecx
  Geometry::CPoint *v40; // rax
  Geometry::CPoint *v41; // rbx
  int v42; // eax
  int bottom; // ecx
  Geometry::CPoint *p_ptsThumbnail; // r8
  Geometry::CPoint *p_ptsScaled; // rcx
  HWND__ *v46; // rdx
  int v47; // ebx
  int v48; // ecx
  int top; // ecx
  Geometry::CRect rcThumbnail; // [rsp+30h] [rbp-10h] BYREF
  Geometry::CPoint ptsThumbnail; // [rsp+80h] [rbp+40h] BYREF
  Geometry::CPoint ptsScaled; // [rsp+90h] [rbp+50h] BYREF
  Geometry::CPoint type; // [rsp+98h] [rbp+58h] BYREF

  v2 = 0;
  this->_fInitialPosition = 0;
  v4 = 0;
  ptsThumbnail = 0LL;
  x = 0;
  y = 0;
  if ( mode == Launcher )
  {
LABEL_7:
    p_rcWorkArea = &this->_rcWorkArea;
    scaleFactorTarget = this->_scaleFactorTarget;
    scaleFactorThis = this->_scaleFactorThis;
    ptsScaled.x = this->_rcWindow.right - this->_rcWindow.left;
    ptsScaled.y = this->_rcWindow.bottom - this->_rcWindow.top;
    AppLayoutHelpers::GetDragVisualScaledSize(
      &this->_rcWorkArea,
      scaleFactorThis,
      scaleFactorTarget,
      (const tagSIZE *)&ptsScaled,
      (tagSIZE *)&ptsThumbnail);
    ScaledPoint = CDragVisual::_GetScaledPoint(this, &type, 0);
    hwnd = this->_hwnd;
    v16 = *(_DWORD *)ScaledPoint.x;
    ScaledPoint.x = *(_DWORD *)(*(_QWORD *)&ScaledPoint + 4LL);
    ptsScaled.x = v16;
    ptsScaled.y = ScaledPoint.x;
    v17 = Geometry::CPoint::ScreenToClient(&type, hwnd, &ptsScaled);
    x = ptsThumbnail.x;
    v18 = v17;
    v19 = MulDiv(ptsThumbnail.x, this->_nAppDragOffsetPercent, 100);
    y = ptsThumbnail.y;
    v4 = v18->x - v19;
    modeInitial = this->_modeInitial;
    if ( modeInitial == AppArrangement )
    {
      v21 = MulDiv(p_rcWorkArea->bottom - p_rcWorkArea->top, 5, 100);
    }
    else if ( modeInitial == 5 )
    {
      v47 = this->_rcInitialRect.top
          + (this->_rcInitialRect.bottom - this->_rcInitialRect.top) / 2
          - this->_rcWorkArea.top
          - ptsThumbnail.y / 2;
      v21 = MulDiv(p_rcWorkArea->bottom - p_rcWorkArea->top, 5, 100);
      if ( v47 >= v21 )
      {
        v48 = p_rcWorkArea->bottom - p_rcWorkArea->top - v21;
        if ( v47 + y > v48 )
          v47 = v48 - y;
        goto LABEL_20;
      }
    }
    else
    {
      v21 = (p_rcWorkArea->bottom - p_rcWorkArea->top - ptsThumbnail.y) / 2;
    }
    v47 = v21;
LABEL_20:
    top = this->_rcWorkArea.top;
    p_ptsThumbnail = &ptsThumbnail;
    ptsThumbnail.x = 0;
    ptsThumbnail.y = v47 + top;
    p_ptsScaled = &ptsScaled;
    goto LABEL_21;
  }
  v7 = mode - 1;
  if ( !v7 )
  {
    x = this->_rcWindow.right - this->_rcWindow.left;
    y = this->_rcWindow.bottom - this->_rcWindow.top;
    ptsThumbnail.x = this->_rcWindow.left;
    v22 = this->_rcWindow.top;
    goto LABEL_13;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v35 = this->_scaleFactorTarget;
    v36 = this->_scaleFactorThis;
    ptsScaled.x = this->_rcWindow.right - this->_rcWindow.left;
    ptsScaled.y = this->_rcWindow.bottom - this->_rcWindow.top;
    AppLayoutHelpers::GetDragVisualScaledSize(
      &this->_rcWorkArea,
      v36,
      v35,
      (const tagSIZE *)&ptsScaled,
      (tagSIZE *)&ptsThumbnail);
    ptsThumbnail = (Geometry::CPoint)*Geometry::CSize::MulDiv(
                                        (Geometry::CSize *)&ptsScaled,
                                        (const tagSIZE *)&ptsThumbnail,
                                        60,
                                        100);
    v37 = CDragVisual::_GetScaledPoint(this, &type, 0);
    v38 = this->_hwnd;
    v39 = *(_DWORD *)v37.x;
    v37.x = *(_DWORD *)(*(_QWORD *)&v37 + 4LL);
    ptsScaled.x = v39;
    ptsScaled.y = v37.x;
    v40 = Geometry::CPoint::ScreenToClient(&type, v38, &ptsScaled);
    x = ptsThumbnail.x;
    v41 = v40;
    v42 = MulDiv(ptsThumbnail.x, this->_nAppDragOffsetPercent, 100);
    y = ptsThumbnail.y;
    v4 = v41->x - v42;
    bottom = this->_rcWorkArea.bottom;
    ptsScaled.x = 0;
    p_ptsThumbnail = &ptsScaled;
    ptsScaled.y = bottom - ptsThumbnail.y / 2;
    p_ptsScaled = &ptsThumbnail;
LABEL_21:
    v34 = Geometry::CPoint::ScreenToClient(p_ptsScaled, this->_hwnd, p_ptsThumbnail);
    goto LABEL_22;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v23 = this->_scaleFactorTarget;
    v24 = this->_scaleFactorThis;
    ptsScaled.x = this->_rcWindow.right - this->_rcWindow.left;
    ptsScaled.y = this->_rcWindow.bottom - this->_rcWindow.top;
    AppLayoutHelpers::GetDragVisualScaledSize(
      &this->_rcWorkArea,
      v24,
      v23,
      (const tagSIZE *)&ptsScaled,
      (tagSIZE *)&ptsThumbnail);
    v25 = (Geometry::CPoint *)Geometry::CSize::MulDiv(
                                (Geometry::CSize *)&ptsScaled,
                                (const tagSIZE *)&ptsThumbnail,
                                125,
                                100);
    v26 = this->_mode == 6;
    ptsThumbnail = *v25;
    v27 = CDragVisual::_GetScaledPoint(this, &type, v26);
    v28 = this->_hwnd;
    v29 = *(_DWORD *)v27.x;
    v27.x = *(_DWORD *)(*(_QWORD *)&v27 + 4LL);
    ptsScaled.x = v29;
    ptsScaled.y = v27.x;
    v30 = Geometry::CPoint::ScreenToClient(&type, v28, &ptsScaled);
    x = ptsThumbnail.x;
    v31 = v30;
    v32 = MulDiv(ptsThumbnail.x, this->_nAppDragOffsetPercent, 100);
    v33 = this->_hwnd;
    v4 = v31->x - v32;
    ptsScaled.x = 0;
    ptsScaled.y = this->_rcWorkArea.top;
    v34 = Geometry::CPoint::ScreenToClient(&type, v33, &ptsScaled);
    y = ptsThumbnail.y;
LABEL_22:
    v2 = v34->y;
    goto LABEL_23;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    x = this->_rcWindow.right - this->_rcWindow.left;
    y = this->_rcWindow.bottom - this->_rcWindow.top;
    ptsThumbnail.x = this->_rcWindow.left + this->_ptsDrag.x - this->_ptsDragStart.x;
    v22 = this->_rcWindow.top + this->_ptsDrag.y - this->_ptsDragStart.y;
LABEL_13:
    v46 = this->_hwnd;
    ptsThumbnail.y = v22;
    ptsThumbnail = *Geometry::CPoint::ScreenToClient(&ptsScaled, v46, &ptsThumbnail);
    v4 = ptsThumbnail.x;
    v2 = ptsThumbnail.y;
    goto LABEL_23;
  }
  if ( v10 == 2 )
    goto LABEL_7;
LABEL_23:
  rcThumbnail.left = v4;
  rcThumbnail.right = v4 + x;
  rcThumbnail.top = v2;
  rcThumbnail.bottom = v2 + y;
  return CDragVisual::_UpdateThumbnailRect(this, &rcThumbnail);
}
