/*
 * XREFs of ?CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z @ 0x1801696B4
 * Callers:
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x18016B290 (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18003C9FC (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18003CA30 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F2C40 (-HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@.c)
 */

__int64 __fastcall CreateShellItemWithActionInformation(
        IUnknown *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        struct IShellItem **ppv)
{
  const ITEMIDLIST *v6; // rsi
  int ItemWithPropStore; // edi
  __int64 v12; // rbx
  __int64 v13; // r9
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  __int16 v16; // [rsp+38h] [rbp-18h] BYREF
  const unsigned __int16 *v17; // [rsp+40h] [rbp-10h]

  v6 = (const ITEMIDLIST *)ppv;
  ppv = 0LL;
  *(_QWORD *)&v6->mkid.cb = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  ItemWithPropStore = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)&ppv);
  if ( ItemWithPropStore >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v15, (struct IPropertyStore *)ppv);
    v17 = a2;
    v12 = v15;
    v16 = 31;
    ItemWithPropStore = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v15 + 48LL))(
                          v15,
                          &PKEY_Actions_ActionName,
                          &v16);
    if ( ItemWithPropStore >= 0 )
    {
      v16 = 31;
      v17 = a3;
      ItemWithPropStore = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v12 + 48LL))(
                            v12,
                            &PKEY_Actions_ActivationContext,
                            &v16);
      if ( ItemWithPropStore >= 0 )
      {
        v16 = 31;
        v17 = a4;
        ItemWithPropStore = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v12 + 48LL))(
                              v12,
                              &PKEY_Comment,
                              &v16);
        if ( ItemWithPropStore >= 0 )
        {
          v17 = a5;
          v16 = 31;
          ItemWithPropStore = (*(__int64 (__fastcall **)(__int64, void *, __int16 *))(*(_QWORD *)v12 + 48LL))(
                                v12,
                                &PKEY_ConnectedSearch_HistoryDescription,
                                &v16);
        }
      }
    }
    CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v15);
    if ( ItemWithPropStore >= 0 )
      ItemWithPropStore = HiddenProperties_CreateItemWithPropStore(
                            -1091633115,
                            a1,
                            (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
                            v13,
                            v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ItemWithPropStore;
}
