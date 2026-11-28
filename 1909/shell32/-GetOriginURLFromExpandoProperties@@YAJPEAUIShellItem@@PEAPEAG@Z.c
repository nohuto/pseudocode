/*
 * XREFs of ?GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180321C44
 * Callers:
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x18032243C (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetNamedPropertyStoreFromPropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z @ 0x180321B58 (-GetNamedPropertyStoreFromPropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetOriginURLFromExpandoProperties(struct IShellItem *a1, unsigned __int16 **a2)
{
  HRESULT NamedPropertyStoreFromPropVariant; // ebx
  const struct _GUID *v5; // rdx
  void *v6; // rcx
  void *v8; // [rsp+20h] [rbp-50h] BYREF
  __int64 v9; // [rsp+28h] [rbp-48h] BYREF
  PROPVARIANT propvar; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  NamedPropertyStoreFromPropVariant = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
                                        a1,
                                        &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                        &v9);
  if ( NamedPropertyStoreFromPropVariant >= 0 )
  {
    pvar.vt = 0;
    NamedPropertyStoreFromPropVariant = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v9 + 104LL))(
                                          v9,
                                          &PKEY_ExpandoProperties,
                                          &pvar);
    if ( NamedPropertyStoreFromPropVariant >= 0 )
    {
      v8 = 0LL;
      NamedPropertyStoreFromPropVariant = GetNamedPropertyStoreFromPropVariant(&pvar, v5, &v8);
      if ( NamedPropertyStoreFromPropVariant >= 0 )
      {
        propvar.vt = 0;
        NamedPropertyStoreFromPropVariant = (*(__int64 (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v8 + 24LL))(
                                              v8,
                                              L"OriginURL",
                                              &propvar);
        if ( NamedPropertyStoreFromPropVariant >= 0 )
          NamedPropertyStoreFromPropVariant = PropVariantToStringAlloc(&propvar, a2);
        PropVariantClear(&propvar);
      }
      v6 = v8;
      if ( v8 )
      {
        v8 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    PropVariantClear(&pvar);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  return (unsigned int)NamedPropertyStoreFromPropVariant;
}
