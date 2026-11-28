/*
 * XREFs of ?_AggregatePropertiesFromItems@CCategoryEntry@@AEAAJPEAUIItemStore@@PEAUIShellFolder@@PEAUIPropertyStore@@@Z @ 0x18025E45C
 * Callers:
 *     ?GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z @ 0x18025D9EC (-GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?CreateItemKeyArray@@YAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z @ 0x18025D7A8 (-CreateItemKeyArray@@YAJPEAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z.c)
 */

__int64 __fastcall CCategoryEntry::_AggregatePropertiesFromItems(
        HDSA *this,
        struct IItemStore *a2,
        struct IShellFolder *a3,
        struct IPropertyStore *a4)
{
  int v7; // ebx
  unsigned int v8; // esi
  PROPERTYKEY **v9; // rdi
  PROPERTYKEY *v10; // rdx
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h] BYREF
  void *v14; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF

  v7 = CreateItemKeyArray(this + 2, 1, &v14);
  if ( v7 >= 0 )
  {
    v7 = CreateItemArrayFromItemStore(0LL, a3, a2, v14, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v13);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v13 + 32LL))(
             v13,
             8LL,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v12);
      if ( v7 >= 0 )
      {
        v8 = 0;
        v9 = off_1805A8680;
        do
        {
          if ( v7 < 0 )
            break;
          v10 = *v9;
          memset(&pvar, 0, sizeof(pvar));
          v7 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(
                 v12,
                 v10,
                 &pvar);
          if ( v7 >= 0 )
          {
            v7 = ((__int64 (__fastcall *)(struct IPropertyStore *, PROPERTYKEY *, PROPVARIANT *))a4->lpVtbl->SetValue)(
                   a4,
                   *v9,
                   &pvar);
            PropVariantClear(&pvar);
          }
          ++v8;
          ++v9;
        }
        while ( v8 < 0xB );
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v7;
}
