/*
 * XREFs of ?DestroyFacade@FacadeWindow@@UEAAJXZ @ 0x1803FBD10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FacadeWindow::DestroyFacade(FacadeWindow *this)
{
  HRESULT v2; // eax
  unsigned int v3; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( this->m_monitorServiceRegistrationCookie )
  {
    v2 = ((__int64 (__fastcall *)(IImmersiveMonitorNotificationService *))this->m_monitorNotificationService.ptr_->Unregister)(this->m_monitorNotificationService.ptr_);
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x7Fu,
        "shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
        v2);
      return v3;
    }
    this->m_monitorServiceRegistrationCookie = 0;
  }
  DestroyWindow(this->_hwnd);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_dimmingThumbnail);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_desktopThumbnail);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_thumbnailFactory);
  return 0LL;
}
