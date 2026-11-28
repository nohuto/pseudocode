/*
 * XREFs of ?GetDisplayProperties@CAppListExtensionItem@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x18040B8B0
 * Callers:
 *     ?GetSortKeyPtr@CAppListExtensionItem@@UEAAJPEAPEBEPEAK@Z @ 0x18040BE20 (-GetSortKeyPtr@CAppListExtensionItem@@UEAAJPEAPEBEPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppListExtensionItem::GetDisplayProperties(CAppListExtensionItem *this, struct IPropertyStore **a2)
{
  __int64 *v2; // rdi
  signed int v4; // ebx
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 v8[2]; // [rsp+40h] [rbp-59h] BYREF
  __int128 v9; // [rsp+50h] [rbp-49h] BYREF
  int v10; // [rsp+60h] [rbp-39h]
  PROPERTYKEY v11; // [rsp+64h] [rbp-35h]
  __int128 v12; // [rsp+78h] [rbp-21h]
  int v13; // [rsp+88h] [rbp-11h]
  PROPERTYKEY v14; // [rsp+8Ch] [rbp-Dh]
  PROPERTYKEY v15; // [rsp+A0h] [rbp+7h]
  __int128 v16; // [rsp+B4h] [rbp+1Bh]
  int v17; // [rsp+C4h] [rbp+2Bh]

  *a2 = 0LL;
  v2 = (__int64 *)((char *)this + 32);
  v4 = *((_QWORD *)this + 4) == 0LL ? 0x80004005 : 0;
  if ( !*((_QWORD *)this + 4) )
  {
    v5 = *((_QWORD *)this + 3);
    v8[0] = 0LL;
    v9 = PKEY_Tile_Background;
    v10 = 4;
    v11 = PKEY_ItemNameDisplay;
    v13 = 11;
    v12 = PKEY_Tile_LongDisplayName;
    v14 = PKEY_ItemNameSortOverride;
    v15 = PKEY_AppUserModel_ID;
    v17 = 2;
    v16 = PKEY_ShareTarget_Description;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v5 + 24LL))(
           v5,
           0LL,
           &BHID_PropertyStore,
           &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5,
           v8);
    if ( v4 >= 0 )
    {
      v6 = v8[0];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
      v4 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v6 + 32LL))(v6, &v9, 6LL);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  }
  if ( v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v2);
    v4 = 0;
    *a2 = (struct IPropertyStore *)*v2;
  }
  return (unsigned int)v4;
}
