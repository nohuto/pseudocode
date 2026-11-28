/*
 * XREFs of ?GetInfo@CNowPlayingSessionInfo@@UEAAJPEAPEAUHWND__@@PEAKPEAPEAG@Z @ 0x1804013B0
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800AD050 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall CNowPlayingSessionInfo::GetInfo(
        CNowPlayingSessionInfo *this,
        HWND__ **phWnd,
        unsigned int *pdwPID,
        wchar_t **pszDeviceId)
{
  unsigned int v4; // r10d

  v4 = 0;
  if ( phWnd )
    *phWnd = this->_hwnd;
  if ( pdwPID )
    *pdwPID = this->_dwPID;
  if ( pszDeviceId )
    return (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                           &this->_spszDeviceId,
                           pszDeviceId);
  return v4;
}
