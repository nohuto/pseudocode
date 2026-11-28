/*
 * XREFs of ?SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z @ 0x180096AE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDCompAbstractThumbnail::SetParent(CDCompAbstractThumbnail *this, IDCompThumbnail *pParent)
{
  CDCompAbstractThumbnail *v4; // rdi
  IDCompBatcher *ptr; // rbx
  IDCompBatcher *v6; // rcx
  int v7; // eax
  int v8; // r14d
  _BYTE *v9; // rdx
  IDCompThumbnailChild *v10; // rbx
  IDCompThumbnailParent *v11; // rdx
  IDCompThumbnailParent *v12; // rcx
  IDCompThumbnailParent *v13; // rbx
  IDCompBatcher *v14; // rcx
  IDCompBatchAnimationCallback *v16; // rdx
  CDCompAbstractThumbnail::CAutoBatcher batch; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IDCompThumbnailParent> spVisualNewParent; // [rsp+80h] [rbp+30h] BYREF
  IDCompBatcher *v19; // [rsp+88h] [rbp+38h]
  DCompThumbnailHelpers::CDCompFactoryBatcher *p_batcher; // [rsp+90h] [rbp+40h]

  v4 = (CDCompAbstractThumbnail *)((char *)this - 24);
  batch.spThis.ptr_ = (CDCompAbstractThumbnail *)((char *)this - 24);
  if ( this != (CDCompAbstractThumbnail *)24 )
    v4->AddRef((CDCompAbstractThumbnail *)((char *)this - 24));
  ptr = v4->_spDeviceManager.ptr_;
  v19 = ptr;
  if ( ptr )
    ptr->AddRef(ptr);
  p_batcher = &batch.batcher;
  v6 = ptr;
  batch.batcher._spBatcher.ptr_ = ptr;
  if ( ptr )
  {
    ptr->AddRef(ptr);
    v6 = batch.batcher._spBatcher.ptr_;
  }
  batch.batcher._spAnimationCallback.ptr_ = 0LL;
  if ( v6 )
  {
    v6->BeginUpdates(v6, &GUID_NULL);
    if ( batch.batcher._spAnimationCallback.ptr_ )
      batch.batcher._spAnimationCallback.ptr_->OnBeginBatchUpdate(batch.batcher._spAnimationCallback.ptr_);
  }
  if ( ptr )
    ptr->Release(ptr);
  spVisualNewParent.ptr_ = 0LL;
  if ( pParent )
    v7 = pParent->QueryInterface(pParent, &GUID_38a79386_a248_440a_a519_4ce1ec3f327c, (void **)&spVisualNewParent);
  else
    v7 = this->_outerFrame.m_verticalEdgeScale.ptr_->SetCenterX(
           this->_outerFrame.m_verticalEdgeScale.ptr_,
           (IDCompositionAnimation *)&spVisualNewParent);
  v8 = v7;
  if ( v7 < 0 )
    goto LABEL_26;
  v9 = v4 ? &this->gap8 : 0LL;
  v10 = (IDCompThumbnailChild *)&this->gap8;
  v8 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)&this->_fMaintainAspectRatio + 32LL))(
         *(_QWORD *)&this->_fMaintainAspectRatio,
         v9);
  if ( v8 < 0 )
    goto LABEL_26;
  if ( !v4 )
    v10 = 0LL;
  v8 = spVisualNewParent.ptr_->AddVisual(spVisualNewParent.ptr_, v10, 0, 0LL);
  if ( v8 < 0 )
    goto LABEL_26;
  v11 = *(IDCompThumbnailParent **)&this->_fMaintainAspectRatio;
  v12 = spVisualNewParent.ptr_;
  if ( v11 != spVisualNewParent.ptr_ )
  {
    v13 = spVisualNewParent.ptr_;
    if ( spVisualNewParent.ptr_ )
    {
      ((void (*)(void))spVisualNewParent.ptr_->AddRef)();
      v11 = *(IDCompThumbnailParent **)&this->_fMaintainAspectRatio;
      v12 = spVisualNewParent.ptr_;
    }
    *(_QWORD *)&this->_fMaintainAspectRatio = v13;
    if ( v11 )
    {
      v11->Release(v11);
LABEL_26:
      v12 = spVisualNewParent.ptr_;
    }
  }
  if ( v12 )
  {
    spVisualNewParent.ptr_ = 0LL;
    v12->Release(v12);
  }
  v14 = batch.batcher._spBatcher.ptr_;
  if ( batch.batcher._spBatcher.ptr_ )
  {
    batch.batcher._spBatcher.ptr_->EndUpdates(batch.batcher._spBatcher.ptr_, 0);
    v14 = batch.batcher._spBatcher.ptr_;
  }
  if ( batch.batcher._spAnimationCallback.ptr_ )
  {
    batch.batcher._spAnimationCallback.ptr_->OnEndBatchUpdate(batch.batcher._spAnimationCallback.ptr_);
    v16 = batch.batcher._spAnimationCallback.ptr_;
    v14 = batch.batcher._spBatcher.ptr_;
    if ( batch.batcher._spAnimationCallback.ptr_ )
    {
      batch.batcher._spAnimationCallback.ptr_ = 0LL;
      v16->Release(v16);
      v14 = batch.batcher._spBatcher.ptr_;
    }
  }
  if ( v14 )
  {
    batch.batcher._spBatcher.ptr_ = 0LL;
    v14->Release(v14);
  }
  if ( batch.spThis.ptr_ )
    batch.spThis.ptr_->Release(batch.spThis.ptr_);
  return (unsigned int)v8;
}
