/*
 * XREFs of ?SetAppSearchContext@CTypeAheadFramework@@UEAAJPEBG@Z @ 0x1804DA270
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180030EDC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_InstantiateProviders@CTypeAheadFramework@@AEAAJXZ @ 0x1804DA75C (-_InstantiateProviders@CTypeAheadFramework@@AEAAJXZ.c)
 */

__int64 __fastcall CTypeAheadFramework::SetAppSearchContext(CTypeAheadFramework *this, const unsigned __int16 *a2)
{
  signed int v4; // ebx
  _QWORD *v5; // rsi
  const unsigned __int16 *v6; // rax
  __int64 v7; // rcx
  int v8; // r8d
  int v9; // edx

  v4 = *((_BYTE *)this + 44) == 0 ? 0x80004005 : 0;
  if ( *((_BYTE *)this + 44) )
  {
    v5 = (_QWORD *)((char *)this + 168);
    if ( a2 )
    {
      if ( !*v5 )
        goto LABEL_8;
      v6 = a2;
      v7 = *v5 - (_QWORD)a2;
      do
      {
        v8 = *(const unsigned __int16 *)((char *)v6 + v7);
        v9 = *v6 - v8;
        if ( v9 )
          break;
        ++v6;
      }
      while ( v8 );
      if ( v9 )
      {
LABEL_8:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v5);
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)v5,
               (__int64)a2,
               0xFFFFFFFFFFFFFFFFuLL);
        if ( v4 >= 0 && *((_QWORD *)this + 13) )
          return (unsigned int)CTypeAheadFramework::_InstantiateProviders(this);
      }
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 168);
    }
  }
  return (unsigned int)v4;
}
