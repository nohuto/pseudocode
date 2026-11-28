/*
 * XREFs of ?_ShouldInitiateRePairForTappedProjectDevice@DevicesUI@@AEAA_NPEBG@Z @ 0x18045ACBC
 * Callers:
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x18045A658 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickE.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180040434 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall DevicesUI::_ShouldInitiateRePairForTappedProjectDevice(
        DevicesUI *this,
        const wchar_t *pszDeviceInterfaceID)
{
  IMiracastConnection *ptr; // rsi
  char v3; // bl
  wchar_t *pszStringData; // r10
  __int64 v7; // rax
  int v8; // r9d
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strDeviceInterfaceID; // [rsp+30h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strDeviceIsntanceID; // [rsp+48h] [rbp-18h] BYREF
  MiracastConnectionError error; // [rsp+90h] [rbp+30h] BYREF
  MiracastConnectionState errorOccurrenceState; // [rsp+A0h] [rbp+40h] BYREF

  ptr = this->_spTrackedMiracastConnection.ptr_;
  v3 = 0;
  if ( ptr )
  {
    memset(&strDeviceInterfaceID, 0, sizeof(strDeviceInterfaceID));
    memset(&strDeviceIsntanceID, 0, sizeof(strDeviceIsntanceID));
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strDeviceIsntanceID);
    strDeviceIsntanceID._cchStringData = -1LL;
    strDeviceIsntanceID._cchStringDataCapacity = -1LL;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strDeviceInterfaceID);
    strDeviceInterfaceID._cchStringData = -1LL;
    strDeviceInterfaceID._cchStringDataCapacity = -1LL;
    if ( ptr->GetTargetDeviceIDs(ptr, &strDeviceInterfaceID._pszStringData, &strDeviceIsntanceID._pszStringData) >= 0
      && this->_spTrackedMiracastConnection.ptr_->GetConnectionErrorDetails(
           this->_spTrackedMiracastConnection.ptr_,
           &error,
           &errorOccurrenceState) >= 0 )
    {
      pszStringData = (wchar_t *)pszStatus;
      LODWORD(v7) = strDeviceInterfaceID._cchStringData;
      v8 = -(pszDeviceInterfaceID != 0LL);
      if ( !pszDeviceInterfaceID )
        pszDeviceInterfaceID = pszStatus;
      if ( strDeviceInterfaceID._cchStringData == -1LL )
      {
        if ( strDeviceInterfaceID._pszStringData )
        {
          v7 = -1LL;
          do
            ++v7;
          while ( strDeviceInterfaceID._pszStringData[v7] );
        }
        else
        {
          LODWORD(v7) = 0;
        }
      }
      if ( strDeviceInterfaceID._pszStringData )
        pszStringData = strDeviceInterfaceID._pszStringData;
      if ( CompareStringOrdinal(pszStringData, v7, pszDeviceInterfaceID, v8, 1) == 2
        && this->_spTrackedMiracastConnection.ptr_->GetCurrentConnectionState(this->_spTrackedMiracastConnection.ptr_) == MCS_ERROR
        && error == MCE_DEVICE_FORGOT_PAIRING )
      {
        v3 = 1;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strDeviceIsntanceID);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strDeviceInterfaceID);
  }
  return v3;
}
