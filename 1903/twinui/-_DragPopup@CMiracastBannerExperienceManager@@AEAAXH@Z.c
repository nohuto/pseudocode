/*
 * XREFs of ?_DragPopup@CMiracastBannerExperienceManager@@AEAAXH@Z @ 0x18020A2FC
 * Callers:
 *     ?ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z @ 0x1802093F0 (-ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z.c)
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x180209500 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMiracastBannerExperienceManager::_DragPopup(CMiracastBannerExperienceManager *this, int mouseX)
{
  int xMouseDownDelta; // r10d
  int cx; // r9d
  int v5; // edx
  int v6; // ecx
  tagRECT v7; // xmm0
  int v8; // eax
  tagRECT v9; // xmm0
  tagRECT v10; // [rsp+0h] [rbp-10h]

  xMouseDownDelta = this->_xMouseDownDelta;
  cx = this->_dimensionInfo._popupDimensions.cx;
  if ( mouseX >= xMouseDownDelta )
  {
    v6 = this->_dimensionInfo._monitorDimensions.cx;
    if ( cx + mouseX < v6 )
    {
      v5 = mouseX - xMouseDownDelta;
      cx += v5;
    }
    else
    {
      v5 = v6 - cx;
      cx = v6;
    }
  }
  else
  {
    v5 = 0;
  }
  v10.top = this->_rectPopup.top;
  v10.bottom = this->_rectPopup.bottom;
  v10.left = v5;
  v10.right = cx;
  v7 = v10;
  v10.top = this->_rectDragZone.top;
  v10.bottom = this->_rectDragZone.bottom;
  v8 = cx - this->_hotzoneInfo._dResizeZoneWidth;
  v10.left = v5;
  v10.right = v5 + this->_hotzoneInfo._dDragWidth;
  this->_rectPopup = v7;
  v9 = v10;
  v10.left = v8;
  v10.top = this->_rectResizeZone.top;
  v10.bottom = this->_rectResizeZone.bottom;
  this->_rectDragZone = v9;
  v10.right = cx;
  this->_rectResizeZone = v10;
}
