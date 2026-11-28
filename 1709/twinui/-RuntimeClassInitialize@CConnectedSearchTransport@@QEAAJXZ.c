/*
 * XREFs of ?RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ @ 0x1802022F0
 * Callers:
 *     ??$MakeAndInitialize@VCConnectedSearchTransport@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCConnectedSearchTransport@@@Z @ 0x1801EAE80 (--$MakeAndInitialize@VCConnectedSearchTransport@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCConnec.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18006180C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows_ea_18006180C.c)
 *     ?_GetSQMMachineID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z @ 0x180202CB4 (-_GetSQMMachineID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z.c)
 *     ?_GetSQMUserID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z @ 0x180202D84 (-_GetSQMUserID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z.c)
 */

HRESULT __fastcall CConnectedSearchTransport::RuntimeClassInitialize(CConnectedSearchTransport *this)
{
  int v2; // edi
  wchar_t *pszStringData; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  unsigned __int64 cchStringDataCapacity; // r8
  __int64 v7; // rsi
  HRESULT result; // eax
  wchar_t *v9; // rax
  unsigned __int64 v10; // r14
  wchar_t *v11; // rax
  wchar_t *v12; // rax
  char *v13; // rcx
  __int64 v14; // rdx
  wchar_t v15; // r8
  wchar_t *v16; // rcx
  CConnectedSearchTransport *v17; // rcx
  CConnectedSearchTransport *v18; // rcx

  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              &this->_spszConnectedSearchDomainFilter,
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              L"DomainFilter") >= 0 )
    goto LABEL_35;
  v2 = 0;
  if ( this->_spszConnectedSearchDomainFilter._cchStringDataCapacity == -1LL )
  {
    if ( this->_spszConnectedSearchDomainFilter._cchStringData == -1LL )
    {
      pszStringData = this->_spszConnectedSearchDomainFilter._pszStringData;
      if ( pszStringData )
      {
        v4 = -1LL;
        do
          ++v4;
        while ( pszStringData[v4] );
      }
      else
      {
        v4 = 0LL;
      }
      this->_spszConnectedSearchDomainFilter._cchStringData = v4;
    }
    if ( this->_spszConnectedSearchDomainFilter._pszStringData )
      v5 = this->_spszConnectedSearchDomainFilter._cchStringData + 1;
    else
      v5 = 0LL;
    this->_spszConnectedSearchDomainFilter._cchStringDataCapacity = v5;
  }
  cchStringDataCapacity = this->_spszConnectedSearchDomainFilter._cchStringDataCapacity;
  v7 = 19LL;
  if ( !cchStringDataCapacity )
  {
    if ( !is_mul_ok(0x13uLL, 2uLL) )
      return -2147024362;
    v9 = (wchar_t *)CoTaskMemAlloc(0x26uLL);
    if ( v9 )
    {
      this->_spszConnectedSearchDomainFilter._cchStringDataCapacity = 19LL;
      this->_spszConnectedSearchDomainFilter._pszStringData = v9;
      *v9 = 0;
      goto LABEL_26;
    }
LABEL_19:
    v2 = -2147024882;
    goto LABEL_33;
  }
  if ( cchStringDataCapacity < 0x13 )
  {
    if ( !is_mul_ok(cchStringDataCapacity, 2uLL) )
      return -2147024362;
    v10 = 2 * cchStringDataCapacity;
    if ( 2 * cchStringDataCapacity < 0x13 )
      v10 = 19LL;
    v11 = (wchar_t *)CoTaskMemRealloc(this->_spszConnectedSearchDomainFilter._pszStringData, 2 * v10);
    if ( !v11 )
      goto LABEL_19;
    this->_spszConnectedSearchDomainFilter._cchStringDataCapacity = v10;
    this->_spszConnectedSearchDomainFilter._pszStringData = v11;
  }
LABEL_26:
  v12 = this->_spszConnectedSearchDomainFilter._pszStringData;
  v13 = (char *)((char *)L".windowssearch.com" - (char *)v12);
  do
  {
    v14 = v7 - 1;
    if ( v7 == 1 )
      break;
    v15 = *(wchar_t *)((char *)v12 + (_QWORD)v13);
    if ( !v15 )
      break;
    *v12 = v15;
    --v7;
    ++v12;
  }
  while ( v14 );
  v16 = v12 - 1;
  if ( v7 )
    v16 = v12;
  *v16 = 0;
  this->_spszConnectedSearchDomainFilter._cchStringData = 18LL;
LABEL_33:
  if ( v2 < 0 )
    return v2;
LABEL_35:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszSQMUserID);
  this->_spszSQMUserID._cchStringData = -1LL;
  this->_spszSQMUserID._cchStringDataCapacity = -1LL;
  result = CConnectedSearchTransport::_GetSQMUserID(v17, &this->_spszSQMUserID._pszStringData);
  if ( result >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszSQMMachineID);
    this->_spszSQMMachineID._cchStringData = -1LL;
    this->_spszSQMMachineID._cchStringDataCapacity = -1LL;
    return CConnectedSearchTransport::_GetSQMMachineID(v18, &this->_spszSQMMachineID._pszStringData);
  }
  return result;
}
