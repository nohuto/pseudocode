/*
 * XREFs of ?TargetMonitorChanged@CDragVisual@@UEAAXPEAUIImmersiveMonitor@@@Z @ 0x180459990
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180026B8C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x180228628 (-IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 */

void __fastcall CDragVisual::TargetMonitorChanged(CDragVisual *this, IVirtualDesktopWindowMoveManager *pMonitor)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *v2; // rsi
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification,ITempAppVisualHost>_vtbl *v4; // rcx
  int fEqual; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveLayout> spImmersiveLayout; // [rsp+60h] [rbp+18h] BYREF

  v2 = (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification,ITempAppVisualHost>;
  v4 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IDragVisual,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IDragVisual,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IDragVisual,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDragVisual,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification,ITempAppVisualHost>::IImmersiveApplicationNotification::IUnknown::__vftable;
  if ( !v4
    || (*((int (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification,ITempAppVisualHost>_vtbl *, IVirtualDesktopWindowMoveManager *, int *))v4->QueryInterface
        + 12))(
         v4,
         pMonitor,
         &fEqual) >= 0
    && !fEqual )
  {
    if ( v2->ptr_ )
    {
      LODWORD(this->_spCachedThumbnail.ptr_) = -1;
      BYTE2(this->_rcThumbnail.right) = 1;
    }
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(v2, pMonitor);
    spImmersiveLayout.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveLayout);
    if ( IUnknown_QueryService(
           pMonitor,
           (const GUID *const)&SID_ImmersiveLayout,
           &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
           (void **)&spImmersiveLayout.ptr_) < 0
      || spImmersiveLayout.ptr_->GetOuterWorkAreaForBand(spImmersiveLayout.ptr_, 10u, (tagRECT *)&this->_hwndIconic) < 0 )
    {
      pMonitor->__vftable[1].SetViewInterfaces(pMonitor, (IApplicationViewCollection *)&this->_hwndIconic);
    }
    IUnknown_GetScaleFactor(pMonitor, (DEVICE_SCALE_FACTOR *)&this->_ptsHimetricDown.y);
    SetWindowPos((HWND)this->_spCachedThumbnailParent.ptr_, 0LL, 0, 0, 0, 0, 0x13u);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveLayout);
  }
}
