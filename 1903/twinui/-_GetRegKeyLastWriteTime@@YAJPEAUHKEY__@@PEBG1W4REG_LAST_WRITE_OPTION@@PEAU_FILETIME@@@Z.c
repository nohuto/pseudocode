/*
 * XREFs of ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x1804286C0
 * Callers:
 *     ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z @ 0x180427070 (-IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18042890C (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x1804298CC (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18009F670 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall _GetRegKeyLastWriteTime(
        HKEY hkeyRoot,
        const wchar_t *pszPath,
        const wchar_t *pszKey,
        REG_LAST_WRITE_OPTION option,
        _FILETIME *pftLastWrite)
{
  int v7; // ebx
  LSTATUS v8; // eax
  LSTATUS InfoKeyW; // eax
  signed int v10; // edi
  DWORD v11; // ebx
  LSTATUS v12; // eax
  _FILETIME ftCurrent; // [rsp+60h] [rbp-A0h] BYREF
  HKEY__ *hkey; // [rsp+68h] [rbp-98h] BYREF
  unsigned int cchName; // [rsp+70h] [rbp-90h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > strFullPath; // [rsp+78h] [rbp-88h] BYREF
  WCHAR szName[264]; // [rsp+90h] [rbp-70h] BYREF

  memset(&strFullPath, 0, sizeof(strFullPath));
  *pftLastWrite = 0LL;
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
         &strFullPath,
         L"%s\\%s",
         pszPath,
         pszKey);
  if ( v7 >= 0 )
  {
    if ( option == RLWO_CAN_CREATE_KEY )
      v8 = RegCreateKeyExW(hkeyRoot, strFullPath._pszStringData, 0, 0LL, 0, 0xF003Fu, 0LL, &hkey, 0LL);
    else
      v8 = RegOpenKeyExW(hkeyRoot, strFullPath._pszStringData, 0, 0x20019u, &hkey);
    v7 = v8;
    if ( v8 > 0 )
      v7 = (unsigned __int16)v8 | 0x80070000;
    if ( v7 < 0 )
    {
      if ( v7 == -2147024894 && option == RLWO_DEFAULT )
      {
        GetSystemTimeAsFileTime(pftLastWrite);
        v7 = 0;
      }
    }
    else
    {
      InfoKeyW = RegQueryInfoKeyW(hkey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, pftLastWrite);
      v10 = InfoKeyW;
      if ( InfoKeyW > 0 )
        v10 = (unsigned __int16)InfoKeyW | 0x80070000;
      v11 = 0;
      while ( v10 >= 0 )
      {
        cchName = 260;
        v12 = RegEnumKeyExW(hkey, v11, szName, &cchName, 0LL, 0LL, 0LL, &ftCurrent);
        v10 = v12;
        if ( v12 > 0 )
          v10 = (unsigned __int16)v12 | 0x80070000;
        if ( v10 >= 0 && CompareFileTime(&ftCurrent, pftLastWrite) > 0 )
          *pftLastWrite = ftCurrent;
        ++v11;
      }
      v7 = 0;
      if ( v10 != -2147024637 )
        v7 = v10;
      if ( v7 >= 0 )
      {
        GetSystemTimeAsFileTime(&ftCurrent);
        if ( CompareFileTime(&ftCurrent, pftLastWrite) < 0 )
          *pftLastWrite = ftCurrent;
      }
      RegCloseKey(hkey);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&strFullPath);
  return (unsigned int)v7;
}
