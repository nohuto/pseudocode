/*
 * XREFs of ?_CheckPreferDomain@CConnectedSearchTransport@@AEAAJPEBG@Z @ 0x1802026B8
 * Callers:
 *     ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x180202518 (-SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18017BAA4 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 */

__int64 __fastcall CConnectedSearchTransport::_CheckPreferDomain(
        CConnectedSearchTransport *this,
        const wchar_t *pszDomain)
{
  int v3; // ebx
  unsigned __int64 cchStringData; // rcx
  wchar_t *pszStringData; // r8
  wchar_t *v6; // r9
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPreferDomain; // [rsp+20h] [rbp-28h] BYREF

  memset(&spszPreferDomain, 0, sizeof(spszPreferDomain));
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &spszPreferDomain,
         pszDomain,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v3 >= 0 )
  {
    cchStringData = spszPreferDomain._cchStringData;
    pszStringData = spszPreferDomain._pszStringData;
    if ( spszPreferDomain._cchStringData == -1LL )
    {
      if ( spszPreferDomain._pszStringData )
      {
        cchStringData = -1LL;
        do
          ++cchStringData;
        while ( spszPreferDomain._pszStringData[cchStringData] );
      }
      else
      {
        cchStringData = 0LL;
      }
      spszPreferDomain._cchStringData = cchStringData;
    }
    if ( this->_spszConnectedSearchDomainFilter._cchStringData == -1LL )
    {
      v6 = this->_spszConnectedSearchDomainFilter._pszStringData;
      if ( v6 )
      {
        v7 = -1LL;
        do
          ++v7;
        while ( v6[v7] );
      }
      else
      {
        v7 = 0LL;
      }
      this->_spszConnectedSearchDomainFilter._cchStringData = v7;
    }
    v8 = cchStringData - this->_spszConnectedSearchDomainFilter._cchStringData;
    if ( !v8
      || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           &this->_spszConnectedSearchDomainFilter,
           &pszStringData[v8],
           0xFFFFFFFFFFFFFFFFuLL) != 2 )
    {
      v3 = -2147024809;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPreferDomain);
  return (unsigned int)v3;
}
