/*
 * XREFs of ?_HistoryItemExists@@YAJPEBGPEA_N@Z @ 0x18048C630
 * Callers:
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x18048B798 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetFilePath@@YAJPEBGPEAPEAG@Z @ 0x18048BB14 (-_GetFilePath@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall _HistoryItemExists(const wchar_t *pszIdentity, bool *pfExists)
{
  int FilePath; // ebx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFilePath; // [rsp+20h] [rbp-28h] BYREF

  memset(&spszFilePath, 0, sizeof(spszFilePath));
  *pfExists = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFilePath);
  spszFilePath._cchStringData = -1LL;
  spszFilePath._cchStringDataCapacity = -1LL;
  FilePath = _GetFilePath(pszIdentity, &spszFilePath._pszStringData);
  if ( FilePath >= 0 )
    *pfExists = PathFileExistsW(spszFilePath._pszStringData);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFilePath);
  return (unsigned int)FilePath;
}
