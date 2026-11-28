/*
 * XREFs of ?SetDragStartRect@CDragVisual@@UEAAXUtagRECT@@@Z @ 0x180459100
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800C4108 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800C419C (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5308 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnailOptions@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18045AF10 (-_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnai.c)
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NAEBUCRect@Geometry@@@Z @ 0x18045B1E4 (-_UpdateThumbnailRect@CDragVisual@@AEAA_NAEBUCRect@Geometry@@@Z.c)
 */

void __fastcall CDragVisual::SetDragStartRect(CDragVisual *this, tagRECT *rc)
{
  Geometry::CRect v2; // xmm0
  int bottom; // eax
  IDCompThumbnail *ptr; // rdx
  Geometry::CRect v6; // xmm1
  Microsoft::WRL::ComPtr<IAppLayoutItem> v7[2]; // [rsp+30h] [rbp-50h] BYREF
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+40h] [rbp-40h] BYREF
  Geometry::CRect rcClient; // [rsp+50h] [rbp-30h] BYREF
  Geometry::CRect rcThumbnailOld; // [rsp+60h] [rbp-20h] BYREF

  v2 = *(Geometry::CRect *)&this->_rcMonitorWorkArea.right;
  BYTE1(this->_rcThumbnail.bottom) = 1;
  v7[0] = *(Microsoft::WRL::ComPtr<IAppLayoutItem> *)&rc->left;
  LODWORD(v7[1].ptr_) = rc->right;
  bottom = rc->bottom;
  ptr = this->_spCachedThumbnailParent.ptr_;
  HIDWORD(v7[1].ptr_) = bottom;
  v6 = *(Geometry::CRect *)&v7[0].ptr_;
  *(_OWORD *)&this->_rcWindow.right = *(_OWORD *)&v7[0].ptr_;
  rcClient = v6;
  rcThumbnailOld = v2;
  MapWindowPoints(0LL, (HWND)ptr, (LPPOINT)&rcClient, 2u);
  if ( CDragVisual::_UpdateThumbnailRect((CDragVisual *)((char *)this - 24), &rcClient) && this->_spApp.ptr_ )
  {
    v7[0] = (Microsoft::WRL::ComPtr<IAppLayoutItem>)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IDragVisual,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IDragVisual,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IDragVisual,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDragVisual,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITempAppVisualHost>::ITempAppVisualHost::IUnknown::__vftable;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v7);
    DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
      &batch,
      (const Microsoft::WRL::ComPtr<IDCompBatcher> *)v7,
      &GUID_NULL,
      0LL);
    Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)v7);
    if ( !(unsigned __int8)this->_spAppLayout.ptr_->IsFullScreen(this->_spAppLayout.ptr_) )
      ((void (__fastcall *)(IAppLayout *, Geometry::CRect *, _QWORD, _QWORD))this->_spAppLayout.ptr_->IsEmpty)(
        this->_spAppLayout.ptr_,
        &rcThumbnailOld,
        0LL,
        0LL);
    CDragVisual::_UpdateThumbnail(
      (CDragVisual *)((char *)this - 24),
      TraceLogging|Telemetry,
      (DirtyBitFlags)9,
      None,
      0LL);
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
  }
}
