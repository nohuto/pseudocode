/*
 * XREFs of ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x18020809C
 * Callers:
 *     _lambda_0b443151e61c74dbec9dfa5208551fe5_::operator() @ 0x1801EE0B4 (_lambda_0b443151e61c74dbec9dfa5208551fe5_--operator().c)
 *     _lambda_3e6bc00b6a5d82841253bd66417a0d24_::operator() @ 0x1801EE824 (_lambda_3e6bc00b6a5d82841253bd66417a0d24_--operator().c)
 *     _lambda_a639ff60e016bd27e5c29d5f7c82580f_::operator() @ 0x1801EF38C (_lambda_a639ff60e016bd27e5c29d5f7c82580f_--operator().c)
 *     _lambda_d4fcd23e0c587eb5cd7d984aa59e0b3f_::operator() @ 0x1801EF998 (_lambda_d4fcd23e0c587eb5cd7d984aa59e0b3f_--operator().c)
 *     _lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_::operator() @ 0x1801EFEF0 (_lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD470 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     UrlEncode @ 0x180473DFC (UrlEncode.c)
 */

__int64 __fastcall QueryStringSerializer::SerializeGPing(
        const wchar_t *pszImpressionGUID,
        const wchar_t *pszTargetId,
        const wchar_t *pszProperties,
        wchar_t **ppszQueryString)
{
  int v8; // ebx
  wchar_t *pszStringData; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszQueryString; // [rsp+30h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszEncodedProperties; // [rsp+48h] [rbp-18h] BYREF

  *ppszQueryString = 0LL;
  memset(&spszEncodedProperties, 0, sizeof(spszEncodedProperties));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszEncodedProperties);
  spszEncodedProperties._cchStringData = -1LL;
  spszEncodedProperties._cchStringDataCapacity = -1LL;
  v8 = UrlEncode(pszProperties, &spszEncodedProperties._pszStringData);
  if ( v8 >= 0 )
  {
    memset(&spszQueryString, 0, sizeof(spszQueryString));
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           &spszQueryString,
           L"IG=%s&ID=%s&PR=%s",
           pszImpressionGUID,
           pszTargetId,
           spszEncodedProperties._pszStringData);
    if ( v8 >= 0 )
    {
      pszStringData = spszQueryString._pszStringData;
      memset(&spszQueryString, 0, sizeof(spszQueryString));
      *ppszQueryString = pszStringData;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQueryString);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszEncodedProperties);
  return (unsigned int)v8;
}
