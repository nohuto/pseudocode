/*
 * XREFs of ?SetMode@CDragVisual@@UEAAXW4DragVisualMode@@@Z @ 0x180459280
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800C4108 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800C419C (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5308 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnailOptions@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18045AF10 (-_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnai.c)
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z @ 0x18045B220 (-_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z.c)
 */

void __fastcall CDragVisual::SetMode(CDragVisual *this, DragVisualMode newMode)
{
  DragVisualMode ptr_high; // edx
  DirtyBitFlags v5; // edi
  UpdateThumbnailOptions v6; // r15d
  IAppLayout *v7; // rcx
  IAppLayout *ptr; // rcx
  int v9; // ecx
  int v10; // eax
  _GUID v11; // xmm0
  Microsoft::WRL::ComPtr<IAppLayoutItem> v12; // [rsp+30h] [rbp-48h] BYREF
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+38h] [rbp-40h] BYREF
  _GUID animationTelemetryGuid; // [rsp+48h] [rbp-30h] BYREF

  ptr_high = HIDWORD(this->_spCachedThumbnail.ptr_);
  if ( newMode != ptr_high )
  {
    v5 = 4;
    v6 = None;
    if ( ptr_high != 6 )
      v5 = None;
    animationTelemetryGuid = GUID_NULL;
    if ( ptr_high == 4 && (v7 = this->_spAppLayout.ptr_) != 0LL && (unsigned __int8)v7->IsFullScreen(v7) )
    {
      v5 |= 8u;
      v6 = Telemetry;
    }
    else
    {
      ptr = this->_spAppLayout.ptr_;
      if ( ptr )
        ((void (__fastcall *)(IAppLayout *, _QWORD, _QWORD, _QWORD))ptr->IsEmpty)(ptr, 0LL, 0LL, 0LL);
    }
    if ( HIDWORD(this->_spCachedThumbnail.ptr_) == 1 || HIDWORD(this->_spCachedThumbnail.ptr_) == 4 )
    {
      this->_ptsHimetricLast.x = MulDiv(
                                   LODWORD(this->_hwnd) - this->_rcWorkArea.right,
                                   100,
                                   this->_rcMonitorWorkArea.left - this->_rcWorkArea.right);
      animationTelemetryGuid = ANIMTEL_GUID_VISIBLEAPPDRAG;
    }
    if ( newMode == Launcher )
    {
      v9 = HIDWORD(this->_spCachedThumbnail.ptr_);
      BYTE2(this->_rcThumbnail.bottom) = 0;
      if ( (unsigned int)(v9 - 5) <= 1 )
      {
        this->_ptsHimetricLast.x = MulDiv(
                                     LODWORD(this->_hwnd) - this->_rcMonitorWorkArea.right,
                                     100,
                                     this->_rcWindow.left - this->_rcMonitorWorkArea.right);
      }
      else if ( v9 == 2 )
      {
        v5 |= 2u;
      }
      if ( CDragVisual::_UpdateThumbnailRect((CDragVisual *)((char *)this - 24), Launcher) )
        v5 |= 1u;
      goto LABEL_34;
    }
    if ( newMode == 6 )
    {
      v10 = v5 | 2;
      if ( HIDWORD(this->_spCachedThumbnail.ptr_) != 2 )
        v10 = v5;
      v5 = v10;
      goto LABEL_34;
    }
    if ( (HIDWORD(this->_spCachedThumbnail.ptr_) & 0xFFFFFFF9) == 0
      && HIDWORD(this->_spCachedThumbnail.ptr_) != 2
      && (unsigned int)(newMode - 2) <= 1 )
    {
      if ( CDragVisual::_UpdateThumbnailRect((CDragVisual *)((char *)this - 24), newMode) )
        v5 |= 1u;
      if ( newMode == DefaultSwitchOrCrossfade )
      {
        v11 = ANIMTEL_GUID_CLOSEAPPDRAG;
        v5 |= 2u;
LABEL_33:
        animationTelemetryGuid = v11;
        goto LABEL_34;
      }
      if ( newMode == DesktopStyleAppArrangement )
      {
        v11 = ANIMTEL_GUID_MAXIMIZEAPPDRAG;
        goto LABEL_33;
      }
    }
LABEL_34:
    HIDWORD(this->_spCachedThumbnail.ptr_) = newMode;
    if ( v5 )
    {
      v12.ptr_ = (IAppLayoutItem *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IDragVisual,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IDragVisual,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IDragVisual,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDragVisual,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITempAppVisualHost>::ITempAppVisualHost::IUnknown::__vftable;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v12);
      DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
        &batch,
        (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&v12,
        &animationTelemetryGuid,
        0LL);
      Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&v12);
      CDragVisual::_UpdateThumbnail((CDragVisual *)((char *)this - 24), Telemetry, v5, v6, 0LL);
      DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
    }
    if ( LOBYTE(this->_rcThumbnail.right) )
    {
      if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &DragVisual_ModeChange_Info);
    }
    return;
  }
  if ( BYTE1(this->_rcThumbnail.bottom)
    && CDragVisual::_UpdateThumbnailRect((CDragVisual *)((char *)this - 24), ptr_high) )
  {
    CDragVisual::_UpdateThumbnail(
      (CDragVisual *)((char *)this - 24),
      (DCompThumbnailAnimation)(4 - (HIDWORD(this->_spCachedThumbnail.ptr_) != 6)),
      Telemetry,
      None,
      0LL);
  }
}
