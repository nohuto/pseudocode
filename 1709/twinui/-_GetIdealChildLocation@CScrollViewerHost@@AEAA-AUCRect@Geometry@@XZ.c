/*
 * XREFs of ?_GetIdealChildLocation@CScrollViewerHost@@AEAA?AUCRect@Geometry@@XZ @ 0x1800D6FD0
 * Callers:
 *     ?_LayoutWithoutScrollButtons@CScrollViewerHost@@AEAAXXZ @ 0x1800D6F40 (-_LayoutWithoutScrollButtons@CScrollViewerHost@@AEAAXXZ.c)
 *     ?_LayoutWithScrollButtons@CScrollViewerHost@@AEAAXXZ @ 0x1802FED38 (-_LayoutWithScrollButtons@CScrollViewerHost@@AEAAXXZ.c)
 * Callees:
 *     ?ApplyMargins@RelativeMargins@@QEAA?AUCRect@Geometry@@AEBU23@@Z @ 0x1800D7430 (-ApplyMargins@RelativeMargins@@QEAA-AUCRect@Geometry@@AEBU23@@Z.c)
 */

Geometry::CRect *__fastcall CScrollViewerHost::_GetIdealChildLocation(CScrollViewerHost *this, Geometry::CRect *result)
{
  int v2; // r8d
  int v3; // eax
  Geometry::CRect *v4; // rax
  Geometry::CRect *v5; // r8
  _DWORD *v6; // r9
  Geometry::CRect resulta; // [rsp+20h] [rbp-18h] BYREF

  v2 = this->_rcElementPosition.right - this->_rcElementPosition.left;
  v3 = this->_rcElementPosition.bottom - this->_rcElementPosition.top;
  result->left = 0;
  result->top = 0;
  result->right = v2;
  result->bottom = v3;
  v4 = RelativeMargins::ApplyMargins(&this->_relativeChildMargins, &resulta, result);
  *v5 = *v4;
  v5->left += v6[99];
  v5->right -= v6[100];
  v5->top += v6[101];
  v5->bottom -= v6[102];
  return v5;
}
