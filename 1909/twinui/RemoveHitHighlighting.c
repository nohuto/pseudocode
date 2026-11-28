/*
 * XREFs of RemoveHitHighlighting @ 0x1804300DC
 * Callers:
 *     ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x180432990 (-_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z @ 0x180433030 (-_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003365C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_RemoveAt@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAA_N_K0@Z @ 0x18043003C (-_RemoveAt@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAA_N_K0@Z.c)
 */

__int64 __fastcall RemoveHitHighlighting(__int64 a1, __int64 *a2)
{
  int v3; // r15d
  __int64 v4; // rcx
  __int64 v5; // rdi
  int v6; // ebx
  unsigned __int64 v7; // rsi
  __int64 v8; // r14
  __int64 v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h]
  __int64 v12; // [rsp+30h] [rbp-10h]

  *a2 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v10,
         a1,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v3 >= 0 )
  {
    LODWORD(v4) = v11;
    v5 = v10;
    if ( v11 == -1 )
    {
      if ( v10 )
      {
        v4 = -1LL;
        do
          ++v4;
        while ( *(_WORD *)(v10 + 2 * v4) );
      }
      else
      {
        v4 = 0LL;
      }
      v11 = v4;
    }
    v6 = v4 - 1;
    if ( (int)v4 - 1 >= 0 )
    {
      v7 = v6;
      v8 = 2LL * v6;
      do
      {
        if ( wcschr(&word_180545F40, *(_WORD *)(v8 + v5)) )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_RemoveAt(&v10, v7);
          v5 = v10;
        }
        --v7;
        v8 -= 2LL;
        --v6;
      }
      while ( v6 >= 0 );
    }
    v10 = 0LL;
    v12 = 0LL;
    v11 = 0LL;
    *a2 = v5;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  return (unsigned int)v3;
}
