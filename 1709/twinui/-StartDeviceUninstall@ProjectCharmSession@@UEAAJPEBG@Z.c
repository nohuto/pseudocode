/*
 * XREFs of ?StartDeviceUninstall@ProjectCharmSession@@UEAAJPEBG@Z @ 0x1803CD910
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B6E34 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetDeviceContainerIDFromInterfaceID@@YAJPEBGPEAPEAG@Z @ 0x1803C03FC (-GetDeviceContainerIDFromInterfaceID@@YAJPEBGPEAPEAG@Z.c)
 *     ??$MakeAndInitialize@VDeviceUninstaller@@UIDeviceUninstaller@@PEBGPEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIDeviceUninstaller@@$$QEAPEBG$$QEAPEAVProjectCharmSession@@@Z @ 0x1803CC270 (--$MakeAndInitialize@VDeviceUninstaller@@UIDeviceUninstaller@@PEBGPEAVProjectCharmSession@@@Deta.c)
 */

__int64 __fastcall ProjectCharmSession::StartDeviceUninstall(
        ProjectCharmSession *this,
        const wchar_t *pszDeviceInterfaceID)
{
  int DeviceContainerIDFromInterfaceID; // ebx
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strDeviceContainerID; // [rsp+20h] [rbp-20h] BYREF
  ProjectCharmSession *v7; // [rsp+60h] [rbp+20h] BYREF
  wchar_t *pszStringData; // [rsp+68h] [rbp+28h] BYREF

  memset(&strDeviceContainerID, 0, sizeof(strDeviceContainerID));
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strDeviceContainerID);
  strDeviceContainerID._cchStringData = -1LL;
  strDeviceContainerID._cchStringDataCapacity = -1LL;
  DeviceContainerIDFromInterfaceID = GetDeviceContainerIDFromInterfaceID(
                                       pszDeviceInterfaceID,
                                       &strDeviceContainerID._pszStringData);
  if ( DeviceContainerIDFromInterfaceID >= 0 )
  {
    pszStringData = strDeviceContainerID._pszStringData;
    v7 = this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spDeviceUninstaller);
    DeviceContainerIDFromInterfaceID = Microsoft::WRL::Details::MakeAndInitialize<DeviceUninstaller,IDeviceUninstaller,unsigned short const *,ProjectCharmSession *>(
                                         &this->_spDeviceUninstaller.ptr_,
                                         (const wchar_t **)&pszStringData,
                                         &v7);
    if ( DeviceContainerIDFromInterfaceID >= 0 )
      DeviceContainerIDFromInterfaceID = this->_spDeviceUninstaller.ptr_->StartUninstall(this->_spDeviceUninstaller.ptr_);
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strDeviceContainerID);
  return (unsigned int)DeviceContainerIDFromInterfaceID;
}
