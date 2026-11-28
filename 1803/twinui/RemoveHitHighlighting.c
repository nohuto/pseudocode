/*
 * XREFs of RemoveHitHighlighting @ 0x1803C4670
 * Callers:
 *     ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x1803C6C54 (-_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z @ 0x1803C7284 (-_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_RemoveAt@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAA_N_K0@Z @ 0x1803C45D8 (-_RemoveAt@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAA_N_K0@Z.c)
 */

__int64 __fastcall RemoveHitHighlighting(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  int v5; // r15d
  __int64 v6; // rcx
  __int64 v7; // rdi
  int v8; // ebx
  unsigned __int64 v9; // rsi
  __int64 v10; // r14
  __int64 v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h]
  __int64 v14; // [rsp+30h] [rbp-10h]

  *a2 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &v12,
         a1,
         0xFFFFFFFFFFFFFFFFuLL,
         a4);
  if ( v5 >= 0 )
  {
    LODWORD(v6) = v13;
    v7 = v12;
    if ( v13 == -1 )
    {
      if ( v12 )
      {
        v6 = -1LL;
        do
          ++v6;
        while ( *(_WORD *)(v12 + 2 * v6) );
      }
      else
      {
        v6 = 0LL;
      }
      v13 = v6;
    }
    v8 = v6 - 1;
    if ( (int)v6 - 1 >= 0 )
    {
      v9 = v8;
      v10 = 2LL * v8;
      do
      {
        if ( wcschr(&word_1804CFD60, *(_WORD *)(v10 + v7)) )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_RemoveAt(&v12, v9);
          v7 = v12;
        }
        --v9;
        v10 -= 2LL;
        --v8;
      }
      while ( v8 >= 0 );
    }
    v12 = 0LL;
    v14 = 0LL;
    v13 = 0LL;
    *a2 = v7;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  return (unsigned int)v5;
}
