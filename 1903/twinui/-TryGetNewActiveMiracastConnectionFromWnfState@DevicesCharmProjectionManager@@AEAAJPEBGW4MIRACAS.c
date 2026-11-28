/*
 * XREFs of ?TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@PEAPEAVMiracastConnection@@@Z @ 0x1803962A0
 * Callers:
 *     ?UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x18039689C (-UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180040434 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
 *     ??$MakeAndInitialize@VMiracastConnection@@V1@PEAUIUnknown@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVMiracastConnection@@$$QEAPEAUIUnknown@@$$QEAPEBG@Z @ 0x180393960 (--$MakeAndInitialize@VMiracastConnection@@V1@PEAUIUnknown@@PEBG@Details@WRL@Microsoft@@YAJPEAPEA.c)
 *     ?TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1803960D8 (-TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVIC.c)
 *     ?GetMiracastDeviceInterfaceIDFromDisplayName@@YAJPEBGPEAPEAG@Z @ 0x18041C858 (-GetMiracastDeviceInterfaceIDFromDisplayName@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::TryGetNewActiveMiracastConnectionFromWnfState(
        DevicesCharmProjectionManager *this,
        const wchar_t *pszDeviceName,
        unsigned int state,
        unsigned int status,
        MiracastConnection **ppConnection)
{
  MiracastConnection **v5; // r15
  int MiracastDeviceInterfaceIDFromDisplayName; // ebx
  _QWORD *v11; // rcx
  unsigned __int16 v12; // dx
  MiracastConnection *ptr; // rax
  Microsoft::WRL::ComPtr<MiracastConnection> spConnection; // [rsp+20h] [rbp-30h] BYREF
  IUnknown *v16; // [rsp+28h] [rbp-28h] BYREF
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strDeviceInterfaceID; // [rsp+30h] [rbp-20h] BYREF

  v5 = ppConnection;
  spConnection.ptr_ = 0LL;
  strDeviceInterfaceID._pszStringData = 0LL;
  strDeviceInterfaceID._cchStringData = 0LL;
  *ppConnection = 0LL;
  strDeviceInterfaceID._cchStringDataCapacity = 0LL;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strDeviceInterfaceID);
  strDeviceInterfaceID._cchStringData = -1LL;
  strDeviceInterfaceID._cchStringDataCapacity = -1LL;
  MiracastDeviceInterfaceIDFromDisplayName = GetMiracastDeviceInterfaceIDFromDisplayName(
                                               pszDeviceName,
                                               &strDeviceInterfaceID._pszStringData);
  if ( MiracastDeviceInterfaceIDFromDisplayName >= 0 )
  {
    ppConnection = (MiracastConnection **)strDeviceInterfaceID._pszStringData;
    v16 = this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spConnection);
    MiracastDeviceInterfaceIDFromDisplayName = Microsoft::WRL::Details::MakeAndInitialize<MiracastConnection,MiracastConnection,IUnknown *,unsigned short const *>(
                                                 &spConnection.ptr_,
                                                 &v16,
                                                 (const wchar_t **)&ppConnection);
    if ( MiracastDeviceInterfaceIDFromDisplayName >= 0 )
    {
      if ( MiracastConnection::TryAttachConnection(spConnection.ptr_, state, status) )
      {
        if ( spConnection.ptr_->IsInTerminalState(spConnection.ptr_) )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x38u, WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spConnection);
          goto LABEL_19;
        }
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 105) < 4u )
        {
LABEL_19:
          ptr = spConnection.ptr_;
          spConnection.ptr_ = 0LL;
          *v5 = ptr;
          goto LABEL_20;
        }
        v12 = 55;
      }
      else
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 105) < 2u )
        {
          goto LABEL_19;
        }
        v12 = 57;
      }
      WPP_SF_(v11[12], v12, WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
      goto LABEL_19;
    }
  }
LABEL_20:
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strDeviceInterfaceID);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spConnection);
  return (unsigned int)MiracastDeviceInterfaceIDFromDisplayName;
}
