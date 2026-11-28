/*
 * XREFs of ?SetShareSourceAppInfo@CShareCharmSQMWriter@@UEAAJPEBG@Z @ 0x1803AAF90
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006F1A0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 */

__int64 __fastcall CShareCharmSQMWriter::SetShareSourceAppInfo(CShareCharmSQMWriter *this, const wchar_t *__formal)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_spszSourceUserAppModelID; // rbx
  int v3; // r10d

  p_spszSourceUserAppModelID = &this->_spszSourceUserAppModelID;
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
         &this->_spszSourceUserAppModelID,
         0LL);
  if ( v3 >= 0 )
  {
    *p_spszSourceUserAppModelID->_pszStringData = 0;
    p_spszSourceUserAppModelID->_cchStringData = 0LL;
  }
  return (unsigned int)v3;
}
