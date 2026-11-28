/*
 * XREFs of ?SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@PEAUtagRECT@@@Z @ 0x180458A70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18004DD20 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800A86DC (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x1800A8710 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800C4108 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800C419C (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x1800CD708 (-GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 *     ??4?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D694C (--4-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1800DD84C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5308 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetSingleAppFromLayout@@YAJPEAUIAppLayout@@PEAPEAUIImmersiveApplication@@@Z @ 0x180458100 (-GetSingleAppFromLayout@@YAJPEAUIAppLayout@@PEAPEAUIImmersiveApplication@@@Z.c)
 *     ?GetSingleViewFromLayout@AppLayoutHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@@Z @ 0x1804581B4 (-GetSingleViewFromLayout@AppLayoutHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@@Z.c)
 *     ?_SetText@CDragVisual@@AEAAXPEBG@Z @ 0x18045AD64 (-_SetText@CDragVisual@@AEAAXPEBG@Z.c)
 *     ?_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnailOptions@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18045AF10 (-_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnai.c)
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z @ 0x18045B220 (-_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z.c)
 *     ?GetDragVisualScaledSize@AppLayoutHelpers@@YAXAEBUCRect@Geometry@@W4DEVICE_SCALE_FACTOR@@1AEBUtagSIZE@@PEAU5@@Z @ 0x1804AE24C (-GetDragVisualScaledSize@AppLayoutHelpers@@YAXAEBUCRect@Geometry@@W4DEVICE_SCALE_FACTOR@@1AEBUta.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CDragVisual::SetAppLayout(CDragVisual *this, IAppLayout *pAppLayout, tagRECT *sourceArea)
{
  IImmersiveMonitor *ptr; // rcx
  char v7; // r15
  __int64 v8; // rbx
  _DWORD *v9; // rdx
  _DWORD *v10; // rcx
  int SingleViewFromLayout; // ebx
  IDragVisualHost *WindowForView; // rax
  unsigned int v13; // esi
  unsigned int v14; // eax
  int right; // edx
  int left; // r9d
  bool v17; // zf
  DEVICE_SCALE_FACTOR top; // edx
  DEVICE_SCALE_FACTOR y; // r8d
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITempAppVisualHost>_vtbl *v20; // rbx
  HRESULT ViewTitle; // eax
  unsigned int v22; // esi
  DragVisualMode *p_pointerIdDown; // rsi
  IAppLayout *v24; // rcx
  int v25; // xmm0_4
  HRESULT v26; // eax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITempAppVisualHost>_vtbl *clrBorder; // [rsp+50h] [rbp-49h] BYREF
  unsigned __int8 bBorderOpacity[4]; // [rsp+58h] [rbp-41h] BYREF
  int cxBorderThickness[3]; // [rsp+5Ch] [rbp-3Dh] BYREF
  Geometry::CSize sizeWindowThumbnail; // [rsp+68h] [rbp-31h] BYREF
  int v32; // [rsp+70h] [rbp-29h]
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+78h] [rbp-21h] BYREF
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+80h] [rbp-19h] BYREF
  Geometry::CRect outerFrame; // [rsp+90h] [rbp-9h] OVERLAPPED BYREF
  __int64 v36; // [rsp+A0h] [rbp+7h]
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  clrBorder = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IDragVisual,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IDragVisual,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IDragVisual,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDragVisual,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITempAppVisualHost>::ITempAppVisualHost::IUnknown::__vftable;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&clrBorder);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    &batch,
    (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&clrBorder,
    &GUID_NULL,
    0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&clrBorder);
  ptr = this->_spCurrentMonitor.ptr_;
  v7 = 1;
  if ( ptr )
  {
    if ( !*(_QWORD *)&this->_modeInitial
      || ((unsigned int (__fastcall *)(IImmersiveMonitor *, IAppLayout *, __int64))ptr->__vftable[1].GetOrientation)(
           ptr,
           pAppLayout,
           4LL) )
    {
      goto LABEL_12;
    }
    clrBorder = 0LL;
    *(_QWORD *)&outerFrame.left = 0LL;
    *(_QWORD *)&outerFrame.right = 0LL;
    v36 = 0LL;
    cxBorderThickness[0] = 0;
    if ( !*(_QWORD *)&this->gap38 )
      goto LABEL_10;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&clrBorder);
    if ( (int)GetSingleAppFromLayout(pAppLayout, (IImmersiveApplication **)&clrBorder) >= 0
      && (v8 = *(_QWORD *)&this->gap38,
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&outerFrame),
          *(_QWORD *)&outerFrame.right = -1LL,
          v36 = -1LL,
          (*(int (__fastcall **)(__int64, Geometry::CRect *))(*(_QWORD *)v8 + 32LL))(v8, &outerFrame) >= 0)
      && (*((int (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITempAppVisualHost>_vtbl *, _QWORD, int *))clrBorder->QueryInterface
          + 11))(
           clrBorder,
           *(_QWORD *)&outerFrame.left,
           cxBorderThickness) >= 0
      && cxBorderThickness[0] )
    {
      v7 = 0;
    }
    else
    {
LABEL_10:
      DestroyWindow(*(HWND *)&this->_modeInitial);
      *(_QWORD *)&this->_modeInitial = 0LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&outerFrame);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&clrBorder);
    if ( v7 )
    {
LABEL_12:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spApp);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spAppLayout);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spCurrentMonitor);
      SetRectEmpty((LPRECT)&this->_rcWorkArea.right);
      SetRectEmpty((LPRECT)&this->_rcMonitorWorkArea.right);
    }
  }
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spCurrentMonitor,
    (IAppLayoutItem *)pAppLayout);
  if ( !LODWORD(this->_spCachedThumbnail.ptr_) && this->_ptsHimetricLast.x == -1 )
  {
    if ( BYTE1(this->_rcThumbnail.bottom) )
    {
      if ( Geometry::CRect::Contains((Geometry::CRect *)&this->_rcWindow.right, (const tagPOINT *)&this->_hwnd) )
        this->_ptsHimetricLast.x = MulDiv(100, *v9 - *v10, v10[2] - *v10);
      else
        this->_ptsHimetricLast.x = 50;
    }
    else
    {
      this->_ptsHimetricLast.x = BYTE1(this->_rcThumbnail.right) != 0 ? 20 : 80;
    }
  }
  this->_spHost.ptr_ = 0LL;
  spView.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
  SingleViewFromLayout = AppLayoutHelpers::GetSingleViewFromLayout(pAppLayout, &spView.ptr_);
  if ( SingleViewFromLayout < 0 )
    goto LABEL_60;
  WindowForView = *(IDragVisualHost **)&this->_modeInitial;
  if ( !WindowForView || !v7 )
    WindowForView = (IDragVisualHost *)ApplicationViewHelpers::GetWindowForView(spView.ptr_);
  this->_spHost.ptr_ = WindowForView;
  if ( v7 )
  {
    v13 = 0;
    if ( HIDWORD(this->_spCachedThumbnail.ptr_) == 6 || *(_QWORD *)&this->_modeInitial )
      v13 = 0x4000000;
    if ( *(_QWORD *)&this->_modeInitial )
    {
      v13 |= 0x800000u;
      if ( this->_spHost.ptr_ )
      {
        clrBorder = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clrBorder);
        if ( IUnknown_QueryService(
               *(IUnknown **)&this[-1]._scaleFactorTarget,
               &IID_ISplashScreenIconicBitmap,
               &GUID_9cc99a99_3470_4985_8fed_1365cd80b8c4,
               (void **)&clrBorder) >= 0 )
          (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITempAppVisualHost>_vtbl *, IDragVisualHost *))clrBorder->QueryInterface
           + 3))(
            clrBorder,
            this->_spHost.ptr_);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clrBorder);
      }
    }
    v14 = LODWORD(this->_spCachedThumbnail.ptr_) - 5;
    outerFrame = 0LL;
    if ( v14 <= 1 )
    {
      SingleViewFromLayout = DwmpQueryWindowThumbnailSourceSize(this->_spHost.ptr_, 0LL, &clrBorder);
      outerFrame.left = 0;
      *(_QWORD *)&outerFrame.right = clrBorder;
      sizeWindowThumbnail = 0LL;
      outerFrame.top = 0;
    }
    else
    {
      SingleViewFromLayout = spView.ptr_->GetExtendedFramePosition(spView.ptr_, &outerFrame);
    }
    if ( SingleViewFromLayout < 0 )
      goto LABEL_60;
    if ( Geometry::CRect::IsEmpty(&outerFrame) )
    {
      SingleViewFromLayout = -2147019873;
LABEL_60:
      v22 = SingleViewFromLayout;
      goto LABEL_61;
    }
    right = outerFrame.right;
    left = outerFrame.left;
    v17 = HIDWORD(this->_spCachedThumbnail.ptr_) == 4;
    LODWORD(clrBorder) = outerFrame.right - outerFrame.left;
    HIDWORD(clrBorder) = outerFrame.bottom - outerFrame.top;
    if ( !v17 && (v13 & 0x800000) == 0 )
    {
      top = this->_rcInitialRect.top;
      cxBorderThickness[0] = outerFrame.right - outerFrame.left;
      y = this->_ptsHimetricDown.y;
      cxBorderThickness[1] = outerFrame.bottom - outerFrame.top;
      AppLayoutHelpers::GetDragVisualScaledSize(
        (const Geometry::CRect *)&this->_hwndIconic,
        top,
        y,
        (const tagSIZE *)cxBorderThickness,
        (tagSIZE *)&clrBorder);
      right = outerFrame.right;
      left = outerFrame.left;
    }
    v20 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IDragVisual,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IDragVisual,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IDragVisual,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDragVisual,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITempAppVisualHost>::ITempAppVisualHost::IUnknown::__vftable;
    sizeWindowThumbnail.cy = outerFrame.bottom - outerFrame.top;
    clrBorder = 0LL;
    sizeWindowThumbnail.cx = right - left;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spApp);
    SingleViewFromLayout = (*((__int64 (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITempAppVisualHost>_vtbl *, _QWORD, IDragVisualHost *, _QWORD, Geometry::CSize *, tagRECT *, GUID *, Microsoft::WRL::ComPtr<IImmersiveApplication> *))v20->QueryInterface
                            + 8))(
                             v20,
                             0LL,
                             this->_spHost.ptr_,
                             v13,
                             &sizeWindowThumbnail,
                             sourceArea,
                             &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                             &this->_spApp);
    if ( SingleViewFromLayout >= 0 )
    {
      if ( this->_spAppLayout.ptr_ )
        this->_spApp.ptr_->GetWindows(
          this->_spApp.ptr_,
          (IMMERSIVE_APPLICATION_GET_WINDOWS_FILTER)&outerFrame,
          0LL,
          0LL);
      else
        Microsoft::WRL::ComPtr<IDCompThumbnail>::operator=(
          (Microsoft::WRL::ComPtr<IDCompThumbnail> *)&this->_spAppLayout,
          (const Microsoft::WRL::ComPtr<IDCompThumbnail> *)&this->_spApp);
      *(Geometry::CRect *)&this->_rcWorkArea.right = outerFrame;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&clrBorder);
  }
  if ( SingleViewFromLayout < 0 )
    goto LABEL_60;
  *(_QWORD *)&outerFrame.left = 0LL;
  *(_QWORD *)&outerFrame.right = 0LL;
  v36 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&outerFrame);
  *(_QWORD *)&outerFrame.right = -1LL;
  v36 = -1LL;
  ViewTitle = ApplicationViewHelpers::GetViewTitle(spView.ptr_, (wchar_t **)&outerFrame);
  v22 = ViewTitle;
  if ( ViewTitle >= 0 )
  {
    p_pointerIdDown = (DragVisualMode *)&this[-1]._pointerIdDown;
    CDragVisual::_SetText((CDragVisual *)((char *)this - 24), *(const wchar_t **)&outerFrame.left);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&outerFrame);
    if ( v7 )
    {
      if ( !*((_BYTE *)p_pointerIdDown + 277) )
        CDragVisual::_UpdateThumbnailRect((CDragVisual *)((char *)this - 24), p_pointerIdDown[37]);
      if ( BYTE1(this->_rcThumbnail.bottom) && HIDWORD(this->_spCachedThumbnail.ptr_) == 4 )
        ((void (__fastcall *)(IAppLayout *, int *, _QWORD, _QWORD))this->_spAppLayout.ptr_->IsEmpty)(
          this->_spAppLayout.ptr_,
          &this->_rcMonitorWorkArea.right,
          0LL,
          0LL);
      (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITempAppVisualHost>_vtbl *, int *, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITempAppVisualHost>_vtbl **, unsigned __int8 *))this->QueryInterface
       + 15))(
        this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IDragVisual,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IDragVisual,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IDragVisual,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDragVisual,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITempAppVisualHost>::ITempAppVisualHost::IUnknown::__vftable,
        cxBorderThickness,
        &clrBorder,
        bBorderOpacity);
      v24 = this->_spAppLayout.ptr_;
      outerFrame.left = cxBorderThickness[0];
      outerFrame.top = (int)clrBorder;
      sizeWindowThumbnail.cy = 0;
      sizeWindowThumbnail.cx = 0;
      *(float *)&v25 = (double)bBorderOpacity[0] / 255.0;
      outerFrame.right = v25;
      v32 = 0;
      v26 = ((__int64 (__fastcall *)(IAppLayout *, Geometry::CSize *, Geometry::CRect *))v24->VerifyLayout)(
              v24,
              &sizeWindowThumbnail,
              &outerFrame);
      if ( v26 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x2DDu,
          "shell\\twinui\\windowarrangementvisuals\\lib\\dragvisual.cpp",
          v26);
      CDragVisual::_UpdateThumbnail((CDragVisual *)((char *)this - 24), None, Telemetry, None, 0LL);
    }
    goto LABEL_60;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x2BEu,
    "shell\\twinui\\windowarrangementvisuals\\lib\\dragvisual.cpp",
    ViewTitle);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&outerFrame);
LABEL_61:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
  return v22;
}
