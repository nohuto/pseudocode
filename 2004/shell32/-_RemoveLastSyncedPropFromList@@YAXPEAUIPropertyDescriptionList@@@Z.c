/*
 * XREFs of ?_RemoveLastSyncedPropFromList@@YAXPEAUIPropertyDescriptionList@@@Z @ 0x18041D974
 * Callers:
 *     ?_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x18000FB4C (-_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropert.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall _RemoveLastSyncedPropFromList(struct IPropertyDescriptionList *a1)
{
  HRESULT (__stdcall *QueryInterface)(IPropertyDescriptionList *, const IID *const, void **); // rbx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  QueryInterface = a1->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v3);
  if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, GUID *, __int64 *))QueryInterface)(
         a1,
         &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
         &v3) >= 0 )
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v3 + 64LL))(v3, &PKEY_Sync_LastSyncedMessage);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v3);
}
