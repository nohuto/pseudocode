/*
 * XREFs of ?ZoomRect@@YAXAEBUCRect@Geometry@@AEBUCPointFloat@2@HPEAUtagRECT@@@Z @ 0x180455764
 * Callers:
 *     ?GetVisualRect@CDropFeedback@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z @ 0x180454A40 (-GetVisualRect@CDropFeedback@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z.c)
 *     ?GetVisualRect@CDropFeedbackItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z @ 0x18045CA10 (-GetVisualRect@CDropFeedbackItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z.c)
 *     ?_ZoomRect@CDropFeedbackItem@@AEAAXW4ZoomRectType@1@PEAUtagRECT@@@Z @ 0x18045DD60 (-_ZoomRect@CDropFeedbackItem@@AEAAXW4ZoomRectType@1@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x1801C69F8 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 */

void __fastcall ZoomRect(
        const Geometry::CRect *rcFull,
        const Geometry::CPointFloat *ptCenter,
        int zoomPercent,
        tagRECT *prcZoomed)
{
  int v7; // edx
  float v8; // xmm1_4
  float v9; // xmm0_4
  Geometry::CRect rcZoom; // [rsp+30h] [rbp-18h] BYREF

  Geometry::CRect::MulDiv(&rcZoom, rcFull, zoomPercent, 100);
  v7 = (int)(float)((float)((float)((float)(ptCenter->x - (float)rcFull->left) / (float)(rcFull->right - rcFull->left))
                          * (float)(rcZoom.left + rcFull->right - rcFull->left - rcZoom.right))
                  + (float)rcFull->left);
  v8 = (float)(ptCenter->y - (float)rcFull->top) / (float)(rcFull->bottom - rcFull->top);
  v9 = (float)(rcZoom.top + rcFull->bottom - rcFull->top - rcZoom.bottom);
  SetRect(
    prcZoomed,
    v7,
    (int)(float)((float)(v8 * v9) + (float)rcFull->top),
    rcZoom.right + v7 - rcZoom.left,
    (int)(float)((float)(v8 * v9) + (float)rcFull->top) + rcZoom.bottom - rcZoom.top);
}
