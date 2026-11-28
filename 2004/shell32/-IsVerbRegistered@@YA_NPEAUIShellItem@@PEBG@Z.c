/*
 * XREFs of ?IsVerbRegistered@@YA_NPEAUIShellItem@@PEBG@Z @ 0x180574490
 * Callers:
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x1803F5D00 (-Execute@CExecuteVerbOnProperty@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::GetTargetItem @ 0x180574124 (_anonymous_namespace_--GetTargetItem.c)
 *     ?IsVerbRegistered@@YA_NPEAUIQueryAssociations@@PEBG@Z @ 0x1805743D8 (-IsVerbRegistered@@YA_NPEAUIQueryAssociations@@PEBG@Z.c)
 */

bool __fastcall IsVerbRegistered(struct IShellItem *a1, const unsigned __int16 *a2)
{
  bool v4; // di
  IBindCtx *v5; // rdx
  __int64 v6; // rbx
  struct IQueryAssociations *v8; // [rsp+30h] [rbp-10h] BYREF
  __int64 v9; // [rsp+38h] [rbp-8h] BYREF

  v8 = 0LL;
  v4 = 0;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct IQueryAssociations **))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_AssociationArray,
         &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
         &v8) >= 0 )
  {
    v4 = IsVerbRegistered(v8, a2);
    if ( !v4 )
    {
      v9 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v9);
      if ( (int)anonymous_namespace_::GetTargetItem((__int64)a1, v5, &v9) >= 0 )
      {
        v6 = v9;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
        if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, struct IQueryAssociations **))(*(_QWORD *)v6 + 24LL))(
               v6,
               0LL,
               &BHID_AssociationArray,
               &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
               &v8) >= 0 )
          v4 = IsVerbRegistered(v8, a2);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v9);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  return v4;
}
