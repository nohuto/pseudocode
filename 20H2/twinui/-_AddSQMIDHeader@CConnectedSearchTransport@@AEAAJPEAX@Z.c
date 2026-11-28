/*
 * XREFs of ?_AddSQMIDHeader@CConnectedSearchTransport@@AEAAJPEAX@Z @ 0x1801A1424
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801A1E94 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180040D68 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180045C68 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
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
                (__int64)L"M=%s;U=%s");
      if ( Error >= 0 )
      {
        memset(lpszHeaders, 0, sizeof(lpszHeaders));
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  (__int64)lpszHeaders,
                  (__int64)L"%s: %s",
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
