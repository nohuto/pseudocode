/*
 * XREFs of ?_RemoveLastSyncedPropFromList@@YAXPEAUIPropertyDescriptionList@@@Z @ 0x18038C1EC
 * Callers:
 *     ?_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x180011E00 (-_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropert.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall _RemoveLastSyncedPropFromList(struct IPropertyDescriptionList *a1)
{
  __int64 v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v2);
  if ( ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
         &v2) >= 0 )
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v2 + 64LL))(v2, &PKEY_Sync_LastSyncedMessage);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v2);
}
