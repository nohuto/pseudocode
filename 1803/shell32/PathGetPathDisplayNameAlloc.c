/*
 * XREFs of PathGetPathDisplayNameAlloc @ 0x1801FF9C4
 * Callers:
 *     PathGetPathDisplayName @ 0x1801FF960 (PathGetPathDisplayName.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x180019054 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18004AF30 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180156ADC (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 */

__int64 __fastcall PathGetPathDisplayNameAlloc(const WCHAR *a1, _QWORD *a2)
{
  int v4; // ebx
  LPWSTR FileNameW; // rax
  WCHAR v6; // dx
  LPWSTR v7; // r8
  LPWSTR v8; // rbx
  HINSTANCE v9; // rcx
  int v10; // eax
  __int64 v12[3]; // [rsp+20h] [rbp-29h] BYREF
  LPWSTR ppwsz; // [rsp+38h] [rbp-11h] BYREF
  WCHAR Buffer[32]; // [rsp+40h] [rbp-9h] BYREF

  *a2 = 0LL;
  v4 = SHStrDupW(a1, &ppwsz);
  if ( v4 >= 0 )
  {
    memset(v12, 0, sizeof(v12));
    FileNameW = PathFindFileNameW(ppwsz);
    if ( FileNameW <= ppwsz )
      goto LABEL_9;
    do
    {
      v6 = *FileNameW;
      v7 = FileNameW;
      if ( *FileNameW == 92 )
        break;
      --FileNameW;
    }
    while ( FileNameW > ppwsz );
    v8 = v7 - 1;
    if ( v6 == 92 )
      v8 = v7;
    if ( v8 <= ppwsz )
    {
LABEL_9:
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
              v12,
              (__int64)a1);
    }
    else
    {
      v9 = g_hinst;
      *v8 = 0;
      LoadStringW(v9, 0x79B2u, Buffer, 32);
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
              (__int64)v12,
              (__int64)Buffer,
              v8 + 1,
              ppwsz);
    }
    v4 = v10;
    if ( v10 >= 0 )
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
             v12,
             a2);
    CoTaskMemFree(ppwsz);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
  }
  return (unsigned int)v4;
}
