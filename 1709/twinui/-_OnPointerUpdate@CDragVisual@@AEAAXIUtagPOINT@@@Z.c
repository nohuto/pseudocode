/*
 * XREFs of ?_OnPointerUpdate@CDragVisual@@AEAAXIUtagPOINT@@@Z @ 0x18045AA58
 * Callers:
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18045B670 (-_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800A86DC (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ?CalcTouchDragRect@@YAXAEBUtagPOINT@@PEAUtagRECT@@@Z @ 0x180457D90 (-CalcTouchDragRect@@YAXAEBUtagPOINT@@PEAUtagRECT@@@Z.c)
 *     ?_OnContinueDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z @ 0x18045A3A4 (-_OnContinueDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z.c)
 *     ?_OnPointerCaptureChanged@CDragVisual@@AEAAXI@Z @ 0x18045A914 (-_OnPointerCaptureChanged@CDragVisual@@AEAAXI@Z.c)
 *     ?_OnPressDown@CDragVisual@@AEAAJUtagPOINT@@@Z @ 0x18045ABB8 (-_OnPressDown@CDragVisual@@AEAAJUtagPOINT@@@Z.c)
 *     ?_OnStartDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z @ 0x18045AC40 (-_OnStartDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z.c)
 */

void __fastcall CDragVisual::_OnPointerUpdate(CDragVisual *this, UINT32 pointerId, tagPOINT ptc)
{
  unsigned int pointerIdDown; // eax
  bool fDraggingTouch; // r15
  char v8; // r14
  unsigned int v10; // r8d
  unsigned int v11; // r9d
  int started; // eax
  Geometry::CRect rcDrag; // [rsp+20h] [rbp-39h] BYREF
  tagPOINTER_INFO info; // [rsp+30h] [rbp-29h] BYREF
  int y; // [rsp+D4h] [rbp+7Bh]

  y = ptc.y;
  pointerIdDown = this->_pointerIdDown;
  if ( pointerIdDown && pointerIdDown == pointerId )
  {
    fDraggingTouch = this->_fDraggingTouch;
    v8 = 1;
    if ( !fDraggingTouch
      && GetPointerInfo(pointerId, &info)
      && (info.ptHimetricLocation.x != this->_ptsHimetricLast.x || info.ptHimetricLocation.y != this->_ptsHimetricLast.y)
      && Geometry::CRect::Contains(&this->_rcThumbnail, &this->_ptcDown) )
    {
      *(_QWORD *)&rcDrag.left = 0LL;
      *(_QWORD *)&rcDrag.right = 0LL;
      this->_ptsHimetricLast = (Geometry::CPoint)__PAIR64__(v10, v11);
      CalcTouchDragRect(&this->_ptsHimetricDown, &rcDrag);
      if ( !Geometry::CRect::Contains(&rcDrag, &info.ptHimetricLocation) )
        this->_fDraggingTouch = 1;
    }
    if ( this->_fDraggingTouch )
    {
      if ( !fDraggingTouch )
        goto LABEL_18;
      if ( *(_QWORD *)&this->_ptcLast == __PAIR64__(y, ptc.x) )
        v8 = 0;
      if ( v8 )
      {
LABEL_18:
        this->_ptcLast = (Geometry::CPoint)ptc;
        if ( fDraggingTouch )
          started = CDragVisual::_OnContinueDrag(this, pointerId, ptc);
        else
          started = CDragVisual::_OnStartDrag(this, pointerId, ptc);
        if ( started < 0 )
          CDragVisual::_OnPointerCaptureChanged(this, pointerId);
      }
    }
    else
    {
      CDragVisual::_OnPressDown(this, ptc);
    }
  }
}
