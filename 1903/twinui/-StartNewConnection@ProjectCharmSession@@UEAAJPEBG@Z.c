/*
 * XREFs of ?StartNewConnection@ProjectCharmSession@@UEAAJPEBG@Z @ 0x1803A0490
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_S @ 0x18017A1E0 (WPP_SF_S.c)
 *     ?CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@PEAPEAUIMiracastConnectionEventHwndForwarder@@@Z @ 0x18039F378 (-CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@P.c)
 *     ?ShutdownMiracastConnectionUIEventForwarder@ProjectCharmSession@@AEAAXXZ @ 0x1803A02D0 (-ShutdownMiracastConnectionUIEventForwarder@ProjectCharmSession@@AEAAXXZ.c)
 */

__int64 __fastcall ProjectCharmSession::StartNewConnection(
        ProjectCharmSession *this,
        const _GUID *pszDeviceInterfaceID)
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
      WPP_04db6abceb4f3a4803af0ee5f559c7c9_Traceguids,
      pszDeviceInterfaceID);
  }
  this->ForgetTerminatedConnection(this);
  spConnection.ptr_ = 0LL;
  ptr = this->_spDevicesCharmProjectionManager.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spConnection);
  v5 = ptr->StartNewMiracastConnection(ptr, (const wchar_t *)pszDeviceInterfaceID, 0, &spConnection.ptr_);
  if ( v5 >= 0 )
  {
    ProjectCharmSession::ShutdownMiracastConnectionUIEventForwarder(this);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spMiracastConnectionUIEventForwarder);
    v5 = MiracastConnectionEventHwndForwarder::CreateAndAttach(
           spConnection.ptr_,
           this->_hwndUIListener,
           &this->_spMiracastConnectionUIEventForwarder.ptr_);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spConnection);
  return (unsigned int)v5;
}
