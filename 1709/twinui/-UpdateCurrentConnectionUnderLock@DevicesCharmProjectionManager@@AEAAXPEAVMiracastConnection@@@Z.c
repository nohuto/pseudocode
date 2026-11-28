/*
 * XREFs of ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x1803C4170
 * Callers:
 *     ?ForgetTerminatedCurrentMiracastConnection@DevicesCharmProjectionManager@@UEAAJXZ @ 0x1803C2070 (-ForgetTerminatedCurrentMiracastConnection@DevicesCharmProjectionManager@@UEAAJXZ.c)
 *     ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConnectionState@@@Z @ 0x1803C2518 (-HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConn.c)
 *     ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x1803C29A0 (-OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYP.c)
 *     ?StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection@@@Z @ 0x1803C3520 (-StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection.c)
 *     ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x1803C36C0 (-Startup@DevicesCharmProjectionManager@@UEAAJXZ.c)
 *     ?UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1803C421C (-UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConnectionState@@@Z @ 0x1803C2518 (-HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConn.c)
 *     ?Shutdown@MiracastConnection@@QEAAXXZ @ 0x1803C32E8 (-Shutdown@MiracastConnection@@QEAAXXZ.c)
 *     WPP_SF_qq @ 0x1803C45CC (WPP_SF_qq.c)
 */

void __fastcall DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock(
        DevicesCharmProjectionManager *this,
        IAppLayoutItem *pNewConnection,
        const _GUID *a3)
{
  MiracastConnection *ptr; // rcx
  MiracastConnection *v6; // rcx
  unsigned int v7; // eax
  const _GUID *v8; // r8
  Microsoft::WRL::ComPtr<IAppLayoutItem> v9; // [rsp+40h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qq(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      (unsigned __int16)pNewConnection,
      a3,
      this->_spCurrentConnection.ptr_,
      pNewConnection);
  }
  ptr = this->_spCurrentConnection.ptr_;
  if ( ptr )
    MiracastConnection::Shutdown(ptr);
  if ( (IAppLayoutItem *)this->_spCurrentConnection.ptr_ != pNewConnection )
  {
    v9.ptr_ = pNewConnection;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v9);
    v9.ptr_ = (IAppLayoutItem *)this->_spCurrentConnection.ptr_;
    this->_spCurrentConnection.ptr_ = (MiracastConnection *)pNewConnection;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v9);
  }
  v6 = this->_spCurrentConnection.ptr_;
  this->_fHasCurrentConnectionEnteredErrorState = 0;
  if ( v6 )
  {
    v7 = v6->GetCurrentConnectionState(v6);
    DevicesCharmProjectionManager::HandleCurrentConnectionStateChangedUnderLock(this, v7, v8);
  }
}
