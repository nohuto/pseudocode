/*
 * XREFs of ?PutWord@CKeywordStringWordSink@@UEAAJKPEBGKK@Z @ 0x1802422B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004AC08 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18004AC34 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18004AE70 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 */

__int64 __fastcall CKeywordStringWordSink::PutWord(
        CKeywordStringWordSink *this,
        unsigned int a2,
        const unsigned __int16 *a3)
{
  _QWORD *v3; // rbx
  __int64 result; // rax
  LPVOID *v5; // rcx
  int v6; // r10d
  char *v7; // rdx
  __int64 v8; // rax
  signed __int64 v9; // r9
  __int64 v10; // rcx
  __int16 v11; // r8
  char *v12; // rcx

  v3 = (_QWORD *)((char *)this + 24);
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
             (_QWORD *)this + 3,
             (__int64)a3,
             a2);
  if ( (int)result >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(v3);
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
           v5,
           v3[1] + 1LL);
    if ( v6 >= 0 )
    {
      v7 = (char *)(*v3 + 2LL * v3[1]);
      v8 = 2LL;
      v9 = (char *)L" " - v7;
      do
      {
        v10 = v8 - 1;
        if ( v8 == 1 )
          break;
        v11 = *(_WORD *)&v7[v9];
        if ( !v11 )
          break;
        *(_WORD *)v7 = v11;
        --v8;
        v7 += 2;
      }
      while ( v10 );
      v12 = v7 - 2;
      if ( v8 )
        v12 = v7;
      *(_WORD *)v12 = 0;
      ++v3[1];
    }
    return (unsigned int)v6;
  }
  return result;
}
