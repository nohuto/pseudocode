/*
 * XREFs of ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z2@Z @ 0x18009AEE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDCompCustomPaintThumbnail::CustomPaint(
        CDCompCustomPaintThumbnail *this,
        void (__fastcall *pfn)(ID2D1DeviceContext *, const tagSIZE *, __int64),
        __int64 lParam)
{
  _QWORD *v6; // rbx
  IDCompBatcher *v7; // rbx
  IDCompBatcher *ptr; // rcx
  int v9; // ebx
  ID2D1DeviceContext *v10; // rcx
  IDCompBatcher *v11; // rcx
  IUnknown *v12; // rcx
  IDCompBatchAnimationCallback *v14; // rdx
  Microsoft::WRL::ComPtr<ID2D1DeviceContext> spD2DContext; // [rsp+30h] [rbp-29h] BYREF
  CDCompAbstractThumbnail::CAutoBatcher batch; // [rsp+38h] [rbp-21h] BYREF
  tagPOINT pointOffset; // [rsp+50h] [rbp-9h] BYREF
  __int64 v18; // [rsp+58h] [rbp-1h]
  IDCompBatcher *v19; // [rsp+60h] [rbp+7h]
  DCompThumbnailHelpers::CDCompFactoryBatcher *p_batcher; // [rsp+68h] [rbp+Fh]
  __int128 v21; // [rsp+70h] [rbp+17h] BYREF
  float x; // [rsp+80h] [rbp+27h]
  float y; // [rsp+84h] [rbp+2Bh]

  v18 = -2LL;
  v6 = &this[-1].gap248;
  batch.spThis.ptr_ = (CDCompCustomPaintThumbnail *)((char *)this - 24);
  if ( this != (CDCompCustomPaintThumbnail *)24 )
    (*(void (__fastcall **)(_BYTE *))(*v6 + 8LL))(&this[-1].gap248);
  v7 = (IDCompBatcher *)v6[57];
  v19 = v7;
  if ( v7 )
    v7->AddRef(v7);
  p_batcher = &batch.batcher;
  ptr = v7;
  batch.batcher._spBatcher.ptr_ = v7;
  if ( v7 )
  {
    v7->AddRef(v7);
    ptr = batch.batcher._spBatcher.ptr_;
  }
  batch.batcher._spAnimationCallback.ptr_ = 0LL;
  if ( ptr )
  {
    ptr->BeginUpdates(ptr, &GUID_NULL);
    if ( batch.batcher._spAnimationCallback.ptr_ )
      batch.batcher._spAnimationCallback.ptr_->OnBeginBatchUpdate(batch.batcher._spAnimationCallback.ptr_);
  }
  if ( v7 )
    v7->Release(v7);
  pointOffset = 0LL;
  spD2DContext.ptr_ = 0LL;
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, Microsoft::WRL::ComPtr<ID2D1DeviceContext> *, tagPOINT *))(**(_QWORD **)&this->_scale[1] + 24LL))(
         *(_QWORD *)&this->_scale[1],
         0LL,
         &GUID_e8f7fe7a_191c_466d_ad95_975678bda998,
         &spD2DContext,
         &pointOffset);
  if ( v9 >= 0 )
  {
    v21 = _xmm;
    x = (float)pointOffset.x;
    y = (float)pointOffset.y;
    spD2DContext.ptr_->SetTransform(spD2DContext.ptr_, (const D2D_MATRIX_3X2_F *)&v21);
    spD2DContext.ptr_->Clear(spD2DContext.ptr_, 0LL);
    pfn(spD2DContext.ptr_, (const tagSIZE *)&this->_opacity, lParam);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this->_scale[1] + 32LL))(*(_QWORD *)&this->_scale[1]);
  }
  v10 = spD2DContext.ptr_;
  if ( spD2DContext.ptr_ )
  {
    spD2DContext.ptr_ = 0LL;
    v10->Release(v10);
  }
  v11 = batch.batcher._spBatcher.ptr_;
  if ( batch.batcher._spBatcher.ptr_ )
  {
    batch.batcher._spBatcher.ptr_->EndUpdates(batch.batcher._spBatcher.ptr_, 0);
    v11 = batch.batcher._spBatcher.ptr_;
  }
  if ( batch.batcher._spAnimationCallback.ptr_ )
  {
    batch.batcher._spAnimationCallback.ptr_->OnEndBatchUpdate(batch.batcher._spAnimationCallback.ptr_);
    v14 = batch.batcher._spAnimationCallback.ptr_;
    v11 = batch.batcher._spBatcher.ptr_;
    if ( batch.batcher._spAnimationCallback.ptr_ )
    {
      batch.batcher._spAnimationCallback.ptr_ = 0LL;
      v14->Release(v14);
      v11 = batch.batcher._spBatcher.ptr_;
    }
  }
  if ( v11 )
  {
    batch.batcher._spBatcher.ptr_ = 0LL;
    v11->Release(v11);
  }
  v12 = batch.spThis.ptr_;
  if ( batch.spThis.ptr_ )
  {
    batch.spThis.ptr_ = 0LL;
    v12->Release(v12);
  }
  return (unsigned int)v9;
}
