/*
 * XREFs of ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ @ 0x1804434B8
 * Callers:
 *     ?CreateFacade@FacadeWindow@@UEAAJXZ @ 0x180443000 (-CreateFacade@FacadeWindow@@UEAAJXZ.c)
 *     ?DisplaySettingsChange@FacadeWindow@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180443240 (-DisplaySettingsChange@FacadeWindow@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180028768 (-IsPPIEdition@@YA_NXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800C4108 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800C419C (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5308 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5FA8 (-InternalRelease@-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUtagRECT@@PEBUtagSIZE@@PEAPEAU3@@Z @ 0x1802FF4DC (-CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDC.c)
 */

__int64 __fastcall FacadeWindow::RecreateDesktopThumbnail(FacadeWindow *this)
{
  ISwitchThumbnailDeviceManager *ptr; // rbx
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory> *p_m_thumbnailFactory; // r15
  char v4; // r14
  HRESULT v5; // eax
  unsigned int v6; // ebx
  Microsoft::WRL::ComPtr<IDCompThumbnail> *p_m_dimmingThumbnail; // r12
  HRESULT DesktopBackgroundThumbnail; // eax
  unsigned int v9; // edx
  int v10; // ecx
  int v11; // eax
  IDCompThumbnail *v12; // rcx
  __int64 *v13; // rdi
  __int64 v14; // rbx
  DWORD SysColor; // eax
  __int64 v16; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v18; // [rsp+40h] [rbp-30h] BYREF
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+48h] [rbp-28h] BYREF
  Geometry::CRect clientRect; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  ptr = this->m_thumbnailManager.ptr_;
  p_m_thumbnailFactory = &this->m_thumbnailFactory;
  v4 = 1;
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease(&this->m_thumbnailFactory);
  v5 = ptr->CreateFactoryForWindow(
         ptr,
         this->_hwnd,
         DCOMPOSITION_BITMAP_INTERPOLATION_MODE_LINEAR,
         &p_m_thumbnailFactory->ptr_);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xD8u,
      "shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
      v5);
LABEL_16:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_dimmingThumbnail);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_desktopThumbnail);
    Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease(p_m_thumbnailFactory);
    return v6;
  }
  v18.ptr_ = (IAppLayoutItem *)p_m_thumbnailFactory->ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v18);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    &batch,
    (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&v18,
    &GUID_NULL,
    0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&v18);
  p_m_dimmingThumbnail = &this->m_dimmingThumbnail;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_dimmingThumbnail);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_desktopThumbnail);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_desktopThumbnail);
  DesktopBackgroundThumbnail = DCompThumbnailHelpers::CreateDesktopBackgroundThumbnail(
                                 p_m_thumbnailFactory->ptr_,
                                 0LL,
                                 &this->m_workArea,
                                 0LL,
                                 &this->m_desktopThumbnail.ptr_);
  v6 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v9 = 223;
LABEL_13:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
      DesktopBackgroundThumbnail);
    goto LABEL_15;
  }
  v10 = this->m_workArea.right - this->m_workArea.left;
  v11 = this->m_workArea.bottom - this->m_workArea.top;
  clientRect.left = 0;
  clientRect.top = 0;
  clientRect.right = v10;
  v12 = this->m_desktopThumbnail.ptr_;
  clientRect.bottom = v11;
  DesktopBackgroundThumbnail = v12->SetRect(v12, &clientRect, None, 0LL);
  v6 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v9 = 225;
    goto LABEL_13;
  }
  v13 = (__int64 *)p_m_thumbnailFactory->ptr_;
  v18.ptr_ = (IAppLayoutItem *)0x100000001LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_dimmingThumbnail);
  v14 = *v13;
  SysColor = GetSysColor(8);
  DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, IAppLayoutItem *, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))(v14 + 96))(
                                 v13,
                                 0LL,
                                 SysColor,
                                 v18.ptr_,
                                 &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                                 &this->m_dimmingThumbnail);
  v6 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v9 = 229;
    goto LABEL_13;
  }
  IsPPIEdition();
  DesktopBackgroundThumbnail = ((__int64 (__fastcall *)(IDCompThumbnail *, __int64, _QWORD, _QWORD))p_m_dimmingThumbnail->ptr_->SetOpacity)(
                                 p_m_dimmingThumbnail->ptr_,
                                 v16,
                                 0LL,
                                 0LL);
  v6 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v9 = 231;
    goto LABEL_13;
  }
  DesktopBackgroundThumbnail = p_m_dimmingThumbnail->ptr_->SetRect(p_m_dimmingThumbnail->ptr_, &clientRect, None, 0LL);
  v6 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v9 = 232;
    goto LABEL_13;
  }
  v4 = 0;
  v6 = 0;
LABEL_15:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
  if ( v4 )
    goto LABEL_16;
  return v6;
}
