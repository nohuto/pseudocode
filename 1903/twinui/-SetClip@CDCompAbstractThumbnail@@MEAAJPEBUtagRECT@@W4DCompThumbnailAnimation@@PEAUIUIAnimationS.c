/*
 * XREFs of ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180093D00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x180093C24 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x180093EE0 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x180093F4C (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180097EFC (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ?_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x18009882C (-_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_RemoveClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x1801EFFB8 (-_RemoveClip@CDCompAbstractThumbnail@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDCompAbstractThumbnail::SetClip(
        CDCompAbstractThumbnail *this,
        const tagRECT *prcClip,
        DCompThumbnailAnimation animation,
        IUIAnimationStoryboardEventHandler2 *pHandler)
{
  CDCompAbstractThumbnail *v7; // r12
  __int64 v8; // rdi
  int Storyboard; // esi
  IDCompositionVisual2 *ptr; // r15
  DCompThumbnailAnimation v11; // r15d
  IUIAnimationStoryboard2 *v12; // rbx
  IUIAnimationStoryboard2_vtbl *v13; // rdi
  __int64 v14; // rdx
  HRESULT v16; // eax
  signed __int64 v17; // rbx
  Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> spStoryboard; // [rsp+40h] [rbp-49h] BYREF
  __int64 v19; // [rsp+48h] [rbp-41h]
  CDCompAbstractThumbnail::CAutoBatcher batch; // [rsp+50h] [rbp-39h] BYREF
  int rgFinalClipValues[4]; // [rsp+68h] [rbp-21h] BYREF
  long double rgClipValues[4]; // [rsp+78h] [rbp-11h] BYREF

  v19 = -2LL;
  *(_QWORD *)&rgClipValues[0] = pHandler;
  v7 = (CDCompAbstractThumbnail *)((char *)this - 24);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(&batch, (CDCompAbstractThumbnail *)((char *)this - 24));
  v8 = 0LL;
  Storyboard = 0;
  if ( !prcClip )
  {
    if ( !this->_spCenteredVisual.ptr_ )
      goto LABEL_11;
    v16 = CDCompAbstractThumbnail::_RemoveClip(v7);
    goto LABEL_18;
  }
  ptr = this->_spCenteredVisual.ptr_;
  if ( !ptr )
    Storyboard = CDCompAbstractThumbnail::_InitializeClip(v7);
  v11 = ptr != 0LL ? animation : None;
  if ( Storyboard >= 0 )
  {
    if ( v11 != (UseSetErrorInfo|SuppressExceptions) )
    {
      Storyboard = this->_spSecondaryOffset.ptr_->GetOffsets(
                     this->_spSecondaryOffset.ptr_,
                     (float *)rgFinalClipValues,
                     4);
      if ( Storyboard >= 0 )
      {
        spStoryboard.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spStoryboard);
        Storyboard = CDCompAbstractThumbnail::_CreateStoryboard(
                       v7,
                       &spStoryboard.ptr_,
                       v11,
                       *(IUIAnimationStoryboardEventHandler2 **)&rgClipValues[0]);
        if ( Storyboard >= 0 )
        {
          rgClipValues[0] = (float)((float)prcClip->left - *(float *)rgFinalClipValues);
          rgClipValues[1] = (float)((float)prcClip->top - *(float *)&rgFinalClipValues[1]);
          rgClipValues[2] = (float)((float)prcClip->right - *(float *)&rgFinalClipValues[2]);
          rgClipValues[3] = (float)((float)prcClip->bottom - *(float *)&rgFinalClipValues[3]);
          v12 = spStoryboard.ptr_;
          Storyboard = CDCompAbstractThumbnail::_AddTransition(
                         v7,
                         v11,
                         TATT_TRANSLATE_2D,
                         spStoryboard.ptr_,
                         this->_spBorderScaleAnimationVariable.ptr_,
                         rgClipValues,
                         4u);
          if ( Storyboard >= 0 )
          {
            v13 = v12->__vftable;
            ((void (__fastcall *)(IDCompositionScaleTransform *))this->_outerFrame.m_horizontalEdgeScale.ptr_->SetCenterX)(this->_outerFrame.m_horizontalEdgeScale.ptr_);
            Storyboard = ((__int64 (__fastcall *)(IUIAnimationStoryboard2 *, __int64, _QWORD))v13->Schedule)(
                           v12,
                           v14,
                           0LL);
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spStoryboard);
      }
      goto LABEL_11;
    }
    Storyboard = this->_spBorderScaleAnimationVariable.ptr_->GetFinalIntegerVectorValue(
                   this->_spBorderScaleAnimationVariable.ptr_,
                   rgFinalClipValues,
                   4u);
    if ( Storyboard < 0 )
      goto LABEL_11;
    v17 = (char *)prcClip - (char *)rgFinalClipValues;
    do
    {
      *(float *)((char *)rgClipValues + v8 * 4) = (float)(*(int *)((char *)&rgFinalClipValues[v8] + v17)
                                                        - rgFinalClipValues[v8]);
      ++v8;
    }
    while ( v8 < 4 );
    v16 = this->_spSecondaryOffset.ptr_->SetOffsets(
            this->_spSecondaryOffset.ptr_,
            this->_spBorderScaleAnimationVariable.ptr_,
            (float *)rgClipValues,
            4);
LABEL_18:
    Storyboard = v16;
  }
LABEL_11:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch.batcher);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&batch);
  return (unsigned int)Storyboard;
}
