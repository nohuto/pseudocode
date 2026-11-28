/*
 * XREFs of ??0CDCompAbstractThumbnail@@IEAA@XZ @ 0x180094FF0
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microsoft@@QEAA@XZ @ 0x180093AA4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microso.c)
 *     ??0CDCompWindowThumbnail@@QEAA@XZ @ 0x1800943DC (--0CDCompWindowThumbnail@@QEAA@XZ.c)
 *     ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x180094610 (-CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4Custo.c)
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x180094D20 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PE.c)
 *     ??0CDCompShellTabThumbnail@@QEAA@XZ @ 0x1801EAE5C (--0CDCompShellTabThumbnail@@QEAA@XZ.c)
 *     ??0CDCompVirtualDesktopThumbnail@@QEAA@XZ @ 0x1801EAF44 (--0CDCompVirtualDesktopThumbnail@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CDCompAbstractThumbnail::CDCompAbstractThumbnail(CDCompAbstractThumbnail *this)
{
  this->_spVisual.ptr_ = 0LL;
  this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::Selector<CDCompThumbnailBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild> >::CDCompThumbnailBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDCompThumbnailParent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailParent>::IDCompThumbnailParent::IUnknown::__vftable = (CDCompAbstractThumbnail_vtbl *)CDCompAbstractThumbnail::`vftable';
  this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::IDCompThumbnail::IUnknown::__vftable = (Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild> >_vtbl *)CDCompAbstractThumbnail::`vftable'{for `IDCompThumbnail'};
  this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>::IDCompThumbnailChild::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>_vtbl *)CDCompAbstractThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  this->_sizeUnscaled = 0LL;
  *(_QWORD *)&this->_cxBorder = 0LL;
  this->_borderMode = None;
  this->_spScaleTransform.ptr_ = 0LL;
  this->_spCenterTransform.ptr_ = 0LL;
  this->_spTiltTransform.ptr_ = 0LL;
  this->_spProjectionTransform.ptr_ = 0LL;
  this->_spThumbnailBackgroundScaleTransform.ptr_ = 0LL;
  this->_spSecondaryOffset.ptr_ = 0LL;
  this->_spSecondaryScaleOffset.ptr_ = 0LL;
  this->_spSecondaryBorderScaleOffset.ptr_ = 0LL;
  this->_spSecondaryClipOffset.ptr_ = 0LL;
  this->_spThumbnailVisual.ptr_ = 0LL;
  this->_spClippingVisual.ptr_ = 0LL;
  this->_spCenteredVisual.ptr_ = 0LL;
  this->_spBorderVisual.ptr_ = 0LL;
  this->_spFrameVisual.ptr_ = 0LL;
  this->_spClip.ptr_ = 0LL;
  this->_spVisualEffect.ptr_ = 0LL;
  this->_innerFrame.m_color = 0;
  *(_QWORD *)&this->_innerFrame.m_opacity = 1065353216LL;
  this->_innerFrame.m_size = 0LL;
  this->_innerFrame.m_scale.ptr_ = 0LL;
  this->_innerFrame.m_device.ptr_ = 0LL;
  this->_innerFrame.m_contentBitmap.ptr_ = 0LL;
  this->_innerFrame.m_root.ptr_ = 0LL;
  this->_innerFrame.m_top.ptr_ = 0LL;
  this->_innerFrame.m_right.ptr_ = 0LL;
  this->_innerFrame.m_bottom.ptr_ = 0LL;
  this->_innerFrame.m_left.ptr_ = 0LL;
  this->_innerFrame.m_verticalEdgeScale.ptr_ = 0LL;
  this->_innerFrame.m_horizontalEdgeScale.ptr_ = 0LL;
  this->_innerFrame.m_staticScale[0] = 1.0;
  this->_innerFrame.m_staticScale[1] = 1.0;
  this->_outerFrame.m_color = 0;
  *(_QWORD *)&this->_outerFrame.m_opacity = 1065353216LL;
  this->_outerFrame.m_size = 0LL;
  this->_outerFrame.m_scale.ptr_ = 0LL;
  this->_outerFrame.m_device.ptr_ = 0LL;
  this->_outerFrame.m_contentBitmap.ptr_ = 0LL;
  this->_outerFrame.m_root.ptr_ = 0LL;
  this->_outerFrame.m_top.ptr_ = 0LL;
  this->_outerFrame.m_right.ptr_ = 0LL;
  this->_outerFrame.m_bottom.ptr_ = 0LL;
  this->_outerFrame.m_left.ptr_ = 0LL;
  this->_outerFrame.m_verticalEdgeScale.ptr_ = 0LL;
  this->_outerFrame.m_horizontalEdgeScale.ptr_ = 0LL;
  this->_outerFrame.m_staticScale[0] = 1.0;
  this->_outerFrame.m_staticScale[1] = 1.0;
  this->_fMaintainAspectRatio = 1;
  this->_spWindow.ptr_ = 0LL;
  this->_spDeviceManager.ptr_ = 0LL;
  this->_spVisualParent.ptr_ = 0LL;
  this->_spDevice.ptr_ = 0LL;
  this->_spWAM.ptr_ = 0LL;
  this->_spTransitionLibrary.ptr_ = 0LL;
  this->_spScaleAnimationVariable.ptr_ = 0LL;
  this->_spBorderScaleAnimationVariable.ptr_ = 0LL;
  this->_spCenterPosAnimationVariable.ptr_ = 0LL;
  this->_spOpacityAnimationVariable.ptr_ = 0LL;
  this->_spClipAnimationVariable.ptr_ = 0LL;
  this->_spRotateAnimationVariable.ptr_ = 0LL;
  this->_opacity = 1.0;
}
