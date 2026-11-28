/*
 * XREFs of ?_CheckPreferDomain@CConnectedSearchTransport@@AEAAJPEBG@Z @ 0x1801BE850
 * Callers:
 *     ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x1801BE6A0 (-SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003365C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18013050C (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 */

__int64 __fastcall CConnectedSearchTransport::_CheckPreferDomain(
        CConnectedSearchTransport *this,
        const unsigned __int16 *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]

  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v10,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v3 >= 0 )
  {
    v4 = v11;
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
    v6 = *((_QWORD *)this + 6);
    if ( v6 == -1 )
    {
      v7 = *((_QWORD *)this + 5);
      if ( v7 )
      {
        v6 = -1LL;
        do
          ++v6;
        while ( *(_WORD *)(v7 + 2 * v6) );
      }
      else
      {
        v6 = 0LL;
      }
      *((_QWORD *)this + 6) = v6;
    }
    v8 = v4 - v6;
    if ( !v8
      || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           (const WCHAR **)this + 5,
           (const WCHAR *)(v5 + 2 * v8),
           -1) != 2 )
    {
      v3 = -2147024809;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  return (unsigned int)v3;
}
