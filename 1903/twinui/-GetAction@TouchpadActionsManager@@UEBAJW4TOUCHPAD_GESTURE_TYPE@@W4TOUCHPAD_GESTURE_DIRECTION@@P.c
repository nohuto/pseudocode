/*
 * XREFs of ?GetAction@TouchpadActionsManager@@UEBAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAPEAUITouchpadAction@@@Z @ 0x1803F7620
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_c3de2c1fb976cedb89e7ecf019f7ff07_::operator() @ 0x1803F7540 (_lambda_c3de2c1fb976cedb89e7ecf019f7ff07_--operator().c)
 *     ?TouchpadMediaAction_CreateInstance@@YAJW4MediaPlaybackCommands@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F8874 (-TouchpadMediaAction_CreateInstance@@YAJW4MediaPlaybackCommands@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?TouchpadVolumeAction_CreateInstance@@YAJW4VolumeAction@@PEAUIAudioFlyoutController@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F8C74 (-TouchpadVolumeAction_CreateInstance@@YAJW4VolumeAction@@PEAUIAudioFlyoutController@@AEBU_GUID@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchpadActionsManager::GetAction(
        TouchpadActionsManager *this,
        __int64 type,
        __int64 direction,
        ITouchpadAction **targetAction)
{
  TOUCHPAD_GESTURE_DIRECTION v5; // esi
  TOUCHPAD_GESTURE_TYPE v6; // r14d
  int v8; // eax
  unsigned int v9; // ebx
  HRESULT v10; // r9d
  unsigned int v11; // edx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  HRESULT v19; // eax
  unsigned int v20; // edx
  VolumeAction v21; // ecx
  const _GUID *v22; // r8
  IAudioFlyoutController *v23; // rcx
  IAudioFlyoutController *ptr; // rcx
  const _GUID *v25; // rdx
  int v26; // eax
  const _GUID *v27; // rdx
  int Instance; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  TouchpadActionsManager::GetAction::__l2::<lambda_c3de2c1fb976cedb89e7ecf019f7ff07> createKeyboardAction; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<ITouchpadAction> touchpadAction; // [rsp+38h] [rbp-18h] BYREF
  __int64 v36; // [rsp+40h] [rbp-10h]
  void *retaddr; // [rsp+78h] [rbp+28h]
  Microsoft::WRL::ComPtr<IAudioFlyoutController> audioFlyoutController; // [rsp+80h] [rbp+30h] BYREF
  PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION userSetting; // [rsp+98h] [rbp+48h] BYREF

  v36 = -2LL;
  v5 = (int)direction;
  v6 = (int)type;
  *targetAction = 0LL;
  touchpadAction.ptr_ = 0LL;
  v8 = this->m_touchpadSettingsManager.ptr_->GetGestureAction(
         this->m_touchpadSettingsManager.ptr_,
         (TOUCHPAD_GESTURE_TYPE)type,
         (TOUCHPAD_GESTURE_DIRECTION)direction,
         &userSetting);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = v8;
    v11 = 37;
LABEL_42:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      "shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
      v10);
    goto LABEL_56;
  }
  createKeyboardAction.touchpadAction = &touchpadAction;
  if ( userSetting > PTP_SLIDEACTION_CUSTOM_KEYBOARD )
  {
LABEL_40:
    if ( touchpadAction.ptr_ )
    {
      touchpadAction.ptr_->AddRef(touchpadAction.ptr_);
      *targetAction = touchpadAction.ptr_;
      v9 = 0;
      goto LABEL_56;
    }
    v9 = -2147024809;
    v10 = -2147024809;
    v11 = 123;
    goto LABEL_42;
  }
  if ( userSetting == PTP_SLIDEACTION_CUSTOM_KEYBOARD )
  {
    v31 = this->m_touchpadSettingsManager.ptr_->GetGestureActionParameters(
            this->m_touchpadSettingsManager.ptr_,
            v6,
            v5,
            (unsigned int *)&audioFlyoutController);
    v9 = v31;
    if ( v31 < 0 )
    {
      v10 = v31;
      v11 = 49;
      goto LABEL_42;
    }
    v32 = lambda_c3de2c1fb976cedb89e7ecf019f7ff07_::operator()(
            (Microsoft::WRL::ComPtr<IImmersiveWindowManager> **)&createKeyboardAction,
            (unsigned __int16)audioFlyoutController.ptr_,
            WORD1(audioFlyoutController.ptr_));
    v9 = v32;
    if ( v32 < 0 )
    {
      v10 = v32;
      v11 = 51;
      goto LABEL_42;
    }
    goto LABEL_40;
  }
  if ( userSetting <= PTP_SLIDEACTION_SNAPACTION_UP )
  {
    switch ( userSetting )
    {
      case PTP_SLIDEACTION_SNAPACTION_UP:
        v18 = lambda_c3de2c1fb976cedb89e7ecf019f7ff07_::operator()(
                (Microsoft::WRL::ComPtr<IImmersiveWindowManager> **)&createKeyboardAction,
                4u,
                0x26u);
        v9 = v18;
        if ( v18 < 0 )
        {
          v10 = v18;
          v11 = 86;
          goto LABEL_42;
        }
        break;
      case PTP_SLIDEACTION_FOCUSAPP:
        v17 = lambda_c3de2c1fb976cedb89e7ecf019f7ff07_::operator()(
                (Microsoft::WRL::ComPtr<IImmersiveWindowManager> **)&createKeyboardAction,
                4u,
                0x24u);
        v9 = v17;
        if ( v17 < 0 )
        {
          v10 = v17;
          v11 = 56;
          goto LABEL_42;
        }
        break;
      case PTP_SLIDEACTION_VIRTUALDESKTOP_CREATE:
        v16 = lambda_c3de2c1fb976cedb89e7ecf019f7ff07_::operator()(
                (Microsoft::WRL::ComPtr<IImmersiveWindowManager> **)&createKeyboardAction,
                5u,
                0x44u);
        v9 = v16;
        if ( v16 < 0 )
        {
          v10 = v16;
          v11 = 61;
          goto LABEL_42;
        }
        break;
      case PTP_SLIDEACTION_VIRTUALDESKTOP_DELETE:
        v15 = lambda_c3de2c1fb976cedb89e7ecf019f7ff07_::operator()(
                (Microsoft::WRL::ComPtr<IImmersiveWindowManager> **)&createKeyboardAction,
                5u,
                0x73u);
        v9 = v15;
        if ( v15 < 0 )
        {
          v10 = v15;
          v11 = 66;
          goto LABEL_42;
        }
        break;
      case PTP_SLIDEACTION_NAVIGATION_FORWARD:
        v14 = lambda_c3de2c1fb976cedb89e7ecf019f7ff07_::operator()(
                (Microsoft::WRL::ComPtr<IImmersiveWindowManager> **)&createKeyboardAction,
                0,
                0xA7u);
        v9 = v14;
        if ( v14 < 0 )
        {
          v10 = v14;
          v11 = 71;
          goto LABEL_42;
        }
        break;
      case PTP_SLIDEACTION_NAVIGATION_BACKWARD:
        v13 = lambda_c3de2c1fb976cedb89e7ecf019f7ff07_::operator()(
                (Microsoft::WRL::ComPtr<IImmersiveWindowManager> **)&createKeyboardAction,
                0,
                0xA6u);
        v9 = v13;
        if ( v13 < 0 )
        {
          v10 = v13;
          v11 = 76;
          goto LABEL_42;
        }
        break;
      case PTP_SLIDEACTION_SNAPACTION_LEFT:
        v12 = lambda_c3de2c1fb976cedb89e7ecf019f7ff07_::operator()(
                (Microsoft::WRL::ComPtr<IImmersiveWindowManager> **)&createKeyboardAction,
                4u,
                0x25u);
        v9 = v12;
        if ( v12 < 0 )
        {
          v10 = v12;
          v11 = 81;
          goto LABEL_42;
        }
        break;
    }
    goto LABEL_40;
  }
  switch ( userSetting )
  {
    case PTP_SLIDEACTION_SNAPACTION_RIGHT:
      v30 = lambda_c3de2c1fb976cedb89e7ecf019f7ff07_::operator()(
              (Microsoft::WRL::ComPtr<IImmersiveWindowManager> **)&createKeyboardAction,
              4u,
              0x27u);
      v9 = v30;
      if ( v30 < 0 )
      {
        v10 = v30;
        v11 = 91;
        goto LABEL_42;
      }
      goto LABEL_40;
    case PTP_SLIDEACTION_SNAPACTION_DOWN:
      v29 = lambda_c3de2c1fb976cedb89e7ecf019f7ff07_::operator()(
              (Microsoft::WRL::ComPtr<IImmersiveWindowManager> **)&createKeyboardAction,
              4u,
              0x28u);
      v9 = v29;
      if ( v29 < 0 )
      {
        v10 = v29;
        v11 = 96;
        goto LABEL_42;
      }
      goto LABEL_40;
    case PTP_SLIDEACTION_MEDIA_NEXT:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&touchpadAction);
      Instance = TouchpadMediaAction_CreateInstance(MediaPlaybackCommand_Next, v27, (void **)&touchpadAction.ptr_);
      v9 = Instance;
      if ( Instance < 0 )
      {
        v10 = Instance;
        v11 = 101;
        goto LABEL_42;
      }
      goto LABEL_40;
    case PTP_SLIDEACTION_MEDIA_PREVIOUS:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&touchpadAction);
      v26 = TouchpadMediaAction_CreateInstance(MediaPlaybackCommand_Previous, v25, (void **)&touchpadAction.ptr_);
      v9 = v26;
      if ( v26 < 0 )
      {
        v10 = v26;
        v11 = 106;
        goto LABEL_42;
      }
      goto LABEL_40;
  }
  if ( userSetting != PTP_SLIDEACTION_VOLUME_MUTE )
    goto LABEL_40;
  audioFlyoutController.ptr_ = 0LL;
  v19 = this->m_serviceProvider.ptr_->QueryService(
          this->m_serviceProvider.ptr_,
          &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
          &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
          (void **)&audioFlyoutController);
  v9 = v19;
  if ( v19 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&touchpadAction);
    v19 = TouchpadVolumeAction_CreateInstance(v21, audioFlyoutController.ptr_, v22, (void **)&touchpadAction.ptr_);
    v9 = v19;
    if ( v19 >= 0 )
    {
      ptr = audioFlyoutController.ptr_;
      if ( audioFlyoutController.ptr_ )
      {
        audioFlyoutController.ptr_ = 0LL;
        ptr->Release(ptr);
      }
      goto LABEL_40;
    }
    v20 = 113;
  }
  else
  {
    v20 = 112;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v20,
    "shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
    v19);
  v23 = audioFlyoutController.ptr_;
  if ( audioFlyoutController.ptr_ )
  {
    audioFlyoutController.ptr_ = 0LL;
    v23->Release(v23);
  }
LABEL_56:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&touchpadAction);
  return v9;
}
