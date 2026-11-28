/*
 * XREFs of ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z @ 0x180427070
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18009F670 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800A2674 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z @ 0x180427C80 (-UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x18042834C (-_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x1804286C0 (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall CExtensionList::IsStale(CExtensionList *this, ExtensionListStalenessFlags flags, int *pfIsStale)
{
  int v3; // ebx
  char v5; // r12
  int v7; // ecx
  wchar_t *pszStringData; // r9
  int v9; // edi
  LSTATUS v10; // eax
  LSTATUS v11; // eax
  signed int v12; // esi
  DWORD v13; // edi
  LSTATUS v14; // eax
  LONG v15; // eax
  _FILETIME v16; // rcx
  LONG v17; // eax
  _FILETIME v18; // rcx
  _FILETIME ftExtensionStateWrite; // [rsp+60h] [rbp-A0h] BYREF
  CCoTaskMemPtr<unsigned short> spszLoggerId; // [rsp+68h] [rbp-98h] BYREF
  _FILETIME ftExtensionUsageWrite; // [rsp+70h] [rbp-90h] BYREF
  DWORD cchName; // [rsp+78h] [rbp-88h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > v24; // [rsp+80h] [rbp-80h] BYREF
  _GUID guidLoggerId; // [rsp+98h] [rbp-68h] BYREF
  WCHAR Name[264]; // [rsp+B0h] [rbp-50h] BYREF

  v3 = 0;
  *pfIsStale = 0;
  v5 = flags;
  if ( (flags & 1) == 0
    || (CExtensionList::_GetLastExtensionCatalogWriteTime(this, &ftExtensionUsageWrite) < 0
      ? (v7 = *pfIsStale)
      : (v7 = CompareFileTime(&ftExtensionUsageWrite, &this->_ftExtensionCatalogLastWrite) != 0, *pfIsStale = v7),
        !v7) )
  {
    if ( (v5 & 2) != 0 )
    {
      pszStringData = this->_spszContractId._pszStringData;
      ftExtensionStateWrite = 0LL;
      memset(&v24, 0, sizeof(v24));
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
             &v24,
             L"%s\\%s",
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
             pszStringData);
      if ( v9 >= 0 )
      {
        v10 = RegOpenKeyExW(HKEY_CURRENT_USER, v24._pszStringData, 0, 0x20019u, (PHKEY)&spszLoggerId);
        v9 = v10;
        if ( v10 > 0 )
          v9 = (unsigned __int16)v10 | 0x80070000;
        if ( v9 < 0 )
        {
          if ( v9 == -2147024894 )
          {
            GetSystemTimeAsFileTime(&ftExtensionStateWrite);
            v9 = 0;
          }
        }
        else
        {
          v11 = RegQueryInfoKeyW(
                  (HKEY)spszLoggerId._obj,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  &ftExtensionStateWrite);
          v12 = v11;
          if ( v11 > 0 )
            v12 = (unsigned __int16)v11 | 0x80070000;
          v13 = 0;
          while ( v12 >= 0 )
          {
            cchName = 260;
            v14 = RegEnumKeyExW((HKEY)spszLoggerId._obj, v13, Name, &cchName, 0LL, 0LL, 0LL, (PFILETIME)&guidLoggerId);
            v12 = v14;
            if ( v14 > 0 )
              v12 = (unsigned __int16)v14 | 0x80070000;
            if ( v12 >= 0 )
            {
              v15 = CompareFileTime((const FILETIME *)&guidLoggerId, &ftExtensionStateWrite);
              v16 = ftExtensionStateWrite;
              if ( v15 > 0 )
                v16 = *(_FILETIME *)&guidLoggerId.Data1;
              ftExtensionStateWrite = v16;
            }
            ++v13;
          }
          v9 = 0;
          if ( v12 != -2147024637 )
            v9 = v12;
          if ( v9 >= 0 )
          {
            GetSystemTimeAsFileTime(&ftExtensionUsageWrite);
            v17 = CompareFileTime(&ftExtensionUsageWrite, &ftExtensionStateWrite);
            v18 = ftExtensionStateWrite;
            if ( v17 < 0 )
              v18 = ftExtensionUsageWrite;
            ftExtensionStateWrite = v18;
          }
          RegCloseKey((HKEY)spszLoggerId._obj);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v24);
      if ( v9 >= 0 )
        *pfIsStale = CompareFileTime(&ftExtensionStateWrite, &this->_ftExtensionStateLastWrite) != 0;
    }
    if ( !*pfIsStale
      && (v5 & 4) != 0
      && UAGetLoggerIDByContractID(this->_spszContractId._pszStringData, &guidLoggerId) >= 0 )
    {
      Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&spszLoggerId);
      if ( StringFromCLSID(&guidLoggerId, &spszLoggerId._obj) >= 0
        && _GetRegKeyLastWriteTime(
             (HKEY__ *)0xFFFFFFFF80000001LL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\UserAssist",
             spszLoggerId._obj,
             RLWO_DEFAULT,
             &ftExtensionUsageWrite) >= 0 )
      {
        LOBYTE(v3) = CompareFileTime(&ftExtensionUsageWrite, &this->_ftExtensionUsageLastWrite) != 0;
        *pfIsStale = v3;
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_COMDLG_FILTERSPEC> *)&spszLoggerId);
    }
  }
  return 0LL;
}
