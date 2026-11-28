/*
 * XREFs of ?RemoveFrame@CDCompAbstractThumbnail@@MEAAXXZ @ 0x180098C10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_DestroyFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x180098E18 (-_DestroyFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CDCompAbstractThumbnail::RemoveFrame(CDCompAbstractThumbnail *this)
{
  CDCompAbstractThumbnail *v2; // rbx
  ISwitchThumbnailDeviceManager *ptr; // rbx
  IDCompositionVisual2 *v4; // r8
  HRESULT v5; // eax
  HRESULT v6; // eax
  IDCompositionVisual2 *v7; // rcx
  char *batch; // [rsp+28h] [rbp-20h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (CDCompAbstractThumbnail *)((char *)this - 24);
  batch = (char *)this[-1]._scale;
  if ( this != (CDCompAbstractThumbnail *)24 )
    v2->AddRef((CDCompAbstractThumbnail *)((char *)this - 24));
  ptr = v2->_spDeviceManager.ptr_;
  if ( ptr )
  {
    ptr->AddRef(ptr);
    ptr->AddRef(ptr);
    ptr->BeginUpdates(ptr, &GUID_NULL);
    ptr->Release(ptr);
  }
  v4 = this->_spClippingVisual.ptr_;
  if ( v4 )
  {
    v5 = v4->RemoveVisual(this->_spClippingVisual.ptr_, (IDCompositionVisual *)this->_innerFrame.m_scale.ptr_);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1Au,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        v5);
    DCompThumbnailFrame::_DestroyFrameVisuals((DCompThumbnailFrame *)&this->_spFrameVisual);
    v6 = this->_spClippingVisual.ptr_->RemoveVisual(
           this->_spClippingVisual.ptr_,
           (IDCompositionVisual *)this->_outerFrame.m_scale.ptr_);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1Au,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        v6);
    DCompThumbnailFrame::_DestroyFrameVisuals((DCompThumbnailFrame *)&this->_innerFrame.m_left);
    (*(void (__fastcall **)(_QWORD, IDCompositionVisual2 *))(**(_QWORD **)&this[-1]._opacity + 136LL))(
      *(_QWORD *)&this[-1]._opacity,
      this->_spClippingVisual.ptr_);
    v7 = this->_spClippingVisual.ptr_;
    if ( v7 )
    {
      this->_spClippingVisual.ptr_ = 0LL;
      v7->Release(v7);
    }
  }
  if ( ptr )
  {
    ptr->EndUpdates(ptr, 0);
    ptr->Release(ptr);
  }
  if ( batch )
    (*(void (__fastcall **)(char *))(*(_QWORD *)batch + 16LL))(batch);
}
