/*
 * XREFs of ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UEAAKXZ @ 0x18002A6F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(
        CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *this)
{
  unsigned __int32 v2; // edi
  wchar_t *pszStringData; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)&this->_cRef);
  if ( !v2 && this )
  {
    pszStringData = this->_pszStringData;
    if ( pszStringData )
    {
      CoTaskMemFree(pszStringData);
      this->_pszStringData = 0LL;
    }
    this->_cchStringData = 0LL;
    this->_cchStringDataCapacity = 0LL;
    operator delete(this);
  }
  return v2;
}
