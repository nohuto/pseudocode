/*
 * XREFs of ?StartSwipe@TouchpadVolumeGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z @ 0x1803F7E20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetAudioEndpoint@TouchpadVolumeGestureHandler@@AEBAJPEAPEAUIAudioEndpointVolume@@@Z @ 0x1803F7C04 (-GetAudioEndpoint@TouchpadVolumeGestureHandler@@AEBAJPEAPEAUIAudioEndpointVolume@@@Z.c)
 */

__int64 __fastcall TouchpadVolumeGestureHandler::StartSwipe(
        TouchpadVolumeGestureHandler *this,
        int dx,
        int dy,
        __int64 pointerId,
        TOUCHPAD_GESTURE_CONTEXT gestureContext)
{
  TOUCHPAD_GESTURE_TYPE type; // ebx
  bool v7; // di
  __int64 v8; // rdx
  HRESULT v9; // eax
  unsigned int v10; // esi
  TOUCHPAD_GESTURE_DIRECTION direction; // esi
  TouchpadVolumeGestureHandler *v13; // rcx
  HRESULT AudioEndpoint; // eax
  unsigned int v15; // ebx
  PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION userAction[6]; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  PRECISIONTOUCHPAD_SLIDE_SETS userSetting; // [rsp+50h] [rbp+8h] BYREF

  type = gestureContext.type;
  v7 = 1;
  v8 = (unsigned int)gestureContext.type;
  LOBYTE(this->m_lastVolumeFlyoutTime) = ((gestureContext.direction - 1) & 0xFFFFFFFD) == 0;
  v9 = ((__int64 (__fastcall *)(IAudioEndpointVolume *, __int64, PRECISIONTOUCHPAD_SLIDE_SETS *, __int64))this->m_audioEndpointVolume.ptr_->RegisterControlChangeNotify)(
         this->m_audioEndpointVolume.ptr_,
         v8,
         &userSetting,
         pointerId);
  v10 = v9;
  if ( v9 >= 0 )
  {
    if ( userSetting == PTP_SLIDESET_MEDIA )
    {
      this->m_horizontal = 0;
    }
    else if ( userSetting == PTP_SLIDESET_CUSTOM )
    {
      direction = gestureContext.direction;
      ((void (__fastcall *)(IAudioEndpointVolume *, _QWORD, _QWORD, PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION *))this->m_audioEndpointVolume.ptr_->SetMasterVolumeLevel)(
        this->m_audioEndpointVolume.ptr_,
        (unsigned int)type,
        (unsigned int)gestureContext.direction,
        userAction);
      if ( (userAction[0] != PTP_SLIDEACTION_VOLUME_UP
         || direction != GESTURE_DIRECTION_DOWN && direction != GESTURE_DIRECTION_LEFT)
        && (userAction[0] != PTP_SLIDEACTION_VOLUME_DOWN || (unsigned int)(direction - 2) > 1) )
      {
        v7 = 0;
      }
      this->m_horizontal = v7;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_audioFlyoutController);
    AudioEndpoint = TouchpadVolumeGestureHandler::GetAudioEndpoint(
                      v13,
                      (IAudioEndpointVolume **)&this->m_audioFlyoutController);
    v15 = AudioEndpoint;
    if ( AudioEndpoint >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xB0u,
        "shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
        AudioEndpoint);
      return v15;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x9Du,
      "shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
      v9);
    return v10;
  }
}
