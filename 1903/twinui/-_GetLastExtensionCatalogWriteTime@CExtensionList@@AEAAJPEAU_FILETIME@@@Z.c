/*
 * XREFs of ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x18042834C
 * Callers:
 *     ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z @ 0x180427070 (-IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18042890C (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18009F670 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall CExtensionList::_GetLastExtensionCatalogWriteTime(CExtensionList *this, _FILETIME *pftLastWrite)
{
  wchar_t *pszStringData; // r9
  int v4; // ebx
  LSTATUS v5; // eax
  LSTATUS v6; // eax
  signed int v7; // edi
  DWORD v8; // ebx
  LSTATUS v9; // eax
  LONG v10; // eax
  _FILETIME v11; // rcx
  LONG v12; // eax
  _FILETIME v13; // rcx
  _FILETIME ftContractRoot; // [rsp+60h] [rbp-A0h] BYREF
  DWORD cchName; // [rsp+68h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  _FILETIME ftLastWriteTime; // [rsp+78h] [rbp-88h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp-80h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > v20; // [rsp+88h] [rbp-78h] BYREF
  WCHAR Name[264]; // [rsp+A0h] [rbp-60h] BYREF

  ftContractRoot = 0LL;
  *pftLastWrite = 0LL;
  pszStringData = this->_spszContractId._pszStringData;
  memset(&v20, 0, sizeof(v20));
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
         &v20,
         L"%s\\%s",
         L"Extensions\\ContractId",
         pszStringData);
  if ( v4 >= 0 )
  {
    v5 = RegOpenKeyExW(HKEY_CLASSES_ROOT, v20._pszStringData, 0, 0x20019u, &hKey);
    v4 = v5;
    if ( v5 > 0 )
      v4 = (unsigned __int16)v5 | 0x80070000;
    if ( v4 < 0 )
    {
      if ( v4 == -2147024894 )
      {
        GetSystemTimeAsFileTime(&ftContractRoot);
        v4 = 0;
      }
    }
    else
    {
      v6 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &ftContractRoot);
      v7 = v6;
      if ( v6 > 0 )
        v7 = (unsigned __int16)v6 | 0x80070000;
      v8 = 0;
      while ( v7 >= 0 )
      {
        cchName = 260;
        v9 = RegEnumKeyExW(hKey, v8, Name, &cchName, 0LL, 0LL, 0LL, &ftLastWriteTime);
        v7 = v9;
        if ( v9 > 0 )
          v7 = (unsigned __int16)v9 | 0x80070000;
        if ( v7 >= 0 )
        {
          v10 = CompareFileTime(&ftLastWriteTime, &ftContractRoot);
          v11 = ftContractRoot;
          if ( v10 > 0 )
            v11 = ftLastWriteTime;
          ftContractRoot = v11;
        }
        ++v8;
      }
      v4 = 0;
      if ( v7 != -2147024637 )
        v4 = v7;
      if ( v4 >= 0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v12 = CompareFileTime(&SystemTimeAsFileTime, &ftContractRoot);
        v13 = ftContractRoot;
        if ( v12 < 0 )
          v13 = SystemTimeAsFileTime;
        ftContractRoot = v13;
      }
      RegCloseKey(hKey);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v20);
  if ( v4 >= 0 )
    *pftLastWrite = ftContractRoot;
  return (unsigned int)v4;
}
