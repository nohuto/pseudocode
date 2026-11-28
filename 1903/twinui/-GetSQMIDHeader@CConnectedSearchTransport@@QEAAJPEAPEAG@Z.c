/*
 * XREFs of ?GetSQMIDHeader@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x1801BF86C
 * Callers:
 *     ?GetSQMIDHeader@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801ACA60 (-GetSQMIDHeader@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

__int64 __fastcall CConnectedSearchTransport::GetSQMIDHeader(
        CConnectedSearchTransport *this,
        wchar_t **ppszSQMIDHeader)
{
  int v2; // ebx
  wchar_t *pszStringData; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSQMIDHeader; // [rsp+20h] [rbp-28h] BYREF

  *ppszSQMIDHeader = 0LL;
  v2 = 0;
  if ( this->_spszSQMMachineID._pszStringData && this->_spszSQMUserID._pszStringData )
  {
    memset(&spszSQMIDHeader, 0, sizeof(spszSQMIDHeader));
    v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           &spszSQMIDHeader,
           (wchar_t *)L"M=%s;U=%s");
    if ( v2 >= 0 )
    {
      pszStringData = spszSQMIDHeader._pszStringData;
      memset(&spszSQMIDHeader, 0, sizeof(spszSQMIDHeader));
      *ppszSQMIDHeader = pszStringData;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSQMIDHeader);
  }
  return (unsigned int)v2;
}
