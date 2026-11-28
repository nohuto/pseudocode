/*
 * XREFs of ?_CheckPreferDomain@CConnectedSearchTransport@@AEAAJPEBG@Z @ 0x18014CB0C
 * Callers:
 *     ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x18014C970 (-SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1800B7A30 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 */

__int64 __fastcall CConnectedSearchTransport::_CheckPreferDomain(
        CConnectedSearchTransport *this,
        const unsigned __int16 *a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+28h] [rbp-20h]
  __int64 v14; // [rsp+30h] [rbp-18h]

  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &v12,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL,
         a4);
  if ( v5 >= 0 )
  {
    v6 = v13;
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
    v8 = *((_QWORD *)this + 6);
    if ( v8 == -1 )
    {
      v9 = *((_QWORD *)this + 5);
      if ( v9 )
      {
        v8 = -1LL;
        do
          ++v8;
        while ( *(_WORD *)(v9 + 2 * v8) );
      }
      else
      {
        v8 = 0LL;
      }
      *((_QWORD *)this + 6) = v8;
    }
    v10 = v6 - v8;
    if ( !v10
      || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           (const WCHAR **)this + 5,
           (const WCHAR *)(v7 + 2 * v10),
           -1) != 2 )
    {
      v5 = -2147024809;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  return (unsigned int)v5;
}
