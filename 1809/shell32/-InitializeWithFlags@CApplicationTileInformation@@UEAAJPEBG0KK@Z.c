/*
 * XREFs of ?InitializeWithFlags@CApplicationTileInformation@@UEAAJPEBG0KK@Z @ 0x1803E1180
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1805297F0 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 */

__int64 __fastcall CApplicationTileInformation::InitializeWithFlags(
        CApplicationTileInformation *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned int a5)
{
  __int64 *v5; // r14
  HRESULT v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int16 v14; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int16 *v15; // [rsp+28h] [rbp-38h]
  unsigned __int16 *v16; // [rsp+38h] [rbp-28h] BYREF
  __int64 v17; // [rsp+40h] [rbp-20h]
  __int64 v18; // [rsp+48h] [rbp-18h]

  v5 = (__int64 *)((char *)this + 80);
  *((_DWORD *)this + 29) = 1;
  *((_DWORD *)this + 30) = 3;
  v9 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)this + 10);
  if ( v9 >= 0 )
  {
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    v9 = ParseAppUserModelId(a2, &v16, 0LL);
    if ( v9 >= 0 )
    {
      v10 = *v5;
      v15 = a2;
      v14 = 31;
      v9 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v10 + 48LL))(
             v10,
             &PKEY_AppUserModel_ID,
             &v14);
      if ( v9 >= 0 )
      {
        v11 = *v5;
        v15 = v16;
        v14 = 31;
        v9 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v11 + 48LL))(
               v11,
               &PKEY_AppUserModel_PackageFamilyName,
               &v14);
        if ( v9 >= 0 )
        {
          v12 = *v5;
          v14 = 19;
          LODWORD(v15) = a5;
          v9 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v12 + 48LL))(
                 v12,
                 &PKEY_Tile_Flags,
                 &v14);
          if ( v9 >= 0 )
            *((_DWORD *)this + 28) = a4 & 0x1E3FF;
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  }
  if ( v9 < 0 && !*((_DWORD *)this + 34) )
    *((_DWORD *)this + 34) = 12;
  return (unsigned int)v9;
}
