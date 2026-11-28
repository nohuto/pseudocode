/*
 * XREFs of ?_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x180459A30
 * Callers:
 *     ?_HandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x180458DE0 (-_HandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x180009254 (McTemplateU0z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zq @ 0x180147730 (McTemplateU0zq.c)
 *     ?WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z @ 0x1803932C4 (-WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z.c)
 *     ?SetUserLastAccessTime@@YAXPEBG@Z @ 0x1804581FC (-SetUserLastAccessTime@@YAXPEBG@Z.c)
 *     ?_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z @ 0x180458D9C (-_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z.c)
 *     ?_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z @ 0x18045AE1C (-_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z.c)
 *     ?SelectTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x18045E394 (-SelectTile@CCollapsibleDeviceList@@QEAAJPEBG@Z.c)
 */

void __fastcall DevicesUI::_PlayToHandleButtonClickEvent(DevicesUI *this, DirectUI::Event *pEvent)
{
  _MCGEN_TRACE_CONTEXT *v3; // rcx
  int v4; // eax
  _BOOL8 v5; // r8
  IDevicesCharmSqmWriter *ptr; // rcx
  DeviceFlow *pFlowContract; // rax
  _BOOL8 v8; // rdx
  wchar_t *pszDeviceID; // [rsp+48h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IPlayToCharmSession> spPlayToCharmSession; // [rsp+50h] [rbp+20h] BYREF
  IDeviceItemElement *pDeviceItemElement; // [rsp+58h] [rbp+28h] BYREF

  if ( pEvent->peTarget->QueryInterface(
         pEvent->peTarget,
         &GUID_412f42fd_8062_4c98_9e11_71714464587c,
         (void **)&pDeviceItemElement) >= 0
    && pDeviceItemElement->GetDeviceId(pDeviceItemElement, &pszDeviceID) >= 0 )
  {
    spPlayToCharmSession.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPlayToCharmSession);
    if ( (int)_GetPlayToCharmSession(this->_pFlowContract, &spPlayToCharmSession.ptr_) >= 0 )
    {
      CCollapsibleDeviceList::SelectTile(this->_pDeviceList, pszDeviceID);
      if ( CompareStringOrdinal(pszDeviceID, -1, (LPCWCH)L"Local", -1, 0) == 2 )
      {
        if ( spPlayToCharmSession.ptr_->Disconnect(spPlayToCharmSession.ptr_) >= 0 )
          DevicesUI::_StartPopupDismissTimer(this, 1.0);
      }
      else
      {
        SetUserLastAccessTime(pszDeviceID);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
          McTemplateU0z(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectCharm_Play_Start, (const _GUID *)pszDeviceID);
        v4 = spPlayToCharmSession.ptr_->Connect(spPlayToCharmSession.ptr_, pszDeviceID);
        LOBYTE(v3) = v4 >= 0;
        this->_fPlayCommandSent = v4 >= 0;
        if ( v4 < 0 && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
          McTemplateU0zq(v3, &ConnectCharm_Play_Stop, (const _GUID *)pszDeviceID, 0);
      }
    }
    if ( (unsigned int)WinSqmIsOptedIn(v3) )
    {
      ptr = this->_spSqmWriter.ptr_;
      if ( ptr )
      {
        pFlowContract = this->_pFlowContract;
        LOBYTE(v5) = pFlowContract->contractSupportInfo.fAppTimedOut;
        WriteCommonSqmData(ptr, 2LL, v5, pFlowContract->contractSupportInfo.cTargets, 0);
        LOBYTE(v8) = this->_fAppInvoked;
        this->_spSqmWriter.ptr_->WriteDatapointForPlayTo(this->_spSqmWriter.ptr_, v8, 0, 0);
      }
    }
    CoTaskMemFree(pszDeviceID);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPlayToCharmSession);
  }
}
