/*
 * XREFs of ?GetGestureTarget@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAPEAUITouchpadGesture@@@Z @ 0x1803F92C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetCustomSettingIdentifier@TouchpadSettingsManager@@AEBA_NW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAW4SETTING_IDENTIFIER@@@Z @ 0x1803F8E40 (-GetCustomSettingIdentifier@TouchpadSettingsManager@@AEBA_NW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_G.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadSettingsManager::GetGestureTarget(
        TouchpadSettingsManager *this,
        TOUCHPAD_GESTURE_TYPE type,
        TOUCHPAD_GESTURE_DIRECTION direction,
        ITouchpadGesture **ppTarget)
{
  unsigned int v8; // r10d
  int v9; // edx
  int v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // edx
  _GUID targetSID; // xmm0
  HRESULT v14; // r9d
  const TouchpadSettingsManager::GestureActionSIDEntry *v15; // rax
  const TouchpadSettingsManager::GestureSetSIDEntry *v16; // rax
  __int64 v17; // rax
  IServiceProvider *ptr; // rbx
  ITouchpadGesture *v19; // rcx
  unsigned int settingValue; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<ITouchpadGesture> touchpadGesture; // [rsp+38h] [rbp-38h] BYREF
  SETTING_IDENTIFIER settingIdentifier; // [rsp+40h] [rbp-30h] BYREF
  __int64 v24; // [rsp+48h] [rbp-28h]
  _GUID targetComponentSID; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  v24 = -2LL;
  *ppTarget = 0LL;
  touchpadGesture.ptr_ = 0LL;
  v8 = 0;
  settingValue = 0;
  if ( type )
  {
    v9 = type - 1;
    if ( v9 )
    {
      if ( v9 != 1 )
        goto LABEL_9;
      v10 = this->m_settingsCache.ptr_->GetDWORD(
              this->m_settingsCache.ptr_,
              SI_PRECISIONTOUCHPAD_FOURFINGERSLIDE,
              &settingValue);
      v11 = v10;
      if ( v10 < 0 )
      {
        v12 = 188;
LABEL_30:
        v14 = v10;
        goto LABEL_31;
      }
    }
    else
    {
      v10 = this->m_settingsCache.ptr_->GetDWORD(
              this->m_settingsCache.ptr_,
              SI_PRECISIONTOUCHPAD_THREEFINGERSLIDE,
              &settingValue);
      v11 = v10;
      if ( v10 < 0 )
      {
        v12 = 184;
        goto LABEL_30;
      }
    }
    v8 = settingValue;
  }
LABEL_9:
  targetSID = GUID_NULL;
  targetComponentSID = GUID_NULL;
  if ( v8 != 0xFFFF )
  {
    v16 = TouchpadSettingsManager::s_GestureSetToSIDMapping;
    while ( v16->slideSet != v8 || v16->direction != direction )
    {
      if ( ++v16 == (const TouchpadSettingsManager::GestureSetSIDEntry *)TouchpadSettingsManager::s_GestureActionToSIDMapping )
        goto LABEL_25;
    }
    targetSID = v16->targetSID;
    goto LABEL_25;
  }
  if ( TouchpadSettingsManager::GetCustomSettingIdentifier(this, type, direction, &settingIdentifier) )
  {
    v10 = this->m_settingsCache.ptr_->GetDWORD(this->m_settingsCache.ptr_, settingIdentifier, &settingValue);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 207;
      goto LABEL_30;
    }
    v15 = TouchpadSettingsManager::s_GestureActionToSIDMapping;
    while ( settingValue != v15->action )
    {
      if ( ++v15 == (const TouchpadSettingsManager::GestureActionSIDEntry *)&g_header_init_WilInitialize_ResultMacros_DesktopOrSystem_SuppressPrivateApiUse )
      {
        targetSID = *(_GUID *)&SID_TouchpadActionsGestureHandler.Revision;
        goto LABEL_25;
      }
    }
    targetSID = v15->targetSID;
LABEL_25:
    targetComponentSID = targetSID;
    v17 = *(_QWORD *)&targetSID.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&targetSID.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v17 = *(_QWORD *)targetComponentSID.Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v17 )
    {
      ptr = this->m_serviceProvider.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&touchpadGesture);
      v10 = ptr->QueryService(
              ptr,
              &targetComponentSID,
              &GUID_2efbb7b2_92ab_4d26_9e07_39c400ca8603,
              (void **)&touchpadGesture.ptr_);
      v11 = v10;
      if ( v10 < 0 )
      {
        v12 = 219;
        goto LABEL_30;
      }
      v19 = touchpadGesture.ptr_;
      if ( touchpadGesture.ptr_ )
      {
        touchpadGesture.ptr_->AddRef(touchpadGesture.ptr_);
        v19 = touchpadGesture.ptr_;
      }
      *ppTarget = v19;
    }
    v11 = 0;
    goto LABEL_36;
  }
  v11 = -2147467259;
  v14 = -2147467259;
  v12 = 206;
LABEL_31:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
    v14);
LABEL_36:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&touchpadGesture);
  return v11;
}
