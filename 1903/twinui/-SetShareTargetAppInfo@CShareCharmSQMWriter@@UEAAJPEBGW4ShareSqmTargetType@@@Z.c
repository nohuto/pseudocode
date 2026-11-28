/*
 * XREFs of ?SetShareTargetAppInfo@CShareCharmSQMWriter@@UEAAJPEBGW4ShareSqmTargetType@@@Z @ 0x1803AB010
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006F1A0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 */

__int64 __fastcall CShareCharmSQMWriter::SetShareTargetAppInfo(
        CShareCharmSQMWriter *this,
        const wchar_t *__formal,
        ShareSqmTargetType a3)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_spszShareTargetUserAppModelID; // rbx
  int v4; // r10d

  p_spszShareTargetUserAppModelID = &this->_spszShareTargetUserAppModelID;
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
         &this->_spszShareTargetUserAppModelID,
         0LL);
  if ( v4 >= 0 )
  {
    *p_spszShareTargetUserAppModelID->_pszStringData = 0;
    p_spszShareTargetUserAppModelID->_cchStringData = 0LL;
  }
  return (unsigned int)v4;
}
