/*
 * XREFs of ?StartSwipe@TouchpadVolumeGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z @ 0x18043F4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetAudioEndpoint@TouchpadVolumeGestureHandler@@AEBAJPEAPEAUIAudioEndpointVolume@@@Z @ 0x18043F2DC (-GetAudioEndpoint@TouchpadVolumeGestureHandler@@AEBAJPEAPEAUIAudioEndpointVolume@@@Z.c)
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
  TOUCHPAD_GESTURE_DIRECTION direction; // ebp
  TouchpadVolumeGestureHandler *v10; // rcx
  HRESULT AudioEndpoint; // eax
  unsigned int v12; // ebx
  PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION userAction[6]; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  PRECISIONTOUCHPAD_SLIDE_SETS userSetting; // [rsp+50h] [rbp+8h] BYREF

  type = gestureContext.type;
  v7 = 1;
  v8 = (unsigned int)gestureContext.type;
  LOBYTE(this->m_lastVolumeFlyoutTime) = ((gestureContext.direction - 1) & 0xFFFFFFFD) == 0;
  ((void (__fastcall *)(IAudioEndpointVolume *, __int64, PRECISIONTOUCHPAD_SLIDE_SETS *, __int64))this->m_audioEndpointVolume.ptr_->RegisterControlChangeNotify)(
    this->m_audioEndpointVolume.ptr_,
    v8,
    &userSetting,
    pointerId);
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
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_audioFlyoutController);
  AudioEndpoint = TouchpadVolumeGestureHandler::GetAudioEndpoint(
                    v10,
                    (IAudioEndpointVolume **)&this->m_audioFlyoutController);
  v12 = AudioEndpoint;
  if ( AudioEndpoint >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xB0u,
    "shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
    AudioEndpoint);
  return v12;
}
