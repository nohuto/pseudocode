/*
 * XREFs of ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x180313FD8
 * Callers:
 *     ?ForgetTerminatedCurrentMiracastConnection@DevicesCharmProjectionManager@@UEAAJXZ @ 0x180311F30 (-ForgetTerminatedCurrentMiracastConnection@DevicesCharmProjectionManager@@UEAAJXZ.c)
 *     ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConnectionState@@@Z @ 0x1803123D8 (-HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConn.c)
 *     ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x180312860 (-OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYP.c)
 *     ?StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection@@@Z @ 0x180313380 (-StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection.c)
 *     ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x180313520 (-Startup@DevicesCharmProjectionManager@@UEAAJXZ.c)
 *     ?UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x180314084 (-UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConnectionState@@@Z @ 0x1803123D8 (-HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConn.c)
 *     ?Shutdown@MiracastConnection@@QEAAXXZ @ 0x18031315C (-Shutdown@MiracastConnection@@QEAAXXZ.c)
 *     WPP_SF_qq @ 0x1803144F0 (WPP_SF_qq.c)
 */

void __fastcall DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock(
        DevicesCharmProjectionManager *this,
        struct MiracastConnection *a2,
        __int64 a3)
{
  MiracastConnection *v5; // rcx
  __int64 v6; // rcx
  unsigned int v7; // eax
  __int64 v8; // r8
  struct MiracastConnection *v9; // [rsp+40h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 12), a2, a3, *((_QWORD *)this + 13), a2);
  }
  v5 = (MiracastConnection *)*((_QWORD *)this + 13);
  if ( v5 )
    MiracastConnection::Shutdown(v5);
  if ( *((struct MiracastConnection **)this + 13) != a2 )
  {
    v9 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v9);
    v9 = (struct MiracastConnection *)*((_QWORD *)this + 13);
    *((_QWORD *)this + 13) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  }
  v6 = *((_QWORD *)this + 13);
  *((_BYTE *)this + 112) = 0;
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6);
    DevicesCharmProjectionManager::HandleCurrentConnectionStateChangedUnderLock((__int64)this, v7, v8);
  }
}
