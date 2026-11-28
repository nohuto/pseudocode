/*
 * XREFs of ?IsSameIdentifier@CStorageProviderInfo@@UEAAJPEAUIStorageProviderInfo@@@Z @ 0x1803DBB30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1803D7CD8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1803D7CD8.c)
 */

__int64 __fastcall CStorageProviderInfo::IsSameIdentifier(const WCHAR **this, struct IStorageProviderInfo *a2)
{
  signed int v4; // ebx
  char v5; // cl
  const WCHAR *v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  v8 = -1LL;
  v9 = -1LL;
  v4 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, const WCHAR **))(*(_QWORD *)a2 + 24LL))(a2, &v7);
  if ( v4 >= 0 )
  {
    if ( !v7 || (v5 = 0, !*v7) )
      v5 = 1;
    v4 = v5 != 0 ? 0x80070057 : 0;
    if ( !v5 )
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             &v7,
             this + 2) != 2;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  return (unsigned int)v4;
}
