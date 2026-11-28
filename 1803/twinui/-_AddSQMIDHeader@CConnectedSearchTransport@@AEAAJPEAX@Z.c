/*
 * XREFs of ?_AddSQMIDHeader@CConnectedSearchTransport@@AEAAJPEAX@Z @ 0x18014CA44
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x18014D3A4 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800A22F8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

__int64 __fastcall CConnectedSearchTransport::_AddSQMIDHeader(CConnectedSearchTransport *this, void *a2)
{
  __int64 v2; // r8
  int Error; // ebx
  LPCWSTR lpszHeaders[3]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v7[3]; // [rsp+38h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 11);
  Error = 0;
  memset(v7, 0, sizeof(v7));
  if ( v2 )
  {
    if ( *((_QWORD *)this + 8) )
    {
      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)v7,
                L"M=%s;U=%s");
      if ( Error >= 0 )
      {
        memset(lpszHeaders, 0, sizeof(lpszHeaders));
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  (__int64)lpszHeaders,
                  L"%s: %s",
                  L"X-SQM",
                  v7[0]);
        if ( Error >= 0 )
        {
          if ( HttpAddRequestHeadersW(a2, lpszHeaders[0], 0xFFFFFFFF, 0x20000000u) )
            Error = 0;
          else
            Error = ResultFromKnownLastError();
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpszHeaders);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
  return (unsigned int)Error;
}
