/*
 * XREFs of ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z @ 0x18040AEC8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1571c455a7c0416b15eb8bb80d87d1a___::Run @ 0x18040A600 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e1571c455a7c0416b15eb8bb80d87d1a___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x18017A1E0 (WPP_SF_S.c)
 *     WPP_SF_dd @ 0x18020B1DC (WPP_SF_dd_ea_18020B1DC.c)
 *     ?_GetAppIdAndVisibility@CPrivacyUIController@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmersiveApplicationArrayService@@PEAPEAGPEAW4_AppUsingCameraVisibility@1@@Z @ 0x18040AD54 (-_GetAppIdAndVisibility@CPrivacyUIController@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmers.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x18040B7D0 (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x18040B8E8 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PE.c)
 *     WPP_SF_LL @ 0x18040BCDC (WPP_SF_LL.c)
 *     WPP_SF_Ld @ 0x18040BD38 (WPP_SF_Ld.c)
 */

void __fastcall CPrivacyUIController::_OnCameraStateChangeWithLock(
        CPrivacyUIController *this,
        const _WNF_KSCAMERA_STREAMSTATE_INFO *pBuffer,
        const _GUID *cbLength)
{
  unsigned __int64 v3; // r14
  const _WNF_KSCAMERA_STREAMSTATE_INFO *v4; // rsi
  unsigned __int64 v6; // r12
  bool v7; // r15
  char v8; // di
  int v9; // r13d
  unsigned __int64 v10; // rdi
  int v11; // r14d
  unsigned int StreamState; // eax
  IImmersiveApplicationArrayService *v13; // rdx
  unsigned __int16 v14; // dx
  const _GUID *v15; // r8
  int id; // r12d
  int updated; // eax
  CPrivacyUIController::_AppUsingCameraVisibility v18; // edi
  bool v19; // zf
  int v20; // eax
  unsigned int dwDesktopVisibilityChangeCookie; // edx
  bool v22; // al
  const wchar_t *v23; // r9
  unsigned __int64 v24; // [rsp+30h] [rbp-28h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+38h] [rbp-20h] BYREF
  int fNewEvent; // [rsp+A0h] [rbp+48h] BYREF
  CPrivacyUIController::_AppUsingCameraVisibility appUsingCameraVisibility; // [rsp+A8h] [rbp+50h] BYREF
  int v28; // [rsp+B0h] [rbp+58h]
  unsigned int v29; // [rsp+B8h] [rbp+60h]

  v28 = (int)cbLength;
  v3 = (unsigned int)cbLength;
  v4 = pBuffer;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      WPP_27965e2740383d42915a07631f0b349c_Traceguids,
      (unsigned int)cbLength >> 4);
  }
  LOBYTE(v6) = 0;
  v7 = 0;
  v8 = 0;
  if ( !v4 || (unsigned int)v3 < 0x10 )
    goto LABEL_59;
  v9 = 0;
  fNewEvent = 0;
  this->_fIsDesktopAppUsingCamera = 0;
  v6 = v3 >> 4;
  v24 = v3 >> 4;
  if ( !(v3 >> 4) )
    goto LABEL_43;
  v10 = v3 >> 4;
  v11 = 0;
  do
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_LL(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        (unsigned __int16)pBuffer,
        cbLength,
        v4->StreamState,
        v4->ProcessId);
    }
    StreamState = v4->StreamState;
    v29 = StreamState;
    if ( v7 || (v7 = 0, StreamState == 1) )
      v7 = 1;
    memset(&spszAppId, 0, sizeof(spszAppId));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
    spszAppId._cchStringData = -1LL;
    spszAppId._cchStringDataCapacity = -1LL;
    id = CPrivacyUIController::_GetAppIdAndVisibility(v4, v13, &spszAppId._pszStringData, &appUsingCameraVisibility);
    if ( id < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_Ld(*((_QWORD *)WPP_GLOBAL_Control + 2), v14, v15, v4->ProcessId, id);
      }
      goto LABEL_37;
    }
    updated = CPrivacyUIController::_UpdateAppCameraUsageWithLock(
                this,
                v4,
                spszAppId._pszStringData,
                (bool *)&fNewEvent);
    v18 = appUsingCameraVisibility;
    id = updated;
    if ( updated < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, WPP_27965e2740383d42915a07631f0b349c_Traceguids, updated);
      }
LABEL_30:
      if ( v18 != ImmersiveAppForeground && v4->StreamState != 1 )
        ++v11;
      goto LABEL_33;
    }
    if ( !(_BYTE)fNewEvent )
      goto LABEL_30;
    if ( appUsingCameraVisibility != ImmersiveAppForeground )
    {
      if ( v4->StreamState == 1 )
        ++v9;
      goto LABEL_30;
    }
LABEL_33:
    if ( v29 == 1 )
    {
      v19 = v18 == DesktopApp;
      v10 = v24;
      if ( v19 )
        this->_fIsDesktopAppUsingCamera = 1;
    }
    else
    {
      v10 = v24;
    }
LABEL_37:
    v20 = v9 + 1;
    if ( id >= 0 )
      v20 = v9;
    v24 = --v10;
    v9 = v20;
    ++v4;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
    LODWORD(v6) = 0;
  }
  while ( v10 );
  fNewEvent = v11;
  LODWORD(v3) = v28;
  if ( v7 )
  {
    if ( !this->_dwAppCookie )
      ((void (__fastcall *)(IImmersiveApplicationNotificationService *, CPrivacyUIController *))this->_spIAMService.ptr_->Register)(
        this->_spIAMService.ptr_,
        this);
    goto LABEL_45;
  }
LABEL_43:
  if ( this->_dwAppCookie )
  {
    ((void (__fastcall *)(IImmersiveApplicationNotificationService *))this->_spIAMService.ptr_->Unregister)(this->_spIAMService.ptr_);
    this->_dwAppCookie = v6;
  }
LABEL_45:
  if ( v9 || fNewEvent == (unsigned int)v3 >> 4 && this->_fCurrentReceivedCameraEventState != (_BYTE)v6 )
    v8 = 1;
  else
    v8 = v6;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x19u,
      WPP_27965e2740383d42915a07631f0b349c_Traceguids,
      v9,
      fNewEvent);
  }
  dwDesktopVisibilityChangeCookie = this->_dwDesktopVisibilityChangeCookie;
  if ( this->_fIsDesktopAppUsingCamera == (_BYTE)v6 )
  {
    if ( dwDesktopVisibilityChangeCookie )
    {
      ((void (__fastcall *)(IDesktopVisibilityService *))this->_spDesktopVisibilityService.ptr_->UnregisterForDesktopVisibilityChanges)(this->_spDesktopVisibilityService.ptr_);
      this->_dwDesktopVisibilityChangeCookie = v6;
    }
  }
  else if ( !dwDesktopVisibilityChangeCookie )
  {
    this->_spDesktopVisibilityService.ptr_->RegisterForDesktopVisibilityChanges(
      this->_spDesktopVisibilityService.ptr_,
      DVNT_PERMONITOR,
      &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDesktopVisibilityChangesNotification,Microsoft::WRL::FtmBase>,
      &this->_dwDesktopVisibilityChangeCookie);
  }
LABEL_59:
  this->_fCurrentReceivedCameraEventState = v7;
  if ( v8 )
  {
    if ( this->_fNotificationInProgress == (_BYTE)v6 || (v22 = 1, v7) )
      v22 = v6;
    this->_fShouldShowCurrentEvent = v22;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v23 = L"on";
      if ( !v7 )
        v23 = L"off";
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        WPP_27965e2740383d42915a07631f0b349c_Traceguids,
        (const _GUID *)v23);
    }
    CPrivacyUIController::_TryTriggerPrivacyUINotificationWithLock(this);
  }
}
