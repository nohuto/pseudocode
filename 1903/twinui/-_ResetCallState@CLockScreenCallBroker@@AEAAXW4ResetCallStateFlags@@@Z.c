/*
 * XREFs of ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x1802C49D4
 * Callers:
 *     ?ApplicationChanged@CLockScreenCallBroker@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1802C4100 (-ApplicationChanged@CLockScreenCallBroker@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PE.c)
 *     ?OnUnlocking@CLockScreenCallBroker@@UEAAJPEBG0@Z @ 0x1802C4420 (-OnUnlocking@CLockScreenCallBroker@@UEAAJPEBG0@Z.c)
 *     ?ResetCallState@CLockScreenCallBroker@@UEAAJAEBU_GUID@@@Z @ 0x1802C4540 (-ResetCallState@CLockScreenCallBroker@@UEAAJAEBU_GUID@@@Z.c)
 *     ?StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z @ 0x1802C46B0 (-StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z.c)
 *     ?v_WndProc@CLockScreenCallBroker@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802C4D90 (-v_WndProc@CLockScreenCallBroker@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?SafeCloseHandle@@YAHPEAPEAX@Z @ 0x1802A89B8 (-SafeCloseHandle@@YAHPEAPEAX@Z.c)
 */

void __fastcall CLockScreenCallBroker::_ResetCallState(CLockScreenCallBroker *this, ResetCallStateFlags flags)
{
  char v2; // bp
  unsigned int dwAppNotificationServiceCookie; // edx
  IImmersiveApplication *ptr; // rcx
  IDCompositionTarget *v6; // rcx
  LockScreenCallData *pLockScreenCallData; // rcx
  void *hEvent; // rcx
  unsigned int v9; // esi
  void **p_hThumbnail; // rdi
  void *v11; // rcx

  v2 = flags;
  KillTimer(this->_hwnd, 1uLL);
  KillTimer(this->_hwnd, 2uLL);
  this->_hwndSplashScreen = 0LL;
  dwAppNotificationServiceCookie = this->_dwAppNotificationServiceCookie;
  this->_guidConnection = GUID_NULL;
  if ( dwAppNotificationServiceCookie )
  {
    ((void (__fastcall *)(IImmersiveApplicationNotificationService *))this->_spAppNotificationService.ptr_->Unregister)(this->_spAppNotificationService.ptr_);
    this->_dwAppNotificationServiceCookie = 0;
  }
  if ( this->_dwWindowMessageServiceCookie )
  {
    ((void (__fastcall *)(IImmersiveWindowMessageService *))this->_spWindowMessageService.ptr_->UnrequestWTSSessionNotification)(this->_spWindowMessageService.ptr_);
    this->_dwWindowMessageServiceCookie = 0;
  }
  if ( this->_dwMonitorNotificationServiceCookie )
  {
    ((void (__fastcall *)(IImmersiveMonitorNotificationService *))this->_spMonitorNotificationService.ptr_->Unregister)(this->_spMonitorNotificationService.ptr_);
    this->_dwMonitorNotificationServiceCookie = 0;
  }
  if ( this->_dwLayoutServiceCookie )
  {
    ((void (__fastcall *)(IImmersiveLayout *))this->_spLayoutService.ptr_->UnregisterForLayoutChanges)(this->_spLayoutService.ptr_);
    this->_dwLayoutServiceCookie = 0;
  }
  ptr = this->_spApp.ptr_;
  if ( ptr )
  {
    ptr->RemoveGhostStatusFlag(ptr, GSF_LOCKSCREENACTIVATION);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spApp);
  }
  v6 = this->_spdcTarget.ptr_;
  if ( v6 )
  {
    v6->SetRoot(v6, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spdcTarget);
  }
  pLockScreenCallData = this->_pLockScreenCallData;
  if ( pLockScreenCallData )
  {
    _InterlockedExchange(&pLockScreenCallData->fCallEnded, 1);
    UnmapViewOfFile(this->_pLockScreenCallData);
    this->_pLockScreenCallData = 0LL;
  }
  if ( this->_hMapping )
    SafeCloseHandle(&this->_hMapping);
  hEvent = this->_hEvent;
  if ( hEvent )
  {
    SetEvent(hEvent);
    SafeCloseHandle(&this->_hEvent);
  }
  v9 = 0;
  p_hThumbnail = &this->_rgThumbnailVisualRecords[0].hThumbnail;
  do
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_rgThumbnailVisualRecords[v9]);
    v11 = *p_hThumbnail;
    *((_BYTE *)p_hThumbnail + 8) = 0;
    if ( v11 )
    {
      DwmUnregisterThumbnail(v11);
      *p_hThumbnail = 0LL;
    }
    ++v9;
    p_hThumbnail += 3;
  }
  while ( v9 < 2 );
  this->_iThumbnailVisual_Prev = 0;
  this->_iThumbnailVisual_Cur = 1;
  CLockScreenCallBroker::_DisposeCallUI(this, (v2 & 2) != 0);
}
