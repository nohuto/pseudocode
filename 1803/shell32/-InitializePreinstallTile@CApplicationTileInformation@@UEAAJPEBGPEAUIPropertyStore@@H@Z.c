/*
 * XREFs of ?InitializePreinstallTile@CApplicationTileInformation@@UEAAJPEBGPEAUIPropertyStore@@H@Z @ 0x180376280
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180178770 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?_ConvertStringToColorProperty@@YAJAEBU_tagpropertykey@@PEAUIPropertyStore@@@Z @ 0x1803774D0 (-_ConvertStringToColorProperty@@YAJAEBU_tagpropertykey@@PEAUIPropertyStore@@@Z.c)
 *     ?_InitializeWithPropertyStore@CApplicationTileInformation@@AEAAJPEAUIPropertyStore@@@Z @ 0x180378104 (-_InitializeWithPropertyStore@CApplicationTileInformation@@AEAAJPEAUIPropertyStore@@@Z.c)
 *     ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z @ 0x1804AFFC0 (-GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z.c)
 */

__int64 __fastcall CApplicationTileInformation::InitializePreinstallTile(
        CApplicationTileInformation *this,
        const unsigned __int16 *a2,
        struct IPropertyStore *a3,
        int a4)
{
  int AppUserModelId; // ebx
  bool v8; // cf
  struct IPropertyStore **v9; // rsi
  __int64 v10; // rcx
  struct IPropertyStore *v11; // rcx
  struct IPropertyStore *v12; // rcx
  __int16 v14; // [rsp+20h] [rbp-60h] BYREF
  unsigned __int16 *v15; // [rsp+28h] [rbp-58h]
  unsigned __int16 *v16; // [rsp+38h] [rbp-48h] BYREF
  __int64 v17; // [rsp+40h] [rbp-40h]
  __int64 v18; // [rsp+48h] [rbp-38h]
  unsigned __int16 *v19[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v20; // [rsp+60h] [rbp-20h]

  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 28) = 123903;
  *((_DWORD *)this + 29) = 1;
  AppUserModelId = CApplicationTileInformation::_InitializeWithPropertyStore(this, a3);
  if ( AppUserModelId < 0 )
    goto LABEL_11;
  LOWORD(v16) = 19;
  v8 = a4 != 0;
  v9 = (struct IPropertyStore **)((char *)this + 80);
  v10 = *((_QWORD *)this + 10);
  LODWORD(v17) = v8 ? 1 : 9;
  AppUserModelId = (*(__int64 (__fastcall **)(__int64, void *, unsigned __int16 **))(*(_QWORD *)v10 + 48LL))(
                     v10,
                     &PKEY_Launcher_AppState,
                     &v16);
  if ( AppUserModelId < 0 )
    goto LABEL_11;
  v11 = *v9;
  v17 = (__int64)a2;
  LOWORD(v16) = 31;
  AppUserModelId = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, unsigned __int16 **))v11->lpVtbl->SetValue)(
                     v11,
                     &PKEY_AppUserModel_PackageFamilyName,
                     &v16);
  if ( AppUserModelId < 0 )
    goto LABEL_11;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  *(_OWORD *)v19 = PKEY_AppUserModel_PackageRelativeApplicationID;
  LODWORD(v20) = 22;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  v17 = -1LL;
  v18 = -1LL;
  AppUserModelId = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                     (_QWORD *)this + 10,
                     (__int128 *)v19,
                     &v16);
  if ( AppUserModelId >= 0 )
  {
    v19[0] = 0LL;
    v19[1] = 0LL;
    v20 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
    v19[1] = (unsigned __int16 *)-1LL;
    v20 = -1LL;
    AppUserModelId = GenerateAppUserModelId(a2, v16, v19);
    if ( AppUserModelId >= 0 )
    {
      v12 = *v9;
      v15 = v19[0];
      v14 = 31;
      AppUserModelId = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, __int16 *))v12->lpVtbl->SetValue)(
                         v12,
                         &PKEY_AppUserModel_ID,
                         &v14);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  if ( AppUserModelId >= 0 )
  {
    AppUserModelId = _ConvertStringToColorProperty(&PKEY_Tile_Background, *v9);
    if ( AppUserModelId >= 0 )
      AppUserModelId = _ConvertStringToColorProperty(&PKEY_Tile_Foreground, *v9);
LABEL_11:
    if ( AppUserModelId >= 0 )
      return (unsigned int)AppUserModelId;
  }
  if ( !*((_DWORD *)this + 34) )
    *((_DWORD *)this + 34) = 12;
  return (unsigned int)AppUserModelId;
}
