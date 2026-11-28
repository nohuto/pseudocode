/*
 * XREFs of ?SetCachedUrl@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x1801F6BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetCachedUrl(
        CConnectedSearchShellService *this,
        const wchar_t *pszUrl)
{
  unsigned int v4; // ebx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_geolocationTimeOut; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwZeroInputLock; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwZeroInputLock, (_RTL_SRWLOCK *)&this->_spGeoLocationRequest);
  p_geolocationTimeOut = (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_geolocationTimeOut;
  if ( pszUrl )
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           p_geolocationTimeOut,
           pszUrl,
           0xFFFFFFFFFFFFFFFFuLL);
  else
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(p_geolocationTimeOut);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwZeroInputLock);
  return v4;
}
