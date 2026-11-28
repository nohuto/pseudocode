/*
 * XREFs of ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ @ 0x1803FC0F4
 * Callers:
 *     ?CreateFacade@FacadeWindow@@UEAAJXZ @ 0x1803FBB40 (-CreateFacade@FacadeWindow@@UEAAJXZ.c)
 *     ?DisplaySettingsChange@FacadeWindow@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803FBDA0 (-DisplaySettingsChange@FacadeWindow@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180057940 (-IsPPIEdition@@YA_NXZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180093C9C (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x180093EE0 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUtagRECT@@PEBUtagSIZE@@PEAPEAU3@@Z @ 0x1803FB968 (-CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDC.c)
 */

__int64 __fastcall FacadeWindow::RecreateDesktopThumbnail(FacadeWindow *this)
{
  ISwitchThumbnailDeviceManager *ptr; // rbx
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory> *p_m_thumbnailFactory; // r14
  char v4; // r12
  HRESULT v5; // eax
  unsigned int v6; // ebx
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > *v7; // rbx
  const _GUID *v8; // r8
  IDCompBatchAnimationCallback *v9; // r9
  Microsoft::WRL::ComPtr<IDCompThumbnail> *p_m_dimmingThumbnail; // r15
  IDCompThumbnail *v11; // rdx
  const tagSIZE *v12; // r9
  HRESULT DesktopBackgroundThumbnail; // eax
  unsigned int v14; // edx
  int v15; // ecx
  int v16; // eax
  IDCompThumbnail *v17; // rcx
  __int64 *v18; // rdi
  __int64 v19; // rbx
  DWORD SysColor; // eax
  __int64 v21; // rdx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v23; // [rsp+40h] [rbp-30h] BYREF
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+48h] [rbp-28h] BYREF
  Geometry::CRect clientRect; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  ptr = this->m_thumbnailManager.ptr_;
  p_m_thumbnailFactory = &this->m_thumbnailFactory;
  v4 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_thumbnailFactory);
  v5 = ptr->CreateFactoryForWindow(
         ptr,
         this->_hwnd,
         DCOMPOSITION_BITMAP_INTERPOLATION_MODE_LINEAR,
         &p_m_thumbnailFactory->ptr_);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0xD8u, "shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp", v5);
LABEL_18:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_dimmingThumbnail);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_desktopThumbnail);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_m_thumbnailFactory);
    return v6;
  }
  v23.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)p_m_thumbnailFactory->ptr_;
  v7 = v23.ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v23);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    &batch,
    (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&v23,
    v8,
    v9);
  if ( v7 )
    v7->Release(v7);
  p_m_dimmingThumbnail = &this->m_dimmingThumbnail;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_dimmingThumbnail);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_desktopThumbnail);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_desktopThumbnail);
  DesktopBackgroundThumbnail = DCompThumbnailHelpers::CreateDesktopBackgroundThumbnail(
                                 p_m_thumbnailFactory->ptr_,
                                 v11,
                                 &this->m_workArea,
                                 v12,
                                 &this->m_desktopThumbnail.ptr_);
  v6 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v14 = 223;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      "shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
      DesktopBackgroundThumbnail);
    goto LABEL_17;
  }
  v15 = this->m_workArea.right - this->m_workArea.left;
  v16 = this->m_workArea.bottom - this->m_workArea.top;
  clientRect.left = 0;
  clientRect.top = 0;
  clientRect.right = v15;
  v17 = this->m_desktopThumbnail.ptr_;
  clientRect.bottom = v16;
  DesktopBackgroundThumbnail = v17->SetRect(v17, &clientRect, None, 0LL);
  v6 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v14 = 225;
    goto LABEL_15;
  }
  v18 = (__int64 *)p_m_thumbnailFactory->ptr_;
  v23.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)0x100000001LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_dimmingThumbnail);
  v19 = *v18;
  SysColor = GetSysColor(8);
  DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, CRefCountedObject<CAutoHandle<HBITMAP__ *> > *, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))(v19 + 104))(
                                 v18,
                                 0LL,
                                 SysColor,
                                 v23.ptr_,
                                 &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                                 &this->m_dimmingThumbnail);
  v6 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v14 = 229;
    goto LABEL_15;
  }
  IsPPIEdition();
  DesktopBackgroundThumbnail = ((__int64 (__fastcall *)(IDCompThumbnail *, __int64, _QWORD, _QWORD))p_m_dimmingThumbnail->ptr_->SetOpacity)(
                                 p_m_dimmingThumbnail->ptr_,
                                 v21,
                                 0LL,
                                 0LL);
  v6 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v14 = 231;
    goto LABEL_15;
  }
  DesktopBackgroundThumbnail = p_m_dimmingThumbnail->ptr_->SetRect(p_m_dimmingThumbnail->ptr_, &clientRect, None, 0LL);
  v6 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v14 = 232;
    goto LABEL_15;
  }
  v4 = 0;
  v6 = 0;
LABEL_17:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
  if ( v4 )
    goto LABEL_18;
  return v6;
}
