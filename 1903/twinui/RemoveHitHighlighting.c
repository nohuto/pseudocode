/*
 * XREFs of RemoveHitHighlighting @ 0x18042ADCC
 * Callers:
 *     ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x18042D680 (-_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z @ 0x18042DD20 (-_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_RemoveAt@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAA_N_K0@Z @ 0x18042AD2C (-_RemoveAt@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAA_N_K0@Z.c)
 */

__int64 __fastcall RemoveHitHighlighting(const wchar_t *pszValue, wchar_t **ppszNoHighlighting)
{
  int v3; // r15d
  unsigned __int64 v4; // rcx
  wchar_t *pszStringData; // rdi
  int v6; // ebx
  unsigned __int64 v7; // rsi
  __int64 v8; // r14
  unsigned __int64 v9; // r8
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszValue; // [rsp+20h] [rbp-20h] BYREF

  *ppszNoHighlighting = 0LL;
  memset(&spszValue, 0, sizeof(spszValue));
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &spszValue,
         pszValue,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v3 >= 0 )
  {
    LODWORD(v4) = spszValue._cchStringData;
    pszStringData = spszValue._pszStringData;
    if ( spszValue._cchStringData == -1LL )
    {
      if ( spszValue._pszStringData )
      {
        v4 = -1LL;
        do
          ++v4;
        while ( spszValue._pszStringData[v4] );
      }
      else
      {
        v4 = 0LL;
      }
      spszValue._cchStringData = v4;
    }
    v6 = v4 - 1;
    if ( (int)v4 - 1 >= 0 )
    {
      v7 = v6;
      v8 = v6;
      do
      {
        if ( wcschr(&word_1805472C8, pszStringData[v8]) )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_RemoveAt(
            &spszValue,
            v7,
            v9);
          pszStringData = spszValue._pszStringData;
        }
        --v7;
        --v8;
        --v6;
      }
      while ( v6 >= 0 );
    }
    memset(&spszValue, 0, sizeof(spszValue));
    *ppszNoHighlighting = pszStringData;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszValue);
  return (unsigned int)v3;
}
