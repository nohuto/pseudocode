/*
 * XREFs of ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18021A210
 * Callers:
 *     ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18021A0E0 (-_EnsureCapacity@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K.c)
 *     ?GetMiracastDeviceInterfaceIDFromDisplayName@@YAJPEBGPEAPEAG@Z @ 0x18047D974 (-GetMiracastDeviceInterfaceIDFromDisplayName@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *this)
{
  unsigned __int64 v1; // rax

  v1 = -1LL;
  if ( this->_cchStringData == -1LL )
  {
    if ( this->_pszStringData )
    {
      do
        ++v1;
      while ( this->_pszStringData[v1] );
    }
    else
    {
      v1 = 0LL;
    }
    this->_cchStringData = v1;
  }
}
