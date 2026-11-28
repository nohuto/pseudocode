/*
 * XREFs of ?_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804B50B0
 * Callers:
 *     ?_HandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804B44EC (-_HandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x1800159D4 (McTemplateU0z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zq @ 0x18020012C (McTemplateU0zq.c)
 *     ?WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z @ 0x1803C0DEC (-WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z.c)
 *     ?SetUserLastAccessTime@@YAXPEBG@Z @ 0x1804B3A28 (-SetUserLastAccessTime@@YAXPEBG@Z.c)
 *     ?_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z @ 0x1804B44B0 (-_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z.c)
 *     ?_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z @ 0x1804B6668 (-_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z.c)
 *     ?SelectTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x1804B99AC (-SelectTile@CCollapsibleDeviceList@@QEAAJPEBG@Z.c)
 */

void __fastcall DevicesUI::_PlayToHandleButtonClickEvent(DevicesUI *this, DirectUI::Event *pEvent)
{
  _MCGEN_TRACE_CONTEXT *v3; // rcx
  _MCGEN_TRACE_CONTEXT *v4; // rcx
  int v5; // eax
  _BOOL8 v6; // r8
  IDevicesCharmSqmWriter *ptr; // rcx
  DeviceFlow *pFlowContract; // rax
  _BOOL8 v9; // rdx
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPlayToCharmSession);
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
        if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
          McTemplateU0z(v4, &ConnectCharm_Play_Start, pszDeviceID);
        v5 = spPlayToCharmSession.ptr_->Connect(spPlayToCharmSession.ptr_, pszDeviceID);
        LOBYTE(v3) = v5 >= 0;
        this->_fPlayCommandSent = v5 >= 0;
        if ( v5 < 0 && ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
          McTemplateU0zq(v3, &ConnectCharm_Play_Stop, pszDeviceID, 0);
      }
    }
    if ( (unsigned int)WinSqmIsOptedIn(v3) )
    {
      ptr = this->_spSqmWriter.ptr_;
      if ( ptr )
      {
        pFlowContract = this->_pFlowContract;
        LOBYTE(v6) = pFlowContract->contractSupportInfo.fAppTimedOut;
        WriteCommonSqmData(ptr, 2LL, v6, pFlowContract->contractSupportInfo.cTargets, 0);
        LOBYTE(v9) = this->_fAppInvoked;
        this->_spSqmWriter.ptr_->WriteDatapointForPlayTo(this->_spSqmWriter.ptr_, v9, 0, 0);
      }
    }
    CoTaskMemFree(pszDeviceID);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPlayToCharmSession);
  }
}
