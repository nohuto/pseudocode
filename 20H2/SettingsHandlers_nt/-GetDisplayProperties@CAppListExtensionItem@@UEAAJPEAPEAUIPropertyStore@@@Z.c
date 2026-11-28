/*
 * XREFs of ?GetDisplayProperties@CAppListExtensionItem@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x1801DBE00
 * Callers:
 *     ?GetSortKeyPtr@CAppListExtensionItem@@UEAAJPEAPEBEPEAK@Z @ 0x1801DBFB0 (-GetSortKeyPtr@CAppListExtensionItem@@UEAAJPEAPEBEPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppListExtensionItem::GetDisplayProperties(CAppListExtensionItem *this, struct IPropertyStore **a2)
{
  struct IPropertyStore **v2; // rdi
  signed int v4; // ebx
  __int64 v5; // rcx
  struct IPropertyStore *v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rcx
  struct IPropertyStore *v9; // rcx
  __int64 v11; // [rsp+40h] [rbp-59h] BYREF
  __int128 v12; // [rsp+50h] [rbp-49h] BYREF
  int v13; // [rsp+60h] [rbp-39h]
  PROPERTYKEY v14; // [rsp+64h] [rbp-35h]
  __int128 v15; // [rsp+78h] [rbp-21h]
  int v16; // [rsp+88h] [rbp-11h]
  PROPERTYKEY v17; // [rsp+8Ch] [rbp-Dh]
  PROPERTYKEY v18; // [rsp+A0h] [rbp+7h]
  __int128 v19; // [rsp+B4h] [rbp+1Bh]
  int v20; // [rsp+C4h] [rbp+2Bh]

  *a2 = 0LL;
  v2 = (struct IPropertyStore **)((char *)this + 32);
  v4 = *((_QWORD *)this + 4) == 0LL ? 0x80004005 : 0;
  if ( !*((_QWORD *)this + 4) )
  {
    v5 = *((_QWORD *)this + 3);
    v11 = 0LL;
    v13 = 4;
    v12 = PKEY_Tile_Background;
    v14 = PKEY_ItemNameDisplay;
    v16 = 11;
    v17 = PKEY_ItemNameSortOverride;
    v15 = PKEY_Tile_LongDisplayName;
    v18 = PKEY_AppUserModel_ID;
    v20 = 2;
    v19 = PKEY_ShareTarget_Description;
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v5 + 24LL))(
           v5,
           0LL,
           &BHID_PropertyStore,
           &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5,
           &v11);
    if ( v4 >= 0 )
    {
      v6 = *v2;
      v7 = v11;
      if ( *v2 )
      {
        *v2 = 0LL;
        ((void (__fastcall *)(struct IPropertyStore *))v6->lpVtbl->Release)(v6);
      }
      v4 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v7 + 32LL))(v7, &v12, 6LL);
    }
    v8 = v11;
    if ( v11 )
    {
      v11 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  if ( v4 >= 0 )
  {
    v9 = *v2;
    if ( *v2 )
    {
      ((void (__fastcall *)(struct IPropertyStore *))v9->lpVtbl->AddRef)(v9);
      v9 = *v2;
    }
    *a2 = v9;
    return 0;
  }
  return (unsigned int)v4;
}
