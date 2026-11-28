/*
 * XREFs of ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x1800951D0
 * Callers:
 *     ??_ECSolidColorThumbnail@@UEAAPEAXI@Z @ 0x180093B10 (--_ECSolidColorThumbnail@@UEAAPEAXI@Z.c)
 *     ??_ECDCompWindowThumbnail@@UEAAPEAXI@Z @ 0x1800944B0 (--_ECDCompWindowThumbnail@@UEAAPEAXI@Z.c)
 *     ??_ECDCompCustomPaintThumbnail@@UEAAPEAXI@Z @ 0x1800948D0 (--_ECDCompCustomPaintThumbnail@@UEAAPEAXI@Z.c)
 *     ??1CDCompShellTabThumbnail@@UEAA@XZ @ 0x1801EB1A4 (--1CDCompShellTabThumbnail@@UEAA@XZ.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@UIWindowThumbnail@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1801EB490 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@UIWindowThu.c)
 *     ??_ECDCompDesktopThumbnail@@UEAAPEAXI@Z @ 0x1801EB530 (--_ECDCompDesktopThumbnail@@UEAAPEAXI@Z.c)
 *     ??_GCDCompVirtualDesktopThumbnail@@UEAAPEAXI@Z @ 0x1801EB620 (--_GCDCompVirtualDesktopThumbnail@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDCompAbstractThumbnail::~CDCompAbstractThumbnail(CDCompAbstractThumbnail *this)
{
  IDCompositionVisual2 *ptr; // rcx
  IDCompThumbnailParent *v3; // rcx
  ISwitchThumbnailDeviceManager *v4; // rcx
  IUIAnimationVariable2 *v5; // rcx
  IUIAnimationVariable2 *v6; // rcx
  IUIAnimationVariable2 *v7; // rcx
  IUIAnimationVariable2 *v8; // rcx
  IUIAnimationVariable2 *v9; // rcx
  IUIAnimationVariable2 *v10; // rcx
  IUIAnimationTransitionLibrary2 *v11; // rcx
  IUIAnimationManager2 *v12; // rcx
  IDCompositionDesktopDevice *v13; // rcx
  IDCompThumbnailParent *v14; // rcx
  ISwitchThumbnailDeviceManager *v15; // rcx
  ISwitchThumbnailFactory *v16; // rcx
  IDCompositionScaleTransform *v17; // rcx
  IDCompositionScaleTransform *v18; // rcx
  IDCompositionVisual *v19; // rcx
  IDCompositionVisual *v20; // rcx
  IDCompositionVisual *v21; // rcx
  IDCompositionVisual *v22; // rcx
  IDCompositionVisual *v23; // rcx
  IDCompositionSurface *v24; // rcx
  IDCompositionDesktopDevice *v25; // rcx
  IUIAnimationVariable2 *v26; // rcx
  IDCompositionScaleTransform *v27; // rcx
  IDCompositionScaleTransform *v28; // rcx
  IDCompositionVisual *v29; // rcx
  IDCompositionVisual *v30; // rcx
  IDCompositionVisual *v31; // rcx
  IDCompositionVisual *v32; // rcx
  IDCompositionVisual *v33; // rcx
  IDCompositionSurface *v34; // rcx
  IDCompositionDesktopDevice *v35; // rcx
  IUIAnimationVariable2 *v36; // rcx
  IDCompositionEffectGroup *v37; // rcx
  IDCompositionRectangleClip *v38; // rcx
  IDCompositionVisual2 *v39; // rcx
  IDCompositionVisual2 *v40; // rcx
  IDCompositionVisual2 *v41; // rcx
  IDCompositionVisual2 *v42; // rcx
  IDCompositionVisual2 *v43; // rcx
  IUIAnimationVariableOffset *v44; // rcx
  IUIAnimationVariableOffset *v45; // rcx
  IUIAnimationVariableOffset *v46; // rcx
  IUIAnimationVariableOffset *v47; // rcx
  IDCompositionScaleTransform *v48; // rcx
  IDCompositionMatrixTransform3D *v49; // rcx
  IDCompositionRotateTransform3D *v50; // rcx
  IDCompositionTranslateTransform *v51; // rcx
  IDCompositionScaleTransform *v52; // rcx
  IDCompositionVisual2 *v53; // rcx

  this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::Selector<CDCompThumbnailBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild> >::CDCompThumbnailBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDCompThumbnailParent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailParent>::IDCompThumbnailParent::IUnknown::__vftable = (CDCompAbstractThumbnail_vtbl *)CDCompAbstractThumbnail::`vftable';
  this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::IDCompThumbnail::IUnknown::__vftable = (Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild> >_vtbl *)CDCompAbstractThumbnail::`vftable'{for `IDCompThumbnail'};
  this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>::IDCompThumbnailChild::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>_vtbl *)CDCompAbstractThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  ptr = this->_spVisual.ptr_;
  if ( ptr )
    ptr->RemoveAllVisuals(ptr);
  v3 = this->_spVisualParent.ptr_;
  if ( v3 )
    v3->RemoveVisual(
      v3,
      &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>);
  v4 = this->_spDeviceManager.ptr_;
  if ( v4 )
    v4->CommitIfNotBatched(v4, 0);
  v5 = this->_spRotateAnimationVariable.ptr_;
  if ( v5 )
  {
    this->_spRotateAnimationVariable.ptr_ = 0LL;
    v5->Release(v5);
  }
  v6 = this->_spClipAnimationVariable.ptr_;
  if ( v6 )
  {
    this->_spClipAnimationVariable.ptr_ = 0LL;
    v6->Release(v6);
  }
  v7 = this->_spOpacityAnimationVariable.ptr_;
  if ( v7 )
  {
    this->_spOpacityAnimationVariable.ptr_ = 0LL;
    v7->Release(v7);
  }
  v8 = this->_spCenterPosAnimationVariable.ptr_;
  if ( v8 )
  {
    this->_spCenterPosAnimationVariable.ptr_ = 0LL;
    v8->Release(v8);
  }
  v9 = this->_spBorderScaleAnimationVariable.ptr_;
  if ( v9 )
  {
    this->_spBorderScaleAnimationVariable.ptr_ = 0LL;
    v9->Release(v9);
  }
  v10 = this->_spScaleAnimationVariable.ptr_;
  if ( v10 )
  {
    this->_spScaleAnimationVariable.ptr_ = 0LL;
    v10->Release(v10);
  }
  v11 = this->_spTransitionLibrary.ptr_;
  if ( v11 )
  {
    this->_spTransitionLibrary.ptr_ = 0LL;
    v11->Release(v11);
  }
  v12 = this->_spWAM.ptr_;
  if ( v12 )
  {
    this->_spWAM.ptr_ = 0LL;
    v12->Release(v12);
  }
  v13 = this->_spDevice.ptr_;
  if ( v13 )
  {
    this->_spDevice.ptr_ = 0LL;
    v13->Release(v13);
  }
  v14 = this->_spVisualParent.ptr_;
  if ( v14 )
  {
    this->_spVisualParent.ptr_ = 0LL;
    v14->Release(v14);
  }
  v15 = this->_spDeviceManager.ptr_;
  if ( v15 )
  {
    this->_spDeviceManager.ptr_ = 0LL;
    v15->Release(v15);
  }
  v16 = this->_spWindow.ptr_;
  if ( v16 )
  {
    this->_spWindow.ptr_ = 0LL;
    v16->Release(v16);
  }
  v17 = this->_outerFrame.m_horizontalEdgeScale.ptr_;
  if ( v17 )
  {
    this->_outerFrame.m_horizontalEdgeScale.ptr_ = 0LL;
    v17->Release(v17);
  }
  v18 = this->_outerFrame.m_verticalEdgeScale.ptr_;
  if ( v18 )
  {
    this->_outerFrame.m_verticalEdgeScale.ptr_ = 0LL;
    v18->Release(v18);
  }
  v19 = this->_outerFrame.m_left.ptr_;
  if ( v19 )
  {
    this->_outerFrame.m_left.ptr_ = 0LL;
    v19->Release(v19);
  }
  v20 = this->_outerFrame.m_bottom.ptr_;
  if ( v20 )
  {
    this->_outerFrame.m_bottom.ptr_ = 0LL;
    v20->Release(v20);
  }
  v21 = this->_outerFrame.m_right.ptr_;
  if ( v21 )
  {
    this->_outerFrame.m_right.ptr_ = 0LL;
    v21->Release(v21);
  }
  v22 = this->_outerFrame.m_top.ptr_;
  if ( v22 )
  {
    this->_outerFrame.m_top.ptr_ = 0LL;
    v22->Release(v22);
  }
  v23 = this->_outerFrame.m_root.ptr_;
  if ( v23 )
  {
    this->_outerFrame.m_root.ptr_ = 0LL;
    v23->Release(v23);
  }
  v24 = this->_outerFrame.m_contentBitmap.ptr_;
  if ( v24 )
  {
    this->_outerFrame.m_contentBitmap.ptr_ = 0LL;
    v24->Release(v24);
  }
  v25 = this->_outerFrame.m_device.ptr_;
  if ( v25 )
  {
    this->_outerFrame.m_device.ptr_ = 0LL;
    v25->Release(v25);
  }
  v26 = this->_outerFrame.m_scale.ptr_;
  if ( v26 )
  {
    this->_outerFrame.m_scale.ptr_ = 0LL;
    v26->Release(v26);
  }
  v27 = this->_innerFrame.m_horizontalEdgeScale.ptr_;
  if ( v27 )
  {
    this->_innerFrame.m_horizontalEdgeScale.ptr_ = 0LL;
    v27->Release(v27);
  }
  v28 = this->_innerFrame.m_verticalEdgeScale.ptr_;
  if ( v28 )
  {
    this->_innerFrame.m_verticalEdgeScale.ptr_ = 0LL;
    v28->Release(v28);
  }
  v29 = this->_innerFrame.m_left.ptr_;
  if ( v29 )
  {
    this->_innerFrame.m_left.ptr_ = 0LL;
    v29->Release(v29);
  }
  v30 = this->_innerFrame.m_bottom.ptr_;
  if ( v30 )
  {
    this->_innerFrame.m_bottom.ptr_ = 0LL;
    v30->Release(v30);
  }
  v31 = this->_innerFrame.m_right.ptr_;
  if ( v31 )
  {
    this->_innerFrame.m_right.ptr_ = 0LL;
    v31->Release(v31);
  }
  v32 = this->_innerFrame.m_top.ptr_;
  if ( v32 )
  {
    this->_innerFrame.m_top.ptr_ = 0LL;
    v32->Release(v32);
  }
  v33 = this->_innerFrame.m_root.ptr_;
  if ( v33 )
  {
    this->_innerFrame.m_root.ptr_ = 0LL;
    v33->Release(v33);
  }
  v34 = this->_innerFrame.m_contentBitmap.ptr_;
  if ( v34 )
  {
    this->_innerFrame.m_contentBitmap.ptr_ = 0LL;
    v34->Release(v34);
  }
  v35 = this->_innerFrame.m_device.ptr_;
  if ( v35 )
  {
    this->_innerFrame.m_device.ptr_ = 0LL;
    v35->Release(v35);
  }
  v36 = this->_innerFrame.m_scale.ptr_;
  if ( v36 )
  {
    this->_innerFrame.m_scale.ptr_ = 0LL;
    v36->Release(v36);
  }
  v37 = this->_spVisualEffect.ptr_;
  if ( v37 )
  {
    this->_spVisualEffect.ptr_ = 0LL;
    v37->Release(v37);
  }
  v38 = this->_spClip.ptr_;
  if ( v38 )
  {
    this->_spClip.ptr_ = 0LL;
    v38->Release(v38);
  }
  v39 = this->_spFrameVisual.ptr_;
  if ( v39 )
  {
    this->_spFrameVisual.ptr_ = 0LL;
    v39->Release(v39);
  }
  v40 = this->_spBorderVisual.ptr_;
  if ( v40 )
  {
    this->_spBorderVisual.ptr_ = 0LL;
    v40->Release(v40);
  }
  v41 = this->_spCenteredVisual.ptr_;
  if ( v41 )
  {
    this->_spCenteredVisual.ptr_ = 0LL;
    v41->Release(v41);
  }
  v42 = this->_spClippingVisual.ptr_;
  if ( v42 )
  {
    this->_spClippingVisual.ptr_ = 0LL;
    v42->Release(v42);
  }
  v43 = this->_spThumbnailVisual.ptr_;
  if ( v43 )
  {
    this->_spThumbnailVisual.ptr_ = 0LL;
    v43->Release(v43);
  }
  v44 = this->_spSecondaryClipOffset.ptr_;
  if ( v44 )
  {
    this->_spSecondaryClipOffset.ptr_ = 0LL;
    v44->Release(v44);
  }
  v45 = this->_spSecondaryBorderScaleOffset.ptr_;
  if ( v45 )
  {
    this->_spSecondaryBorderScaleOffset.ptr_ = 0LL;
    v45->Release(v45);
  }
  v46 = this->_spSecondaryScaleOffset.ptr_;
  if ( v46 )
  {
    this->_spSecondaryScaleOffset.ptr_ = 0LL;
    v46->Release(v46);
  }
  v47 = this->_spSecondaryOffset.ptr_;
  if ( v47 )
  {
    this->_spSecondaryOffset.ptr_ = 0LL;
    v47->Release(v47);
  }
  v48 = this->_spThumbnailBackgroundScaleTransform.ptr_;
  if ( v48 )
  {
    this->_spThumbnailBackgroundScaleTransform.ptr_ = 0LL;
    v48->Release(v48);
  }
  v49 = this->_spProjectionTransform.ptr_;
  if ( v49 )
  {
    this->_spProjectionTransform.ptr_ = 0LL;
    v49->Release(v49);
  }
  v50 = this->_spTiltTransform.ptr_;
  if ( v50 )
  {
    this->_spTiltTransform.ptr_ = 0LL;
    v50->Release(v50);
  }
  v51 = this->_spCenterTransform.ptr_;
  if ( v51 )
  {
    this->_spCenterTransform.ptr_ = 0LL;
    v51->Release(v51);
  }
  v52 = this->_spScaleTransform.ptr_;
  if ( v52 )
  {
    this->_spScaleTransform.ptr_ = 0LL;
    v52->Release(v52);
  }
  v53 = this->_spVisual.ptr_;
  if ( v53 )
  {
    this->_spVisual.ptr_ = 0LL;
    v53->Release(v53);
  }
}
