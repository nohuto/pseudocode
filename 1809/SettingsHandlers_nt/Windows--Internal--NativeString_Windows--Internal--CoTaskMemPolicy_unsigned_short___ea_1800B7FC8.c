/*
 * XREFs of Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short___::_InitializeHelper__lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe___ @ 0x1800B7FC8
 * Callers:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800BB220 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180213980 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180093B14 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800BE4F0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE640 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short___::_InitializeHelper__lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe___(
        __int64 a1,
        size_t *a2,
        va_list a3,
        ...)
{
  __int64 v6; // rbp
  signed int v7; // ebx
  size_t v8; // rbx
  unsigned __int16 *v9; // rdi
  bool v10; // al
  unsigned __int64 v11; // rcx
  __int64 Value; // [rsp+68h] [rbp+20h] BYREF
  va_list Valuea; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(Valuea, a3);
  Value = va_arg(va1, _QWORD);
  v6 = 32LL;
  while ( 1 )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(a1, v6);
    if ( v7 < 0 )
      break;
    v8 = *(_QWORD *)(a1 + 16);
    v9 = *(unsigned __int16 **)a1;
    _set_errno(0);
    v7 = StringCchVPrintfW(v9, v8, a2, a3);
    if ( v7 == -2147024774 )
    {
      _get_errno((int *)Valuea);
      v7 = -2147024809;
      if ( (_DWORD)Value != 22 )
        v7 = -2147024774;
    }
    v10 = v7 == -2147024774;
    if ( v7 != -2147024774 )
      goto LABEL_11;
    v11 = *(_QWORD *)(a1 + 16);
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
          *(_QWORD *)(a1 + 8) = -1LL;
          return (unsigned int)v7;
        }
        break;
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
  return (unsigned int)v7;
}
