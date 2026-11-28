/*
 * XREFs of ?_OnMouseMove@CDragVisual@@AEAAXUtagPOINT@@@Z @ 0x18045A744
 * Callers:
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18045B670 (-_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800A86DC (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_OnContinueDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z @ 0x18045A3A4 (-_OnContinueDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z.c)
 *     ?_OnMouseHover@CDragVisual@@AEAAJUtagPOINT@@@Z @ 0x18045A62C (-_OnMouseHover@CDragVisual@@AEAAJUtagPOINT@@@Z.c)
 *     ?_OnPressDown@CDragVisual@@AEAAJUtagPOINT@@@Z @ 0x18045ABB8 (-_OnPressDown@CDragVisual@@AEAAJUtagPOINT@@@Z.c)
 *     ?_OnStartDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z @ 0x18045AC40 (-_OnStartDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z.c)
 */

void __fastcall CDragVisual::_OnMouseMove(CDragVisual *this, tagPOINT ptCur)
{
  char v4; // r14
  bool fDraggingMouse; // r15
  int *v6; // rdx
  int y; // ecx
  int v8; // edi
  int SystemMetrics; // eax
  int started; // eax
  IDragVisualAcc *ptr; // rcx
  tagPOINT point; // [rsp+20h] [rbp-20h] BYREF
  Geometry::CRect rcDrag; // [rsp+28h] [rbp-18h] BYREF

  *(_QWORD *)&rcDrag.left = this;
  point = ptCur;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&rcDrag);
  v4 = 1;
  if ( point == *(_QWORD *)&this->_ptcLast )
    goto LABEL_21;
  fDraggingMouse = this->_fDraggingMouse;
  this->_ptcLast = (Geometry::CPoint)ptCur;
  if ( GetCapture() == this->_hwnd )
  {
    if ( this->_fDraggingMouse )
      goto LABEL_10;
    if ( Geometry::CRect::Contains(&this->_rcThumbnail, &this->_ptcDown) )
    {
      y = this->_ptcDown.y;
      rcDrag.left = *v6;
      rcDrag.right = rcDrag.left + 1;
      rcDrag.top = y;
      rcDrag.bottom = y + 1;
      v8 = 2 * GetSystemMetrics(69);
      SystemMetrics = GetSystemMetrics(68);
      InflateRect(&rcDrag, 2 * SystemMetrics, v8);
      if ( !Geometry::CRect::Contains(&rcDrag, &point) )
        this->_fDraggingMouse = 1;
    }
  }
  else
  {
    v4 = 0;
    if ( this->_mode == 6 )
      CDragVisual::_OnMouseHover(this, ptCur);
  }
  if ( this->_fDraggingMouse )
  {
LABEL_10:
    if ( fDraggingMouse )
      started = CDragVisual::_OnContinueDrag(this, 0, ptCur);
    else
      started = CDragVisual::_OnStartDrag(this, 0, ptCur);
    if ( started < 0 && this->_hwnd && v4 )
      ReleaseCapture();
    goto LABEL_21;
  }
  if ( v4 )
    CDragVisual::_OnPressDown(this, ptCur);
  ptr = this->_spAccessibleObject.ptr_;
  if ( ptr )
    ((void (__fastcall *)(IDragVisualAcc *, _QWORD))ptr->PlaceModeMouseOver)(ptr, *(_QWORD *)&this->_ptcLast);
LABEL_21:
  if ( this )
    this->Release(this);
}
