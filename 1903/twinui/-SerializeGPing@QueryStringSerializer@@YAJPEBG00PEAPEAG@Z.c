/*
 * XREFs of ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x1801C5964
 * Callers:
 *     _lambda_0134c7b9b1763d341fd534f7e107aee2_::operator() @ 0x1801A8DF0 (_lambda_0134c7b9b1763d341fd534f7e107aee2_--operator().c)
 *     _lambda_1fd1bf9160e321a948b819d0d641b6cc_::operator() @ 0x1801A9170 (_lambda_1fd1bf9160e321a948b819d0d641b6cc_--operator().c)
 *     _lambda_5d21a2757dd3ecc21749780920ddcb7a_::operator() @ 0x1801A9904 (_lambda_5d21a2757dd3ecc21749780920ddcb7a_--operator().c)
 *     _lambda_b4d07b4bb3e35fdd2824ae1927c7a410_::operator() @ 0x1801AA558 (_lambda_b4d07b4bb3e35fdd2824ae1927c7a410_--operator().c)
 *     _lambda_cf17cd31af086cbf4d365df70386f80d_::operator() @ 0x1801AA6F8 (_lambda_cf17cd31af086cbf4d365df70386f80d_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     UrlEncode @ 0x1804158B8 (UrlEncode.c)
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
           (wchar_t *)L"IG=%s&ID=%s&PR=%s",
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
