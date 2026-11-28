/*
 * XREFs of ?_AddSQMIDHeader@CConnectedSearchTransport@@AEAAJPEAX@Z @ 0x1801BFC90
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801C0674 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

__int64 __fastcall CConnectedSearchTransport::_AddSQMIDHeader(CConnectedSearchTransport *this, void *hRequest)
{
  wchar_t *pszStringData; // r8
  int Error; // ebx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSQMHeader; // [rsp+20h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSQMHeaderBody; // [rsp+38h] [rbp-18h] BYREF

  pszStringData = this->_spszSQMMachineID._pszStringData;
  Error = 0;
  memset(&spszSQMHeaderBody, 0, sizeof(spszSQMHeaderBody));
  if ( pszStringData )
  {
    if ( this->_spszSQMUserID._pszStringData )
    {
      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                &spszSQMHeaderBody,
                (wchar_t *)L"M=%s;U=%s");
      if ( Error >= 0 )
      {
        memset(&spszSQMHeader, 0, sizeof(spszSQMHeader));
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  &spszSQMHeader,
                  (wchar_t *)L"%s: %s",
                  L"X-SQM",
                  spszSQMHeaderBody._pszStringData);
        if ( Error >= 0 )
        {
          if ( HttpAddRequestHeadersW(hRequest, spszSQMHeader._pszStringData, 0xFFFFFFFF, 0x20000000u) )
            Error = 0;
          else
            Error = ResultFromKnownLastError();
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSQMHeader);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSQMHeaderBody);
  return (unsigned int)Error;
}
