/*
 * XREFs of ?RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ @ 0x1801BFA64
 * Callers:
 *     ??$MakeAndInitialize@VCConnectedSearchTransport@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCConnectedSearchTransport@@@Z @ 0x1801A58C4 (--$MakeAndInitialize@VCConnectedSearchTransport@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCConnec.c)
 * Callees:
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18002C31C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006F1A0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_GetSQMMachineID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z @ 0x1801C03BC (-_GetSQMMachineID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z.c)
 *     ?_GetSQMUserID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z @ 0x1801C0494 (-_GetSQMUserID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::RuntimeClassInitialize(CConnectedSearchTransport *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_spszConnectedSearchDomainFilter; // rbx
  int SQMUserID; // ecx
  wchar_t *pszStringData; // rdx
  char *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  wchar_t v8; // r10
  wchar_t *v9; // rax
  CConnectedSearchTransport *v10; // rcx
  CConnectedSearchTransport *v11; // rcx

  p_spszConnectedSearchDomainFilter = &this->_spszConnectedSearchDomainFilter;
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              &this->_spszConnectedSearchDomainFilter,
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              L"DomainFilter") >= 0 )
    goto LABEL_11;
  SQMUserID = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                p_spszConnectedSearchDomainFilter,
                0x12uLL);
  if ( SQMUserID >= 0 )
  {
    pszStringData = p_spszConnectedSearchDomainFilter->_pszStringData;
    v5 = (char *)((char *)L".windowssearch.com" - (char *)p_spszConnectedSearchDomainFilter->_pszStringData);
    v6 = 19LL;
    do
    {
      v7 = v6 - 1;
      if ( v6 == 1 )
        break;
      v8 = *(wchar_t *)((char *)pszStringData + (_QWORD)v5);
      if ( !v8 )
        break;
      *pszStringData = v8;
      --v6;
      ++pszStringData;
    }
    while ( v7 );
    v9 = pszStringData - 1;
    if ( v6 )
      v9 = pszStringData;
    *v9 = 0;
    p_spszConnectedSearchDomainFilter->_cchStringData = 18LL;
  }
  if ( SQMUserID >= 0 )
  {
LABEL_11:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszSQMUserID);
    this->_spszSQMUserID._cchStringData = -1LL;
    this->_spszSQMUserID._cchStringDataCapacity = -1LL;
    SQMUserID = CConnectedSearchTransport::_GetSQMUserID(v10, &this->_spszSQMUserID._pszStringData);
    if ( SQMUserID >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszSQMMachineID);
      this->_spszSQMMachineID._cchStringData = -1LL;
      this->_spszSQMMachineID._cchStringDataCapacity = -1LL;
      return (unsigned int)CConnectedSearchTransport::_GetSQMMachineID(v11, &this->_spszSQMMachineID._pszStringData);
    }
  }
  return (unsigned int)SQMUserID;
}
