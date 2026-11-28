/*
 * XREFs of ?_GetScaledRects@CAppLayoutThumbnail@@AEAAXAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAUtagRECT@@2@Z @ 0x18022EB5C
 * Callers:
 *     ?AddTempVisualsToArray@CAppLayoutThumbnail@@UEAAJAEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHWND__@@AEBUtagRECT@@PEAUITemporaryAppVisualArray@@@Z @ 0x18022B590 (-AddTempVisualsToArray@CAppLayoutThumbnail@@UEAAJAEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHWND__@@.c)
 *     ?_CreateThumbnail@CAppLayoutThumbnail@@AEAAJAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAPEAUIDCompThumbnail@@@Z @ 0x18022E530 (-_CreateThumbnail@CAppLayoutThumbnail@@AEAAJAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAPEAUIDComp.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x1801C69F8 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 */

void __fastcall CAppLayoutThumbnail::_GetScaledRects(
        CAppLayoutThumbnail *this,
        const APP_LAYOUT_ENUM_ITEM *aleItem,
        const tagSIZE *size,
        tagRECT *prcLayout,
        tagRECT *prcWindow)
{
  int cy; // r8d
  int cx; // edi
  int v10; // ebx
  int left; // eax
  int v12; // r8d
  int v13; // ecx
  Geometry::CRect *v14; // rax
  int v15; // edx
  int v16; // r10d
  int v17; // ecx
  Geometry::CRect rc; // [rsp+20h] [rbp-41h] BYREF
  Geometry::CRect result; // [rsp+30h] [rbp-31h] BYREF
  Geometry::CRect rcSize; // [rsp+40h] [rbp-21h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+50h] [rbp-11h] BYREF

  this->_spAppLayout.ptr_->GetLayoutEnv(this->_spAppLayout.ptr_, &layoutEnv);
  cy = size->cy;
  cx = size->cx;
  v10 = layoutEnv.rcWorkArea.right - layoutEnv.rcWorkArea.left;
  rcSize.left = 0;
  rcSize.top = 0;
  rcSize.right = cx;
  rcSize.bottom = cy;
  if ( cx * (layoutEnv.rcWorkArea.bottom - layoutEnv.rcWorkArea.top) <= cy
                                                                      * (layoutEnv.rcWorkArea.right
                                                                       - layoutEnv.rcWorkArea.left) )
  {
    cx = cy;
    v10 = layoutEnv.rcWorkArea.bottom - layoutEnv.rcWorkArea.top;
  }
  left = aleItem->rcLayout.left;
  v12 = aleItem->rcLayout.top - layoutEnv.rcWorkArea.top;
  v13 = aleItem->rcLayout.right - layoutEnv.rcWorkArea.left;
  rc.bottom = aleItem->rcLayout.bottom - layoutEnv.rcWorkArea.top;
  rc.right = v13;
  rc.top = v12;
  rc.left = left - layoutEnv.rcWorkArea.left;
  v14 = Geometry::CRect::MulDiv(&result, &rc, cx, v10);
  v15 = -layoutEnv.rcWorkArea.left;
  v16 = -layoutEnv.rcWorkArea.top;
  *prcLayout = v14->tagRECT;
  v17 = aleItem->rcWindow.left;
  rc.top = aleItem->rcWindow.top;
  rc.right = aleItem->rcWindow.right;
  rc.bottom = aleItem->rcWindow.bottom;
  rc.right += v15;
  rc.bottom += v16;
  rc.top += v16;
  rc.left = v15 + v17;
  *prcWindow = Geometry::CRect::MulDiv(&result, &rc, cx, v10)->tagRECT;
  IntersectRect(prcLayout, prcLayout, &rcSize);
  IntersectRect(prcWindow, prcWindow, &rcSize);
}
