/*
 * XREFs of ?GetGeoLocationHeader@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801AC430
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801AC940 (-GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LE.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetGeoLocationHeader(
        CConnectedSearchShellService *this,
        wchar_t **ppszGeoLocationHeader)
{
  int LocationAwarenessSetting; // edi
  wchar_t *pszStringData; // xmm0_8
  wchar_t *v6; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszGeoLocationHeader; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared srwGeoLocationLock; // [rsp+60h] [rbp+10h] BYREF

  *ppszGeoLocationHeader = 0LL;
  LODWORD(srwGeoLocationLock.sync_) = 0;
  LocationAwarenessSetting = CConnectedSearchShellService::GetLocationAwarenessSetting(
                               (CConnectedSearchShellService *)&this->_lock,
                               (int *)&srwGeoLocationLock,
                               0LL);
  if ( LocationAwarenessSetting >= 0 && LODWORD(srwGeoLocationLock.sync_) )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&srwGeoLocationLock, (_RTL_SRWLOCK *)&this->_fResultQueryInProgress);
    pszStringData = this->_spszLastErrorTracingData._pszStringData;
    if ( *(double *)&pszStringData > 0.0 )
    {
      memset(&spszGeoLocationHeader, 0, sizeof(spszGeoLocationHeader));
      LocationAwarenessSetting = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                   &spszGeoLocationHeader,
                                   (wchar_t *)L"lat=%f,long=%f,rad=%f",
                                   *(_QWORD *)&this->_uErrorsLoggedForQFImpression,
                                   this->_ullSearchPaneConversationStart,
                                   *(double *)&pszStringData / 1000.0);
      if ( LocationAwarenessSetting >= 0 )
      {
        v6 = spszGeoLocationHeader._pszStringData;
        memset(&spszGeoLocationHeader, 0, sizeof(spszGeoLocationHeader));
        *ppszGeoLocationHeader = v6;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszGeoLocationHeader);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwGeoLocationLock);
  }
  return (unsigned int)LocationAwarenessSetting;
}
