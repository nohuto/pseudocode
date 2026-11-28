/*
 * XREFs of ?SetServiceProvider@TouchpadVolumeGestureHandler@@UEAAJPEAUIServiceProvider@@@Z @ 0x180061CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadVolumeGestureHandler::SetServiceProvider(
        TouchpadVolumeGestureHandler *this,
        IServiceProvider *serviceProvider)
{
  Microsoft::WRL::ComPtr<IAudioFlyoutController> *p_m_audioFlyoutController; // rbx
  IAudioFlyoutController *ptr; // rcx
  HRESULT v6; // ebx
  ITouchpadSettingsManager *v7; // rcx
  unsigned int v9; // edx
  ITouchpadSettingsManager *v10; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_m_audioFlyoutController = &this->m_audioFlyoutController;
  ptr = this->m_audioFlyoutController.ptr_;
  if ( !serviceProvider )
  {
    if ( ptr )
    {
      p_m_audioFlyoutController->ptr_ = 0LL;
      ptr->Release(ptr);
    }
    v10 = this->m_settingsManager.ptr_;
    if ( v10 )
    {
      this->m_settingsManager.ptr_ = 0LL;
      v10->Release(v10);
    }
    return 0LL;
  }
  if ( ptr )
  {
    p_m_audioFlyoutController->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v6 = serviceProvider->QueryService(
         serviceProvider,
         &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
         &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
         (void **)p_m_audioFlyoutController);
  if ( v6 < 0 )
  {
    v9 = 63;
  }
  else
  {
    v7 = this->m_settingsManager.ptr_;
    if ( v7 )
    {
      this->m_settingsManager.ptr_ = 0LL;
      v7->Release(v7);
    }
    v6 = serviceProvider->QueryService(
           serviceProvider,
           (const _GUID *)&SID_TouchpadSettingsManager,
           &GUID_6cde4e33_661a_4801_8f97_e9ff66c2443a,
           (void **)&this->m_settingsManager);
    if ( v6 >= 0 )
      return 0LL;
    v9 = 64;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    "shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
    v6);
  return (unsigned int)v6;
}
