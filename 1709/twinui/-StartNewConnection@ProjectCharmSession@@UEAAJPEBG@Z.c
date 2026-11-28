/*
 * XREFs of ?StartNewConnection@ProjectCharmSession@@UEAAJPEBG@Z @ 0x1803CDA80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_S @ 0x1801C4C24 (WPP_SF_S.c)
 *     ?CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@PEAPEAUIMiracastConnectionEventHwndForwarder@@@Z @ 0x1803CCAD0 (-CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@P.c)
 *     ?ShutdownMiracastConnectionUIEventForwarder@ProjectCharmSession@@AEAAXXZ @ 0x1803CD8D8 (-ShutdownMiracastConnectionUIEventForwarder@ProjectCharmSession@@AEAAXXZ.c)
 */

__int64 __fastcall ProjectCharmSession::StartNewConnection(
        ProjectCharmSession *this,
        const wchar_t *pszDeviceInterfaceID)
{
  IDevicesCharmProjectionManager *ptr; // rbx
  int v5; // ebx
  Microsoft::WRL::ComPtr<IMiracastConnection> spConnection; // [rsp+40h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x14u,
      WPP_01c2fa9b0da437bf044fec101af14541_Traceguids,
      pszDeviceInterfaceID);
  }
  this->ForgetTerminatedConnection(this);
  spConnection.ptr_ = 0LL;
  ptr = this->_spDevicesCharmProjectionManager.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spConnection);
  v5 = ptr->StartNewMiracastConnection(ptr, pszDeviceInterfaceID, 0, &spConnection.ptr_);
  if ( v5 >= 0 )
  {
    ProjectCharmSession::ShutdownMiracastConnectionUIEventForwarder(this);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spMiracastConnectionUIEventForwarder);
    v5 = MiracastConnectionEventHwndForwarder::CreateAndAttach(
           (IAppLayoutItem *)spConnection.ptr_,
           this->_hwndUIListener,
           &this->_spMiracastConnectionUIEventForwarder.ptr_);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spConnection);
  return (unsigned int)v5;
}
