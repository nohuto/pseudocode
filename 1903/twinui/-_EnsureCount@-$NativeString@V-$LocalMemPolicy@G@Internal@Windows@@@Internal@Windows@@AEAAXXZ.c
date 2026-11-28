/*
 * XREFs of ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801D9D1C
 * Callers:
 *     ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1801D9BD8 (-_EnsureCapacity@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K.c)
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z @ 0x1803D5D68 (-TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z.c)
 *     ?GetMiracastDeviceInterfaceIDFromDisplayName@@YAJPEBGPEAPEAG@Z @ 0x18041C858 (-GetMiracastDeviceInterfaceIDFromDisplayName@@YAJPEBGPEAPEAG@Z.c)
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
