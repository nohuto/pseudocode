/*
 * XREFs of Windows::Internal::NativeString_Windows::Internal::LocalMemPolicy_unsigned_short___::_InitializeHelper__lambda_3e4472143ffabe02b6f29126f94a4c44___ @ 0x18034DD28
 * Callers:
 *     ?InitializeFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18034FEC4 (-InitializeFormat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJP.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x18009A89C (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A0308 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800DADA8 (-_EnsureCapacity@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::NativeString_Windows::Internal::LocalMemPolicy_unsigned_short___::_InitializeHelper__lambda_3e4472143ffabe02b6f29126f94a4c44___(
        unsigned __int16 **a1,
        size_t *a2,
        va_list a3)
{
  unsigned __int64 v6; // rbp
  signed int v7; // ebx
  size_t v8; // rbx
  unsigned __int16 *v9; // rdi
  bool v10; // al
  unsigned __int64 v11; // rcx
  int Value; // [rsp+20h] [rbp-48h] BYREF

  v6 = 32LL;
  while ( 1 )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCapacity(
           (__int64)a1,
           v6,
           (__int64)a3);
    if ( v7 < 0 )
      break;
    v8 = (size_t)a1[2];
    v9 = *a1;
    _set_errno(0);
    v7 = StringCchVPrintfW(v9, v8, a2, a3);
    if ( v7 == -2147024774 )
    {
      _get_errno(&Value);
      v7 = -2147024809;
      if ( Value != 22 )
        v7 = -2147024774;
    }
    v10 = v7 == -2147024774;
    if ( v7 != -2147024774 )
      goto LABEL_11;
    v11 = (unsigned __int64)a1[2];
    v6 = -1LL;
    if ( v11 + 32 >= v11 )
      v6 = v11 + 32;
    v7 = v11 + 32 < v11 ? 0x80070216 : 0;
    if ( v11 + 32 < v11 )
    {
      v10 = 0;
LABEL_11:
      if ( !v10 )
      {
        if ( v7 >= 0 )
        {
          a1[1] = (unsigned __int16 *)-1LL;
          return (unsigned int)v7;
        }
        break;
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)a1);
  return (unsigned int)v7;
}
