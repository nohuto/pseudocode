/*
 * XREFs of ?_ScaleSource@CAppLayoutThumbnail@@AEAAXAEBUCSize@Geometry@@AEBUCRect@3@PEAUtagRECT@@@Z @ 0x18022F204
 * Callers:
 *     ?_CreateThumbnail@CAppLayoutThumbnail@@AEAAJAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAPEAUIDCompThumbnail@@@Z @ 0x18022E530 (-_CreateThumbnail@CAppLayoutThumbnail@@AEAAJAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAPEAUIDComp.c)
 * Callees:
 *     <none>
 */

void __fastcall CAppLayoutThumbnail::_ScaleSource(
        CAppLayoutThumbnail *this,
        const Geometry::CSize *sizeThumbnail,
        const Geometry::CRect *rcSource,
        tagRECT *prcClippedSource)
{
  int cx; // eax
  int cy; // ecx
  int v8; // ebx
  int v9; // edi
  float v10; // xmm1_4
  float v11; // xmm2_4

  cx = sizeThumbnail->cx;
  cy = sizeThumbnail->cy;
  v8 = rcSource->right - rcSource->left;
  v9 = rcSource->bottom - rcSource->top;
  v10 = (float)sizeThumbnail->cx / (float)cy;
  v11 = (float)v8 / (float)v9;
  if ( v10 <= v11 )
  {
    if ( v11 > v10 )
      v8 = MulDiv(v9, cx, cy);
  }
  else
  {
    v9 = MulDiv(v8, cy, cx);
  }
  SetRect(prcClippedSource, rcSource->left, rcSource->top, rcSource->left + v8, rcSource->top + v9);
}
