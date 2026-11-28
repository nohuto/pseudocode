/*
 * XREFs of ?SetSourceApp@CDevicesCharmSQMWriter@@UEAAJPEBGW4SOURCE_TYPE@@@Z @ 0x1803C4C40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall CDevicesCharmSQMWriter::SetSourceApp(
        CDevicesCharmSQMWriter *this,
        const wchar_t *pszAppId,
        SOURCE_TYPE sourceType)
{
  int v5; // ebx
  wchar_t *v6; // rcx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  wchar_t *v9; // rax
  wchar_t *v10; // rcx
  wchar_t *pszStringData; // rcx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  wchar_t *v14; // rax

  if ( sourceType )
  {
    pszAppId = L"Desktop";
    if ( sourceType != SOURCE_TYPE_WINBLUE )
      pszAppId = L"StartScreen";
    v5 = 0;
    if ( this->_spszSourceAppPackageFullName._cchStringDataCapacity == -1LL )
    {
      if ( this->_spszSourceAppPackageFullName._cchStringData == -1LL )
      {
        pszStringData = this->_spszSourceAppPackageFullName._pszStringData;
        if ( pszStringData )
        {
          v12 = -1LL;
          do
            ++v12;
          while ( pszStringData[v12] );
        }
        else
        {
          v12 = 0LL;
        }
        this->_spszSourceAppPackageFullName._cchStringData = v12;
      }
      if ( this->_spszSourceAppPackageFullName._pszStringData )
        v13 = this->_spszSourceAppPackageFullName._cchStringData + 1;
      else
        v13 = 0LL;
      this->_spszSourceAppPackageFullName._cchStringDataCapacity = v13;
    }
    if ( !this->_spszSourceAppPackageFullName._cchStringDataCapacity )
    {
      if ( !is_mul_ok(1uLL, 2uLL) )
      {
        v5 = -2147024362;
        goto LABEL_42;
      }
      v14 = (wchar_t *)CoTaskMemAlloc(2uLL);
      if ( !v14 )
        goto LABEL_39;
      this->_spszSourceAppPackageFullName._cchStringDataCapacity = 1LL;
      this->_spszSourceAppPackageFullName._pszStringData = v14;
      *v14 = 0;
    }
    v10 = this->_spszSourceAppPackageFullName._pszStringData;
    goto LABEL_41;
  }
  v5 = 0;
  if ( this->_spszSourceAppPackageFullName._cchStringDataCapacity == -1LL )
  {
    if ( this->_spszSourceAppPackageFullName._cchStringData == -1LL )
    {
      v6 = this->_spszSourceAppPackageFullName._pszStringData;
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
      this->_spszSourceAppPackageFullName._cchStringData = v7;
    }
    if ( this->_spszSourceAppPackageFullName._pszStringData )
      v8 = this->_spszSourceAppPackageFullName._cchStringData + 1;
    else
      v8 = 0LL;
    this->_spszSourceAppPackageFullName._cchStringDataCapacity = v8;
  }
  if ( this->_spszSourceAppPackageFullName._cchStringDataCapacity )
    goto LABEL_19;
  if ( !is_mul_ok(1uLL, 2uLL) )
  {
    v5 = -2147024362;
    goto LABEL_42;
  }
  v9 = (wchar_t *)CoTaskMemAlloc(2uLL);
  if ( !v9 )
  {
LABEL_39:
    v5 = -2147024882;
    goto LABEL_42;
  }
  this->_spszSourceAppPackageFullName._cchStringDataCapacity = 1LL;
  this->_spszSourceAppPackageFullName._pszStringData = v9;
  *v9 = 0;
LABEL_19:
  v10 = this->_spszSourceAppPackageFullName._pszStringData;
LABEL_41:
  *v10 = 0;
  this->_spszSourceAppPackageFullName._cchStringData = 0LL;
LABEL_42:
  if ( v5 < 0 )
    return (unsigned int)v5;
  else
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             &this->_spszSourceUserAppModelID,
             pszAppId,
             0xFFFFFFFFFFFFFFFFuLL);
}
