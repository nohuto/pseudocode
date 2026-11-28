/*
 * XREFs of ?_InitFromHWND@AppInfo@@AEAAJXZ @ 0x1804AFD3C
 * Callers:
 *     ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1804B0160 (-_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B6E34 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0?$CCoTaskMemPtr@E@@QEAA@PEAE@Z @ 0x18015F480 (--0-$CCoTaskMemPtr@E@@QEAA@PEAE@Z.c)
 *     ?GetPackageSidStringFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18048F928 (-GetPackageSidStringFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     GetVersionDataFromVersionResource @ 0x1804AF8B0 (GetVersionDataFromVersionResource.c)
 *     GetVersionStringFromAppContainerProcess @ 0x1804AF9BC (GetVersionStringFromAppContainerProcess.c)
 */

__int64 __fastcall AppInfo::_InitFromHWND(AppInfo *this)
{
  DWORD dwProcessId; // r8d
  signed int Error; // edi
  unsigned __int8 *v4; // rax
  unsigned __int8 *obj; // rbx
  void *v6; // rcx
  char *v7; // rcx
  CCoTaskMemPtr<unsigned char> IsAppContainer; // [rsp+60h] [rbp+8h] BYREF
  unsigned int cbToken; // [rsp+68h] [rbp+10h] BYREF
  CAutoHandle<void *> shToken; // [rsp+70h] [rbp+18h] BYREF

  GetWindowThreadProcessId(this->_hWndSource, &this->_dwProcessId);
  dwProcessId = this->_dwProcessId;
  Error = dwProcessId == 0 ? 0x80004005 : 0;
  if ( !dwProcessId )
    return (unsigned int)Error;
  v4 = (unsigned __int8 *)OpenProcess(0x1000u, 0, dwProcessId);
  CCoTaskMemPtr<unsigned char>::CCoTaskMemPtr<unsigned char>(&IsAppContainer, v4);
  obj = IsAppContainer._obj;
  if ( !IsAppContainer._obj )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  shToken._obj = 0LL;
  if ( OpenProcessToken(obj, 8u, &shToken._obj) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    if ( GetTokenInformation(shToken._obj, TokenIsAppContainer, &IsAppContainer, 4u, &cbToken) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_10;
    }
    this->_fAppContainerProcess = LODWORD(IsAppContainer._obj) != 0;
LABEL_10:
    if ( this->_fAppContainerProcess )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&this->_spszPackageSid);
      v6 = shToken._obj;
      this->_spszPackageSid._cchStringData = -1LL;
      this->_spszPackageSid._cchStringDataCapacity = -1LL;
      Error = CallerIdentity::GetPackageSidStringFromProcessToken(v6, &this->_spszPackageSid._pszStringData);
      if ( Error >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszAppVersion);
        this->_spszAppVersion._cchStringData = -1LL;
        this->_spszAppVersion._cchStringDataCapacity = -1LL;
        Error = GetVersionStringFromAppContainerProcess(obj, &this->_spszAppVersion._pszStringData);
      }
    }
    if ( !this->_spszAppVersion._pszStringData )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszAppPublisher);
      this->_spszAppPublisher._cchStringData = -1LL;
      this->_spszAppPublisher._cchStringDataCapacity = -1LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszAppVersion);
      this->_spszAppVersion._cchStringData = -1LL;
      this->_spszAppVersion._cchStringDataCapacity = -1LL;
      Error = GetVersionDataFromVersionResource(
                obj,
                &this->_spszAppVersion._pszStringData,
                &this->_spszAppPublisher._pszStringData);
    }
  }
  v7 = (char *)shToken._obj;
  shToken._obj = 0LL;
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v7);
  if ( ((unsigned __int64)(obj + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    CloseHandle(obj);
  return (unsigned int)Error;
}
