/*
 * XREFs of ?SerializeErrorFlags@QueryStringSerializer@@YAJIPEAPEAG@Z @ 0x1801C58F0
 * Callers:
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1801C9174 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

__int64 __fastcall QueryStringSerializer::SerializeErrorFlags(unsigned int uErrorFlags, wchar_t **ppszQueryString)
{
  int v3; // ebx
  wchar_t *pszStringData; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszQueryString; // [rsp+20h] [rbp-28h] BYREF

  *ppszQueryString = 0LL;
  memset(&spszQueryString, 0, sizeof(spszQueryString));
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         &spszQueryString,
         (wchar_t *)L"?error=%d",
         uErrorFlags);
  if ( v3 >= 0 )
  {
    pszStringData = spszQueryString._pszStringData;
    memset(&spszQueryString, 0, sizeof(spszQueryString));
    *ppszQueryString = pszStringData;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQueryString);
  return (unsigned int)v3;
}
