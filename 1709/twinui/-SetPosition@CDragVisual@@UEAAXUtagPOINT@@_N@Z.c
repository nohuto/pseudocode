/*
 * XREFs of ?SetPosition@CDragVisual@@UEAAXUtagPOINT@@_N@Z @ 0x180459500
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_ClearVisualFeedback@CDragVisual@@AEAAXXZ @ 0x180459B54 (-_ClearVisualFeedback@CDragVisual@@AEAAXXZ.c)
 *     ?_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnailOptions@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18045AF10 (-_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnai.c)
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z @ 0x18045B220 (-_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z.c)
 */

void __fastcall CDragVisual::SetPosition(CDragVisual *this, tagPOINT pts, bool fTargetChanged)
{
  CDragVisual *v5; // rdi
  DragVisualMode ptr_high; // edx
  DCompThumbnailAnimation v8; // edx
  bool v9; // zf
  ISwitchThumbnailFactory *ptr; // rcx

  if ( *(_QWORD *)&this->_ptsHimetricLast.y != pts )
  {
    v5 = (CDragVisual *)((char *)this - 24);
    ptr_high = HIDWORD(this->_spCachedThumbnail.ptr_);
    *(tagPOINT *)&this->_ptsHimetricLast.y = pts;
    if ( CDragVisual::_UpdateThumbnailRect((CDragVisual *)((char *)this - 24), ptr_high) )
    {
      if ( BYTE2(this->_rcThumbnail.right)
        || HIDWORD(this->_spCachedThumbnail.ptr_) == 6 && !LOBYTE(this->_ptcDown.x) && !BYTE1(this->_ptcDown.x) )
      {
        v8 = Telemetry;
      }
      else
      {
        v8 = 5;
      }
      CDragVisual::_UpdateThumbnail(v5, v8, Telemetry, None, 0LL);
    }
    v9 = HIDWORD(this->_spCachedThumbnail.ptr_) == 6;
    BYTE2(this->_rcThumbnail.right) = 0;
    if ( v9 && !LOBYTE(this->_ptcDown.x) && !BYTE1(this->_ptcDown.x) )
    {
      CDragVisual::_ClearVisualFeedback(v5);
      v5->_fHasMovedWithKeyboard = 1;
    }
    if ( v5->_fHaveWindowRegion && SetWindowRgn(v5->_hwnd, 0LL, 1) )
      v5->_fHaveWindowRegion = 0;
    ptr = this->_spThumbnailFactory.ptr_;
    if ( ptr )
    {
      ptr->WaitForCommitCompletion(ptr);
      ((void (__fastcall *)(ISwitchThumbnailFactory *))this->_spThumbnailFactory.ptr_->CreateCustomPaintThumbnail)(this->_spThumbnailFactory.ptr_);
    }
    if ( fTargetChanged
      && LOBYTE(this->_rcThumbnail.right)
      && ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &DragVisual_TargetChanged_Info);
    }
  }
}
