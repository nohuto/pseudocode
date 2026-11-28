/*
 * XREFs of ?_Initialize@CExtensionStateManager@@AEAAJPEBGPEAUHSTRING__@@@Z @ 0x180428D54
 * Callers:
 *     ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x180425F3C (-CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18009F670 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 */

__int64 __fastcall CExtensionStateManager::_Initialize(
        CExtensionStateManager *this,
        const wchar_t *strContractID,
        HSTRING pszRegistryRoot)
{
  HKEY__ **phkResult; // rdi
  int v4; // ebx
  PCWSTR StringRawBuffer; // rax
  LSTATUS Key; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > strPath; // [rsp+50h] [rbp-28h] BYREF

  phkResult = &this->_hKey;
  if ( this->_hKey )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    memset(&strPath, 0, sizeof(strPath));
    StringRawBuffer = WindowsGetStringRawBuffer(pszRegistryRoot, 0LL);
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
           &strPath,
           L"%s\\%s",
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
           StringRawBuffer);
    if ( v4 >= 0 )
    {
      Key = RegCreateKeyExW(HKEY_CURRENT_USER, strPath._pszStringData, 0, 0LL, 0, 0xF003Fu, 0LL, phkResult, 0LL);
      v4 = Key;
      if ( Key > 0 )
        v4 = (unsigned __int16)Key | 0x80070000;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&strPath);
  }
  return (unsigned int)v4;
}
