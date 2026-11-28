/*
 * XREFs of ?GetKindFlags@@YA?AW4KIND_FLAGS@@PEAUIShellItem2@@@Z @ 0x180484D98
 * Callers:
 *     ?_UseItem@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180486D1C (-_UseItem@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x180005584 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?ChangeType@PropVariant@wil@@QEAAJGPEBUtagPROPVARIANT@@@Z @ 0x18024425C (-ChangeType@PropVariant@wil@@QEAAJGPEBUtagPROPVARIANT@@@Z.c)
 *     ?ParseKindFlags@@YA?AW4KIND_FLAGS@@AEBUtagPROPVARIANT@@@Z @ 0x180461774 (-ParseKindFlags@@YA-AW4KIND_FLAGS@@AEBUtagPROPVARIANT@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetKindFlags(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *))
{
  unsigned int v1; // ebx
  __int64 v2; // rdx
  const struct tagPROPVARIANT *v3; // r8
  __int64 v5; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-30h] BYREF

  v1 = 0;
  v5 = 0LL;
  if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v5, a1, 8u, (__int64)&PKEY_Kind, 1u) >= 0 )
  {
    pvar.vt = 0;
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v5 + 40LL))(
           v5,
           &PKEY_Kind,
           &pvar) >= 0
      && pvar.vt
      && (int)wil::PropVariant::ChangeType(&pvar, v2, v3) >= 0 )
    {
      v1 = ParseKindFlags((__int64)&pvar);
    }
    PropVariantClear(&pvar);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
  return v1;
}
