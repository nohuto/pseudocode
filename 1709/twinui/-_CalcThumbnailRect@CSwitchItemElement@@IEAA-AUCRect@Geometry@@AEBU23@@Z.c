/*
 * XREFs of ?_CalcThumbnailRect@CSwitchItemElement@@IEAA?AUCRect@Geometry@@AEBU23@@Z @ 0x18015EAA4
 * Callers:
 *     ?_GetLayoutRects@CSwitchItemElement@@IEAAXPEAUCRect@Geometry@@00@Z @ 0x18015EBF8 (-_GetLayoutRects@CSwitchItemElement@@IEAAXPEAUCRect@Geometry@@00@Z.c)
 * Callees:
 *     <none>
 */

Geometry::CRect *__fastcall CSwitchItemElement::_CalcThumbnailRect(
        CSwitchItemElement *this,
        Geometry::CRect *result,
        const Geometry::CRect *rcBounds)
{
  Geometry::CSize thumbnailSourceSize; // rax
  int cx; // ebx
  int v7; // ecx
  int left; // r8d
  int top; // r9d
  int v10; // eax
  int sizeCentered_4; // [rsp+34h] [rbp+Ch]

  thumbnailSourceSize = this->_thumbnailSourceSize;
  cx = rcBounds->right - rcBounds->left;
  v7 = rcBounds->bottom - rcBounds->top;
  if ( (double)thumbnailSourceSize.cx / (double)thumbnailSourceSize.cy < (double)cx / (double)v7 )
  {
    if ( thumbnailSourceSize.cy >= v7 )
    {
      sizeCentered_4 = rcBounds->bottom - rcBounds->top;
      cx = MulDiv(v7, thumbnailSourceSize.cx, thumbnailSourceSize.cy);
      goto LABEL_7;
    }
LABEL_6:
    sizeCentered_4 = thumbnailSourceSize.cy;
    cx = thumbnailSourceSize.cx;
    goto LABEL_7;
  }
  if ( thumbnailSourceSize.cx < cx )
    goto LABEL_6;
  sizeCentered_4 = MulDiv(cx, thumbnailSourceSize.cy, thumbnailSourceSize.cx);
LABEL_7:
  left = rcBounds->left;
  top = rcBounds->top;
  v10 = rcBounds->right - rcBounds->left - cx;
  result->top = top;
  result->left = left + v10 / 2;
  result->right = cx + left + v10 / 2;
  result->bottom = top + sizeCentered_4;
  return result;
}
